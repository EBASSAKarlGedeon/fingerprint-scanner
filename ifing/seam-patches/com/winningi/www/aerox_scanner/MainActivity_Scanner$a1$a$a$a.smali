.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->run()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic d:I

.field final synthetic e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;I)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 2
    .line 3
    iput p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 4
    .line 5
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 6
    .line 7
    .line 8
    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 9

    .line 1
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 2
    .line 3
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 4
    .line 5
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 6
    .line 7
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 8
    .line 9
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L0:Ljava/util/Timer;

    .line 10
    .line 11
    if-eqz p1, :cond_0

    .line 12
    .line 13
    invoke-virtual {p1}, Ljava/util/Timer;->cancel()V

    .line 14
    .line 15
    .line 16
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 17
    .line 18
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 19
    .line 20
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 21
    .line 22
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 23
    .line 24
    const/4 v0, 0x0

    .line 25
    iput-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L0:Ljava/util/Timer;

    .line 26
    .line 27
    :cond_0
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 28
    .line 29
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 30
    .line 31
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 32
    .line 33
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 34
    .line 35
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 36
    .line 37
    .line 38
    move-result p1

    .line 39
    if-nez p1, :cond_1

    .line 40
    .line 41
    goto/16 :goto_4

    .line 42
    .line 43
    :cond_1
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 44
    .line 45
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 46
    .line 47
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 48
    .line 49
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 50
    .line 51
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 52
    .line 53
    const/4 v1, 0x5

    .line 54
    const/4 v2, 0x0

    .line 55
    const/16 v3, 0xa

    .line 56
    .line 57
    const/4 v4, 0x1

    .line 58
    if-eq v0, v1, :cond_3

    .line 59
    .line 60
    if-eq v0, v3, :cond_3

    .line 61
    .line 62
    if-le v0, v3, :cond_2

    .line 63
    .line 64
    goto :goto_0

    .line 65
    :cond_2
    move v0, v2

    .line 66
    goto :goto_1

    .line 67
    :cond_3
    :goto_0
    move v0, v4

    .line 68
    :goto_1
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V

    .line 69
    .line 70
    .line 71
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 72
    .line 73
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 74
    .line 75
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 76
    .line 77
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 78
    .line 79
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 80
    .line 81
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V

    .line 82
    .line 83
    .line 84
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 85
    .line 86
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 87
    .line 88
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 89
    .line 90
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 91
    .line 92
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lf2/e;

    .line 93
    .line 94
    .line 95
    move-result-object p1

    .line 96
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 97
    .line 98
    const/16 v1, 0xb

    .line 99
    .line 100
    if-lt v0, v1, :cond_4

    .line 101
    .line 102
    const/4 v0, 0x3

    .line 103
    goto :goto_2

    .line 104
    :cond_4
    move v0, v4

    .line 105
    :goto_2
    invoke-virtual {p1, v0}, Lf2/e;->e(I)V

    .line 106
    .line 107
    .line 108
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 109
    .line 110
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->e:Ljava/util/ArrayList;

    .line 111
    .line 112
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 113
    .line 114
    sub-int/2addr v0, v4

    .line 115
    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 116
    .line 117
    .line 118
    move-result-object p1

    .line 119
    const-string v0, "none"

    .line 120
    .line 121
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 122
    .line 123
    .line 124
    move-result p1

    .line 125
    if-eqz p1, :cond_5

    .line 126
    .line 127
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 128
    .line 129
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 130
    .line 131
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 132
    .line 133
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 134
    .line 135
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 136
    .line 137
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V

    .line 138
    .line 139
    .line 140
    return-void

    .line 141
    :cond_5
    # AUTO never requests a replacement for a filled slot.
    invoke-static {}, Lcom/dactyl/scanner/DactylSequence;->launchCaptureCount()I
    move-result p1
    if-nez p1, :cond_7

    iget p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 142
    .line 143
    if-gt p1, v3, :cond_6

    .line 144
    .line 145
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 146
    .line 147
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 148
    .line 149
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 150
    .line 151
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 152
    .line 153
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 154
    .line 155
    .line 156
    move-result-object p1

    .line 157
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 158
    .line 159
    sub-int/2addr v0, v4

    .line 160
    invoke-virtual {p1, v0}, Li2/b;->c(I)I

    .line 161
    .line 162
    .line 163
    move-result p1

    .line 164
    if-ne v4, p1, :cond_6

    .line 165
    .line 166
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 167
    .line 168
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 169
    .line 170
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 171
    .line 172
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 173
    .line 174
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 175
    .line 176
    .line 177
    move-result-object p1

    .line 178
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->d:I

    .line 179
    .line 180
    sub-int/2addr v0, v4

    .line 181
    invoke-virtual {p1, v0}, Li2/b;->k(I)Z

    .line 182
    .line 183
    .line 184
    move-result p1

    .line 185
    if-eqz p1, :cond_6

    .line 186
    .line 187
    move p1, v4

    .line 188
    goto :goto_3

    .line 189
    :cond_6
    move p1, v2

    .line 190
    :goto_3
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 191
    .line 192
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 193
    .line 194
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 195
    .line 196
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 197
    .line 198
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 199
    .line 200
    .line 201
    move-result v0

    .line 202
    if-eqz v0, :cond_7

    .line 203
    .line 204
    if-eqz p1, :cond_7

    .line 205
    .line 206
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 207
    .line 208
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 209
    .line 210
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 211
    .line 212
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 213
    .line 214
    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 215
    .line 216
    .line 217
    move-result-object p1

    .line 218
    sget v1, Li2/n;->J:I

    .line 219
    .line 220
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 221
    .line 222
    .line 223
    move-result-object v2

    .line 224
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 225
    .line 226
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 227
    .line 228
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 229
    .line 230
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 231
    .line 232
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 233
    .line 234
    .line 235
    move-result-object p1

    .line 236
    sget v1, Li2/n;->X:I

    .line 237
    .line 238
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 239
    .line 240
    .line 241
    move-result-object v5

    .line 242
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a$a;

    .line 243
    .line 244
    invoke-direct {v6, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a$a;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;)V

    .line 245
    .line 246
    .line 247
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 248
    .line 249
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 250
    .line 251
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 252
    .line 253
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 254
    .line 255
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 256
    .line 257
    .line 258
    move-result-object p1

    .line 259
    sget v1, Li2/n;->A:I

    .line 260
    .line 261
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 262
    .line 263
    .line 264
    move-result-object v7

    .line 265
    new-instance v8, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a$b;

    .line 266
    .line 267
    invoke-direct {v8, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a$b;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;)V

    .line 268
    .line 269
    .line 270
    const/4 v1, 0x1

    .line 271
    const/4 v3, 0x0

    .line 272
    const/4 v4, 0x0

    .line 273
    invoke-virtual/range {v0 .. v8}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->A3(ZLjava/lang/String;Ljava/lang/String;Landroid/content/DialogInterface$OnClickListener;Ljava/lang/String;Landroid/content/DialogInterface$OnClickListener;Ljava/lang/String;Landroid/content/DialogInterface$OnClickListener;)V

    .line 274
    .line 275
    .line 276
    return-void

    .line 277
    :cond_7
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 278
    .line 279
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 280
    .line 281
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 282
    .line 283
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 284
    .line 285
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;

    .line 286
    .line 287
    .line 288
    move-result-object p1

    .line 289
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 290
    .line 291
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->e:Ljava/util/ArrayList;

    .line 292
    .line 293
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 294
    .line 295
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 296
    .line 297
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 298
    .line 299
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 300
    .line 301
    .line 302
    move-result v0

    .line 303
    sub-int/2addr v0, v4

    .line 304
    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 305
    .line 306
    .line 307
    move-result-object v0

    .line 308
    check-cast v0, Ljava/lang/String;

    .line 309
    .line 310
    invoke-virtual {p1, v0, v4, v4}, Lcom/winningi/www/aerox_scanner/g;->e(Ljava/lang/String;ZZ)[B

    .line 311
    .line 312
    .line 313
    move-result-object p1

    .line 314
    if-eqz p1, :cond_8

    .line 315
    .line 316
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 317
    .line 318
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 319
    .line 320
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 321
    .line 322
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 323
    .line 324
    array-length v1, p1

    .line 325
    invoke-static {p1, v2, v1}, Landroid/graphics/BitmapFactory;->decodeByteArray([BII)Landroid/graphics/Bitmap;

    .line 326
    .line 327
    .line 328
    move-result-object p1

    .line 329
    iput-object p1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 330
    .line 331
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 332
    .line 333
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 334
    .line 335
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 336
    .line 337
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 338
    .line 339
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->e:Ljava/util/ArrayList;

    .line 340
    .line 341
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 342
    .line 343
    .line 344
    move-result v1

    .line 345
    sub-int/2addr v1, v4

    .line 346
    invoke-virtual {p1, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 347
    .line 348
    .line 349
    move-result-object p1

    .line 350
    check-cast p1, Ljava/lang/String;

    .line 351
    .line 352
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a$a;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;

    .line 353
    .line 354
    iget-object v1, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;

    .line 355
    .line 356
    iget-object v1, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1$a;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 357
    .line 358
    iget-object v1, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 359
    .line 360
    iget-object v1, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 361
    .line 362
    invoke-static {v0, p1, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Landroid/graphics/Bitmap;)V

    .line 363
    .line 364
    .line 365
    :cond_8
    :goto_4
    return-void
.end method
