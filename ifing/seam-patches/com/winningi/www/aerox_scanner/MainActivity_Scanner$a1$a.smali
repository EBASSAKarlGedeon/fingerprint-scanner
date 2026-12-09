.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->run()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic e:Landroid/os/Handler;

.field final synthetic f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;Landroid/os/Handler;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 2
    .line 3
    iput-object p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->e:Landroid/os/Handler;

    .line 4
    .line 5
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 6
    .line 7
    .line 8
    return-void
.end method

.method public static synthetic a(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;Landroid/view/View;Lcom/winningi/www/aerox_scanner/AnimationImageButton;Landroid/graphics/drawable/BitmapDrawable;ILandroid/widget/TextView;Landroid/widget/TextView;)V
    .locals 1

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 2
    .line 3
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 4
    .line 5
    invoke-virtual {v0}, Landroid/app/Activity;->isFinishing()Z

    .line 6
    .line 7
    .line 8
    move-result v0

    .line 9
    if-nez v0, :cond_3

    .line 10
    .line 11
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 12
    .line 13
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 14
    .line 15
    invoke-virtual {p0}, Landroid/app/Activity;->isDestroyed()Z

    .line 16
    .line 17
    .line 18
    move-result p0

    .line 19
    if-eqz p0, :cond_0

    .line 20
    .line 21
    goto :goto_0

    .line 22
    :cond_0
    invoke-virtual {p1}, Landroid/view/View;->isAttachedToWindow()Z

    .line 23
    .line 24
    .line 25
    move-result p0

    .line 26
    if-nez p0, :cond_1

    .line 27
    .line 28
    goto :goto_0

    .line 29
    :cond_1
    invoke-virtual {p2, p3}, Landroidx/appcompat/widget/n;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 30
    .line 31
    .line 32
    sget-object p0, Landroid/widget/ImageView$ScaleType;->CENTER_CROP:Landroid/widget/ImageView$ScaleType;

    .line 33
    .line 34
    invoke-virtual {p2, p0}, Landroid/widget/ImageView;->setScaleType(Landroid/widget/ImageView$ScaleType;)V

    .line 35
    .line 36
    .line 37
    const/16 p0, 0xb

    .line 38
    .line 39
    if-lt p4, p0, :cond_3

    .line 40
    .line 41
    const/4 p1, 0x2

    .line 42
    invoke-virtual {p2, p1}, Lcom/winningi/www/aerox_scanner/AnimationImageButton;->setCustomType(I)V

    .line 43
    .line 44
    .line 45
    const/high16 p1, 0x40200000    # 2.5f

    .line 46
    .line 47
    invoke-virtual {p2, p1}, Landroid/view/View;->setScaleX(F)V

    .line 48
    .line 49
    .line 50
    invoke-virtual {p2, p1}, Landroid/view/View;->setScaleY(F)V

    .line 51
    .line 52
    .line 53
    const/4 p1, 0x0

    .line 54
    if-ne p4, p0, :cond_2

    .line 55
    .line 56
    invoke-virtual {p5, p1}, Landroid/view/View;->setVisibility(I)V

    .line 57
    .line 58
    .line 59
    :cond_2
    const/16 p0, 0xc

    .line 60
    .line 61
    if-ne p4, p0, :cond_3

    .line 62
    .line 63
    invoke-virtual {p6, p1}, Landroid/view/View;->setVisibility(I)V

    .line 64
    .line 65
    .line 66
    :cond_3
    :goto_0
    return-void
.end method

.method public static synthetic b(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;Landroid/view/View;[Landroid/widget/ImageView;I)V
    .locals 2

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 2
    .line 3
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 4
    .line 5
    invoke-virtual {v0}, Landroid/app/Activity;->isFinishing()Z

    .line 6
    .line 7
    .line 8
    move-result v0

    .line 9
    if-nez v0, :cond_6

    .line 10
    .line 11
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 12
    .line 13
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 14
    .line 15
    invoke-virtual {v0}, Landroid/app/Activity;->isDestroyed()Z

    .line 16
    .line 17
    .line 18
    move-result v0

    .line 19
    if-eqz v0, :cond_0

    .line 20
    .line 21
    goto :goto_3

    .line 22
    :cond_0
    invoke-virtual {p1}, Landroid/view/View;->isAttachedToWindow()Z

    .line 23
    .line 24
    .line 25
    move-result p1

    .line 26
    if-nez p1, :cond_1

    .line 27
    .line 28
    goto :goto_3

    .line 29
    :cond_1
    add-int/lit8 p3, p3, -0x1

    .line 30
    .line 31
    aget-object p1, p2, p3

    # Dactyl: the captured-print tiles carried an SDK warning glyph; keep the overlay hidden.
    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void

    .line 32
    .line 33
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 34
    .line 35
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 36
    .line 37
    iget-boolean v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N0:Z

    .line 38
    .line 39
    if-nez v1, :cond_3

    .line 40
    .line 41
    iget-boolean v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O0:Z

    .line 42
    .line 43
    if-eqz v0, :cond_2

    .line 44
    .line 45
    goto :goto_0

    .line 46
    :cond_2
    const/4 v0, 0x4

    .line 47
    goto :goto_1

    .line 48
    :cond_3
    :goto_0
    const/4 v0, 0x0

    .line 49
    :goto_1
    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 50
    .line 51
    .line 52
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 53
    .line 54
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 55
    .line 56
    iget-boolean v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N0:Z

    .line 57
    .line 58
    if-nez v0, :cond_4

    .line 59
    .line 60
    iget-boolean v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O0:Z

    .line 61
    .line 62
    if-eqz v0, :cond_6

    .line 63
    .line 64
    :cond_4
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 65
    .line 66
    .line 67
    move-result-object p1

    .line 68
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 69
    .line 70
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 71
    .line 72
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N0:Z

    .line 73
    .line 74
    if-eqz p0, :cond_5

    .line 75
    .line 76
    sget p0, Li2/k;->J:I

    .line 77
    .line 78
    goto :goto_2

    .line 79
    :cond_5
    sget p0, Li2/k;->I:I

    .line 80
    .line 81
    :goto_2
    const/4 v0, 0x0

    .line 82
    invoke-static {p1, p0, v0}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 83
    .line 84
    .line 85
    move-result-object p0

    .line 86
    aget-object p1, p2, p3

    .line 87
    .line 88
    invoke-virtual {p1, p0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 89
    .line 90
    .line 91
    :cond_6
    :goto_3
    return-void
.end method

.method public static synthetic c(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;Landroid/view/View;Landroid/graphics/drawable/Drawable;Lcom/winningi/www/aerox_scanner/AnimationImageButton;ILandroid/widget/TextView;Landroid/widget/TextView;)V
    .locals 3

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 2
    .line 3
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 4
    .line 5
    invoke-virtual {v0}, Landroid/app/Activity;->isFinishing()Z

    .line 6
    .line 7
    .line 8
    move-result v0

    .line 9
    if-nez v0, :cond_4

    .line 10
    .line 11
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 12
    .line 13
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 14
    .line 15
    invoke-virtual {v0}, Landroid/app/Activity;->isDestroyed()Z

    .line 16
    .line 17
    .line 18
    move-result v0

    .line 19
    if-eqz v0, :cond_0

    .line 20
    .line 21
    goto :goto_0

    .line 22
    :cond_0
    invoke-virtual {p1}, Landroid/view/View;->isAttachedToWindow()Z

    .line 23
    .line 24
    .line 25
    move-result p1

    .line 26
    if-nez p1, :cond_1

    .line 27
    .line 28
    goto :goto_0

    .line 29
    :cond_1
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 30
    .line 31
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 32
    .line 33
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 34
    .line 35
    .line 36
    move-result p1

    .line 37
    if-nez p1, :cond_3

    .line 38
    .line 39
    if-eqz p2, :cond_3

    .line 40
    .line 41
    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    .line 42
    .line 43
    .line 44
    move-result-object p1

    .line 45
    new-instance v0, Landroid/graphics/LightingColorFilter;

    .line 46
    .line 47
    const v1, 0xffffff

    .line 48
    .line 49
    .line 50
    const v2, 0x111111

    .line 51
    .line 52
    .line 53
    invoke-direct {v0, v1, v2}, Landroid/graphics/LightingColorFilter;-><init>(II)V

    .line 54
    .line 55
    .line 56
    invoke-virtual {p1, v0}, Landroid/graphics/drawable/Drawable;->setColorFilter(Landroid/graphics/ColorFilter;)V

    .line 57
    .line 58
    .line 59
    invoke-virtual {p3, p2}, Landroidx/appcompat/widget/n;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 60
    .line 61
    .line 62
    const/16 p1, 0xb

    .line 63
    .line 64
    const/4 p2, 0x4

    .line 65
    if-ne p4, p1, :cond_2

    .line 66
    .line 67
    invoke-virtual {p5, p2}, Landroid/view/View;->setVisibility(I)V

    .line 68
    .line 69
    .line 70
    :cond_2
    const/16 p1, 0xc

    .line 71
    .line 72
    if-ne p4, p1, :cond_3

    .line 73
    .line 74
    invoke-virtual {p6, p2}, Landroid/view/View;->setVisibility(I)V

    .line 75
    .line 76
    .line 77
    :cond_3
    sget-object p1, Landroid/widget/ImageView$ScaleType;->FIT_CENTER:Landroid/widget/ImageView$ScaleType;

    .line 78
    .line 79
    invoke-virtual {p3, p1}, Landroid/widget/ImageView;->setScaleType(Landroid/widget/ImageView$ScaleType;)V

    .line 80
    .line 81
    .line 82
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 83
    .line 84
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 85
    .line 86
    invoke-static {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 87
    .line 88
    .line 89
    move-result p0

    .line 90
    invoke-virtual {p3, p0}, Lcom/winningi/www/aerox_scanner/AnimationImageButton;->setEnabled(Z)V

    .line 91
    .line 92
    .line 93
    :cond_4
    :goto_0
    return-void
.end method


# virtual methods
.method public run()V
    .locals 26

    .line 1
    move-object/from16 v1, p0

    .line 2
    .line 3
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 4
    .line 5
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 6
    .line 7
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/b;->f(Landroid/content/Context;)Lcom/winningi/www/aerox_scanner/b;

    .line 8
    .line 9
    .line 10
    move-result-object v0

    .line 11
    const/4 v8, 0x1

    .line 12
    invoke-virtual {v0, v8}, Lcom/winningi/www/aerox_scanner/b;->i(Z)V

    .line 13
    .line 14
    .line 15
    new-instance v9, Ljava/util/ArrayList;

    .line 16
    .line 17
    invoke-direct {v9}, Ljava/util/ArrayList;-><init>()V

    .line 18
    .line 19
    .line 20
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 21
    .line 22
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 23
    .line 24
    const/4 v10, 0x0

    .line 25
    invoke-static {v0, v10}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V

    .line 26
    .line 27
    .line 28
    invoke-static {v0, v10}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->v1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V

    .line 29
    .line 30
    .line 31
    move v0, v10

    .line 32
    :goto_0
    const/16 v2, 0xc

    .line 33
    .line 34
    if-ge v0, v2, :cond_f

    .line 35
    .line 36
    add-int/lit8 v5, v0, 0x1

    .line 37
    .line 38
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 39
    .line 40
    iget-object v2, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 41
    .line 42
    iput-boolean v10, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N0:Z

    .line 43
    .line 44
    iput-boolean v10, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O0:Z

    .line 45
    .line 46
    invoke-static {v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 47
    .line 48
    .line 49
    move-result-object v3

    .line 50
    invoke-virtual {v2, v3, v5, v8}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 51
    .line 52
    .line 53
    move-result-object v2

    .line 54
    new-instance v3, Ljava/io/File;

    .line 55
    .line 56
    new-instance v4, Ljava/lang/StringBuilder;

    .line 57
    .line 58
    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    .line 59
    .line 60
    .line 61
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 62
    .line 63
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 64
    .line 65
    invoke-static {v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;

    .line 66
    .line 67
    .line 68
    move-result-object v6

    .line 69
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/g;->e:Ljava/lang/String;

    .line 70
    .line 71
    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 72
    .line 73
    .line 74
    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 75
    .line 76
    .line 77
    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 78
    .line 79
    .line 80
    move-result-object v4

    .line 81
    invoke-direct {v3, v4}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 82
    .line 83
    .line 84
    invoke-virtual {v3}, Ljava/io/File;->exists()Z

    .line 85
    .line 86
    .line 87
    move-result v3

    .line 88
    const/16 v11, 0xa

    .line 89
    .line 90
    const/4 v4, 0x0

    .line 91
    if-eqz v3, :cond_8

    .line 92
    .line 93
    invoke-virtual {v9, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 94
    .line 95
    .line 96
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 97
    .line 98
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 99
    .line 100
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;

    .line 101
    .line 102
    .line 103
    move-result-object v3

    .line 104
    invoke-virtual {v3, v2, v8, v8}, Lcom/winningi/www/aerox_scanner/g;->e(Ljava/lang/String;ZZ)[B

    .line 105
    .line 106
    .line 107
    move-result-object v2

    .line 108
    array-length v3, v2

    .line 109
    invoke-static {v2, v10, v3}, Landroid/graphics/BitmapFactory;->decodeByteArray([BII)Landroid/graphics/Bitmap;

    .line 110
    .line 111
    .line 112
    move-result-object v2

    .line 113
    new-instance v3, Landroid/graphics/drawable/BitmapDrawable;

    .line 114
    .line 115
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 116
    .line 117
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 118
    .line 119
    invoke-virtual {v6}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 120
    .line 121
    .line 122
    move-result-object v6

    .line 123
    invoke-direct {v3, v6, v2}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    .line 124
    .line 125
    .line 126
    const v2, 0xffffff

    .line 127
    .line 128
    .line 129
    if-gt v5, v11, :cond_6

    .line 130
    .line 131
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 132
    .line 133
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 134
    .line 135
    invoke-static {v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 136
    .line 137
    .line 138
    move-result-object v6

    .line 139
    invoke-virtual {v6, v0}, Li2/b;->c(I)I

    .line 140
    .line 141
    .line 142
    move-result v6

    .line 143
    if-ne v6, v8, :cond_1

    .line 144
    .line 145
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 146
    .line 147
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 148
    .line 149
    invoke-static {v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 150
    .line 151
    .line 152
    move-result-object v7

    .line 153
    invoke-virtual {v7, v0}, Li2/b;->h(I)I

    .line 154
    .line 155
    .line 156
    move-result v7

    .line 157
    and-int/2addr v7, v8

    .line 158
    if-nez v7, :cond_0

    .line 159
    .line 160
    move v7, v8

    .line 161
    goto :goto_1

    .line 162
    :cond_0
    move v7, v10

    .line 163
    :goto_1
    iput-boolean v7, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N0:Z

    .line 164
    .line 165
    :cond_1
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 166
    .line 167
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 168
    .line 169
    invoke-static {v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 170
    .line 171
    .line 172
    move-result-object v7

    .line 173
    invoke-virtual {v7, v0}, Li2/b;->h(I)I

    .line 174
    .line 175
    .line 176
    move-result v7

    .line 177
    and-int/lit8 v7, v7, 0x10

    .line 178
    .line 179
    if-nez v7, :cond_2

    .line 180
    .line 181
    move v7, v8

    .line 182
    goto :goto_2

    .line 183
    :cond_2
    move v7, v10

    .line 184
    :goto_2
    iput-boolean v7, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O0:Z

    .line 185
    .line 186
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 187
    .line 188
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 189
    .line 190
    iget-boolean v7, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N0:Z

    .line 191
    .line 192
    if-eqz v7, :cond_4

    .line 193
    .line 194
    invoke-virtual {v6}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 195
    .line 196
    .line 197
    move-result-object v6

    .line 198
    iget-object v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 199
    .line 200
    iget-object v7, v7, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 201
    .line 202
    invoke-static {v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 203
    .line 204
    .line 205
    move-result v7

    .line 206
    if-eqz v7, :cond_3

    .line 207
    .line 208
    sget v7, Li2/j;->g:I

    .line 209
    .line 210
    goto :goto_3

    .line 211
    :cond_3
    sget v7, Li2/j;->h:I

    .line 212
    .line 213
    :goto_3
    invoke-virtual {v6, v7, v4}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 214
    .line 215
    .line 216
    move-result v4

    .line 217
    goto :goto_5

    .line 218
    :cond_4
    invoke-virtual {v6}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 219
    .line 220
    .line 221
    move-result-object v6

    .line 222
    iget-object v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 223
    .line 224
    iget-object v7, v7, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 225
    .line 226
    invoke-static {v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 227
    .line 228
    .line 229
    move-result v7

    .line 230
    if-eqz v7, :cond_5

    .line 231
    .line 232
    sget v7, Li2/j;->e:I

    .line 233
    .line 234
    goto :goto_4

    .line 235
    :cond_5
    sget v7, Li2/j;->f:I

    .line 236
    .line 237
    :goto_4
    invoke-virtual {v6, v7, v4}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 238
    .line 239
    .line 240
    move-result v4

    .line 241
    :goto_5
    # Dactyl: the SDK filter would add ink to every pixel, so recolour the bitmap itself.
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    invoke-static {v3, v6, v4}, Lcom/dactyl/scanner/DactylUi;->themeDrawable(Landroid/graphics/drawable/BitmapDrawable;Landroid/content/Context;I)V

    .line 247
    .line 248
    .line 249
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 250
    .line 251
    iget-object v2, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 252
    .line 253
    invoke-static {v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 254
    .line 255
    .line 256
    move-result v4

    .line 257
    add-int/2addr v4, v8

    .line 258
    invoke-static {v2, v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->v1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V

    .line 259
    .line 260
    .line 261
    goto :goto_7

    .line 262
    :cond_6
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 263
    .line 264
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 265
    .line 266
    invoke-virtual {v6}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 267
    .line 268
    .line 269
    move-result-object v6

    .line 270
    iget-object v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 271
    .line 272
    iget-object v7, v7, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 273
    .line 274
    invoke-static {v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 275
    .line 276
    .line 277
    move-result v7

    .line 278
    if-eqz v7, :cond_7

    .line 279
    .line 280
    sget v7, Li2/j;->m:I

    .line 281
    .line 282
    goto :goto_6

    .line 283
    :cond_7
    sget v7, Li2/j;->n:I

    .line 284
    .line 285
    :goto_6
    invoke-virtual {v6, v7, v4}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 286
    .line 287
    .line 288
    move-result v4

    .line 289
    # Dactyl: the SDK filter would add ink to every pixel, so recolour the bitmap itself.
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    invoke-static {v3, v6, v4}, Lcom/dactyl/scanner/DactylUi;->themeDrawable(Landroid/graphics/drawable/BitmapDrawable;Landroid/content/Context;I)V

    .line 295
    .line 296
    .line 297
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 298
    .line 299
    iget-object v2, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 300
    .line 301
    invoke-static {v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 302
    .line 303
    .line 304
    move-result v4

    .line 305
    add-int/2addr v4, v8

    .line 306
    invoke-static {v2, v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V

    .line 307
    .line 308
    .line 309
    :goto_7
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 310
    .line 311
    iget-object v4, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->e:[Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 312
    .line 313
    aget-object v0, v4, v0

    .line 314
    .line 315
    iget-object v12, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 316
    .line 317
    iget-object v4, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->f:Landroid/view/View;

    .line 318
    .line 319
    iget-object v6, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->g:Landroid/widget/TextView;

    .line 320
    .line 321
    iget-object v7, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->h:Landroid/widget/TextView;

    .line 322
    .line 323
    move-object v2, v4

    .line 324
    move-object v4, v3

    .line 325
    move-object v3, v0

    .line 326
    new-instance v0, Lcom/winningi/www/aerox_scanner/d;

    .line 327
    .line 328
    invoke-direct/range {v0 .. v7}, Lcom/winningi/www/aerox_scanner/d;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;Landroid/view/View;Lcom/winningi/www/aerox_scanner/AnimationImageButton;Landroid/graphics/drawable/BitmapDrawable;ILandroid/widget/TextView;Landroid/widget/TextView;)V

    .line 329
    .line 330
    .line 331
    invoke-virtual {v12, v0}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 332
    .line 333
    .line 334
    goto :goto_9

    .line 335
    :cond_8
    const-string v2, "none"

    .line 336
    .line 337
    invoke-virtual {v9, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 338
    .line 339
    .line 340
    if-gt v5, v11, :cond_a

    .line 341
    .line 342
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 343
    .line 344
    iget-object v2, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 345
    .line 346
    invoke-static {v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 347
    .line 348
    .line 349
    move-result v2

    .line 350
    if-eqz v2, :cond_9

    .line 351
    .line 352
    sget v2, Li2/k;->e:I

    .line 353
    .line 354
    goto :goto_8

    .line 355
    :cond_9
    sget v2, Li2/k;->f:I

    .line 356
    .line 357
    goto :goto_8

    .line 358
    :cond_a
    const/16 v2, 0xb

    .line 359
    .line 360
    if-ne v5, v2, :cond_c

    .line 361
    .line 362
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 363
    .line 364
    iget-object v2, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 365
    .line 366
    invoke-static {v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 367
    .line 368
    .line 369
    move-result v2

    .line 370
    if-eqz v2, :cond_b

    .line 371
    .line 372
    sget v2, Li2/k;->m:I

    .line 373
    .line 374
    goto :goto_8

    .line 375
    :cond_b
    sget v2, Li2/k;->n:I

    .line 376
    .line 377
    goto :goto_8

    .line 378
    :cond_c
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 379
    .line 380
    iget-object v2, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 381
    .line 382
    invoke-static {v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 383
    .line 384
    .line 385
    move-result v2

    .line 386
    if-eqz v2, :cond_d

    .line 387
    .line 388
    sget v2, Li2/k;->h:I

    .line 389
    .line 390
    goto :goto_8

    .line 391
    :cond_d
    sget v2, Li2/k;->i:I

    .line 392
    .line 393
    :goto_8
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 394
    .line 395
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 396
    .line 397
    invoke-virtual {v3}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 398
    .line 399
    .line 400
    move-result-object v3

    .line 401
    invoke-static {v3, v2, v4}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 402
    .line 403
    .line 404
    move-result-object v3

    .line 405
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 406
    .line 407
    iget-object v4, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->e:[Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 408
    .line 409
    aget-object v4, v4, v0

    .line 410
    .line 411
    iget-object v12, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 412
    .line 413
    iget-object v0, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->f:Landroid/view/View;

    .line 414
    .line 415
    iget-object v6, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->g:Landroid/widget/TextView;

    .line 416
    .line 417
    iget-object v7, v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->h:Landroid/widget/TextView;

    .line 418
    .line 419
    move-object v2, v0

    .line 420
    new-instance v0, Lcom/winningi/www/aerox_scanner/e;

    .line 421
    .line 422
    invoke-direct/range {v0 .. v7}, Lcom/winningi/www/aerox_scanner/e;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;Landroid/view/View;Landroid/graphics/drawable/Drawable;Lcom/winningi/www/aerox_scanner/AnimationImageButton;ILandroid/widget/TextView;Landroid/widget/TextView;)V

    .line 423
    .line 424
    .line 425
    invoke-virtual {v12, v0}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 426
    .line 427
    .line 428
    :goto_9
    if-gt v5, v11, :cond_e

    .line 429
    .line 430
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 431
    .line 432
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 433
    .line 434
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->f:Landroid/view/View;

    .line 435
    .line 436
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->i:[Landroid/widget/ImageView;

    .line 437
    .line 438
    new-instance v4, Lcom/winningi/www/aerox_scanner/f;

    .line 439
    .line 440
    invoke-direct {v4, v1, v3, v0, v5}, Lcom/winningi/www/aerox_scanner/f;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;Landroid/view/View;[Landroid/widget/ImageView;I)V

    .line 441
    .line 442
    .line 443
    invoke-virtual {v2, v4}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 444
    .line 445
    .line 446
    :cond_e
    move v0, v5

    .line 447
    goto/16 :goto_0

    .line 448
    .line 449
    :cond_f
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 450
    .line 451
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 452
    .line 453
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 454
    .line 455
    .line 456
    move-result-object v2

    .line 457
    new-instance v10, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 458
    .line 459
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 460
    .line 461
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 462
    .line 463
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 464
    .line 465
    .line 466
    move-result v11

    .line 467
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 468
    .line 469
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 470
    .line 471
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 472
    .line 473
    .line 474
    move-result v12

    .line 475
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 476
    .line 477
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 478
    .line 479
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 480
    .line 481
    .line 482
    move-result v13

    .line 483
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 484
    .line 485
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 486
    .line 487
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 488
    .line 489
    .line 490
    move-result-object v14

    .line 491
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 492
    .line 493
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 494
    .line 495
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 496
    .line 497
    .line 498
    move-result-object v15

    .line 499
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 500
    .line 501
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 502
    .line 503
    invoke-virtual {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L2()Ljava/lang/String;

    .line 504
    .line 505
    .line 506
    move-result-object v4

    .line 507
    invoke-static {v3, v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->u1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 508
    .line 509
    .line 510
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 511
    .line 512
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 513
    .line 514
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->y0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 515
    .line 516
    .line 517
    move-result-object v17

    .line 518
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 519
    .line 520
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 521
    .line 522
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 523
    .line 524
    .line 525
    move-result v5

    .line 526
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 527
    .line 528
    iget-object v6, v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 529
    .line 530
    invoke-static {v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 531
    .line 532
    .line 533
    move-result v6

    .line 534
    invoke-static {v3, v5, v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->D1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;II)Ljava/lang/String;

    .line 535
    .line 536
    .line 537
    move-result-object v18

    .line 538
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 539
    .line 540
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 541
    .line 542
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->v0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 543
    .line 544
    .line 545
    move-result-object v19

    .line 546
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 547
    .line 548
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 549
    .line 550
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 551
    .line 552
    .line 553
    move-result v20

    .line 554
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 555
    .line 556
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 557
    .line 558
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 559
    .line 560
    .line 561
    move-result v21

    .line 562
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 563
    .line 564
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 565
    .line 566
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 567
    .line 568
    .line 569
    move-result v22

    .line 570
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 571
    .line 572
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 573
    .line 574
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 575
    .line 576
    .line 577
    move-result v23

    .line 578
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 579
    .line 580
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 581
    .line 582
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 583
    .line 584
    .line 585
    move-result-object v24

    .line 586
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 587
    .line 588
    iget-object v3, v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 589
    .line 590
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->x0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 591
    .line 592
    .line 593
    move-result-object v25

    .line 594
    move-object/from16 v16, v4

    .line 595
    .line 596
    invoke-direct/range {v10 .. v25}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;-><init>(ZZZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IIIILi2/b;Ljava/lang/String;)V

    .line 597
    .line 598
    .line 599
    invoke-static {v0, v2, v10}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)Z

    .line 600
    .line 601
    .line 602
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->e:Landroid/os/Handler;

    .line 603
    .line 604
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 605
    .line 606
    invoke-direct {v2, v1, v9}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;Ljava/util/ArrayList;)V

    .line 607
    .line 608
    .line 609
    invoke-virtual {v0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 610
    .line 611
    .line 612
    return-void
.end method
