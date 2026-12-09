"""Generate the Dactyl wordmark, splash mark and launcher icons.

Usage: python -I make_dactyl_assets.py <res-dir>

The output is intentionally plain PNG so it can be consumed by the reconstructed
resource tree without a vector-font dependency. Render at 4x and downsample for
clean antialiasing.
"""

import os
import sys

from PIL import Image, ImageDraw, ImageFont

RES = os.path.abspath(sys.argv[1])
DRAWABLE = os.path.join(RES, "drawable")
FONT = "C:/Windows/Fonts/seguisb.ttf"

DARK_TEXT = (29, 39, 51, 255)
LIGHT_TEXT = (242, 246, 250, 255)
WHITE_TEXT = (255, 255, 255, 255)
DARK_SUB = (91, 107, 126, 255)
LIGHT_SUB = (169, 184, 200, 255)
WHITE_SUB = (216, 226, 236, 255)
AZURE = (45, 108, 223, 255)
AZURE_LIGHT = (76, 141, 255, 255)


def font(size):
    return ImageFont.truetype(FONT, size)


def draw_tracked(draw, text, center_x, y, fnt, fill, tracking):
    widths = []
    for ch in text:
        box = draw.textbbox((0, 0), ch, font=fnt)
        widths.append(box[2] - box[0])
    total = sum(widths) + tracking * (len(text) - 1)
    x = center_x - total / 2
    for ch, width in zip(text, widths):
        draw.text((x, y), ch, font=fnt, fill=fill)
        x += width + tracking


def wordmark(out_name, text_color, sub_color, accent):
    scale = 4
    width, height = 1025 * scale, 474 * scale
    image = Image.new("RGBA", (width, height), (0, 0, 0, 0))
    draw = ImageDraw.Draw(image)

    fnt = font(248 * scale)
    # Fit the wordmark inside 88% of the canvas.
    tracking = 10 * scale
    draw_tracked(draw, "Dactyl", width / 2, 55 * scale, fnt, text_color, tracking)

    # Accent dot after the wordmark.
    dot = 17 * scale
    draw.ellipse(
        (width / 2 + 380 * scale, 240 * scale,
         width / 2 + 380 * scale + dot, 240 * scale + dot),
        fill=accent,
    )

    sub = font(54 * scale)
    draw_tracked(draw, "BIOMETRIC SCANNER", width / 2, 370 * scale, sub, sub_color, 18 * scale)

    image = image.resize((1025, 474), Image.LANCZOS)
    image.save(os.path.join(DRAWABLE, out_name))
    print("wrote", out_name)


def ruler_logo(out_name):
    scale = 4
    width, height = 1027 * scale, 480 * scale
    image = Image.new("RGBA", (width, height), (0, 0, 0, 0))
    draw = ImageDraw.Draw(image)

    draw_tracked(draw, "Dactyl", width / 2, 70 * scale, font(170 * scale),
                 WHITE_TEXT, 8 * scale)
    draw_tracked(draw, "RULER", width / 2, 292 * scale, font(56 * scale),
                 WHITE_TEXT, 22 * scale)

    image = image.resize((1027, 480), Image.LANCZOS)
    image.save(os.path.join(DRAWABLE, out_name))
    print("wrote", out_name)


def draw_mark(image, color, accent, size, cx, cy):
    """Draw a D-shaped fingerprint mark centred at (cx, cy)."""
    draw = ImageDraw.Draw(image)
    s = size / 128.0

    def p(x, y):
        return (cx + (x - 64) * s, cy + (y - 64) * s)

    stroke = max(1, int(16 * s))
    # Stem.
    draw.line([p(44, 20), p(44, 108)], fill=color, width=stroke)
    # Bowl: a half circle whose vertical diameter sits on the stem, so the two
    # halves meet instead of reading as a separate bracket.
    box = [p(0, 20)[0], p(0, 20)[1], p(88, 108)[0], p(88, 108)[1]]
    draw.arc(box, start=270, end=90, fill=color, width=stroke)
    # Round the stem and bowl endpoints.
    r = stroke / 2
    for x, y in [p(44, 20), p(44, 108)]:
        draw.ellipse((x - r, y - r, x + r, y + r), fill=color)

    inner = max(1, int(6 * s))
    draw.arc([p(18, 38)[0], p(18, 38)[1], p(70, 90)[0], p(70, 90)[1]],
             start=-60, end=60, fill=accent, width=inner)
    inner2 = max(1, int(4 * s))
    draw.arc([p(29, 49)[0], p(29, 49)[1], p(59, 79)[0], p(59, 79)[1]],
             start=-55, end=55, fill=accent, width=inner2)


def icon_asset(out_path, pixels, round_icon):
    scale = 4
    size = pixels * scale
    image = Image.new("RGBA", (size, size), (0, 0, 0, 0))
    draw = ImageDraw.Draw(image)
    pad = int(size * 0.03)
    if round_icon:
        draw.ellipse((pad, pad, size - pad, size - pad), fill=AZURE)
    else:
        radius = int(size * 0.22)
        draw.rounded_rectangle((pad, pad, size - pad, size - pad), radius=radius, fill=AZURE)
    draw_mark(image, WHITE_TEXT, AZURE_LIGHT, size * 0.62, size / 2, size / 2)
    image = image.resize((pixels, pixels), Image.LANCZOS)
    image.save(out_path)
    print("wrote", out_path)


def foreground_asset(out_path, pixels):
    scale = 4
    size = pixels * scale
    image = Image.new("RGBA", (size, size), (0, 0, 0, 0))
    draw_mark(image, WHITE_TEXT, AZURE_LIGHT, size * 0.62, size / 2, size / 2)
    image = image.resize((pixels, pixels), Image.LANCZOS)
    image.save(out_path)
    print("wrote", out_path)


def main():
    wordmark("logo_dactyl_dark.png", DARK_TEXT, DARK_SUB, AZURE)
    wordmark("logo_dactyl_light.png", LIGHT_TEXT, LIGHT_SUB, AZURE_LIGHT)
    wordmark("logo_dactyl_white.png", WHITE_TEXT, WHITE_SUB, AZURE_LIGHT)
    ruler_logo("logo_ifing_ruler.png")

    for density, pixels in [
        ("mdpi", 48), ("hdpi", 72), ("xhdpi", 96), ("xxhdpi", 144), ("xxxhdpi", 192)
    ]:
        base = os.path.join(RES, "mipmap-" + density)
        icon_asset(os.path.join(base, "ic_launcher.png"), pixels, False)
        icon_asset(os.path.join(base, "ic_launcher_round.png"), pixels, True)
        foreground_asset(os.path.join(base, "ic_launcher_foreground.png"), pixels * 9 // 4)


if __name__ == "__main__":
    main()
