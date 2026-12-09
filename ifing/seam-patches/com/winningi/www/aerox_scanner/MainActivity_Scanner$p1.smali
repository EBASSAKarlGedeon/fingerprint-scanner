.class public Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;
.super Landroid/widget/BaseAdapter;
.source "SourceFile"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "p1"
.end annotation


# instance fields
.field a:Ljava/util/ArrayList;

.field final synthetic b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;


# direct methods
.method public constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/util/ArrayList;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 2
    .line 3
    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    .line 4
    .line 5
    .line 6
    iput-object p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->a:Ljava/util/ArrayList;

    .line 7
    .line 8
    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->a:Ljava/util/ArrayList;

    .line 2
    .line 3
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    .line 4
    .line 5
    .line 6
    move-result v0

    .line 7
    return v0
.end method

.method public getItem(I)Ljava/lang/Object;
    .locals 1

    .line 1
    if-ltz p1, :cond_1

    .line 2
    .line 3
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->a:Ljava/util/ArrayList;

    .line 4
    .line 5
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    .line 6
    .line 7
    .line 8
    move-result v0

    .line 9
    if-lt p1, v0, :cond_0

    .line 10
    .line 11
    goto :goto_0

    .line 12
    :cond_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->a:Ljava/util/ArrayList;

    .line 13
    .line 14
    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 15
    .line 16
    .line 17
    move-result-object p1

    .line 18
    return-object p1

    .line 19
    :cond_1
    :goto_0
    const/4 p1, 0x0

    .line 20
    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 16

    .line 1
    move-object/from16 v0, p0

    .line 2
    .line 3
    move/from16 v1, p1

    .line 4
    .line 5
    const/4 v2, 0x0

    .line 6
    if-ltz v1, :cond_0

    .line 7
    .line 8
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->a:Ljava/util/ArrayList;

    .line 9
    .line 10
    invoke-virtual {v3}, Ljava/util/ArrayList;->size()I

    .line 11
    .line 12
    .line 13
    move-result v3

    .line 14
    if-lt v1, v3, :cond_1

    .line 15
    .line 16
    :cond_0
    move-object v5, v2

    .line 17
    goto/16 :goto_8

    .line 18
    .line 19
    :cond_1
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 20
    .line 21
    invoke-virtual {v3}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 22
    .line 23
    .line 24
    move-result-object v3

    .line 25
    sget v4, Li2/m;->c:I

    .line 26
    .line 27
    invoke-virtual {v3, v4, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 28
    .line 29
    .line 30
    move-result-object v3

    .line 31
    sget v4, Li2/l;->B0:I

    .line 32
    .line 33
    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 34
    .line 35
    .line 36
    move-result-object v4

    .line 37
    check-cast v4, Landroid/widget/ImageView;

    .line 38
    .line 39
    new-instance v5, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1$a;

    .line 40
    .line 41
    invoke-direct {v5, v0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1$a;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;I)V

    .line 42
    .line 43
    .line 44
    invoke-virtual {v4, v5}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 45
    .line 46
    .line 47
    sget v4, Li2/l;->S1:I

    .line 48
    .line 49
    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 50
    .line 51
    .line 52
    move-result-object v4

    .line 53
    check-cast v4, Landroid/widget/TextView;

    .line 54
    .line 55
    sget v5, Li2/l;->U1:I

    .line 56
    .line 57
    invoke-virtual {v3, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 58
    .line 59
    .line 60
    move-result-object v5

    .line 61
    check-cast v5, Landroid/widget/TextView;

    .line 62
    .line 63
    sget v6, Li2/l;->P1:I

    .line 64
    .line 65
    invoke-virtual {v3, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 66
    .line 67
    .line 68
    move-result-object v6

    .line 69
    check-cast v6, Landroid/widget/TextView;

    .line 70
    .line 71
    sget v7, Li2/l;->R1:I

    .line 72
    .line 73
    invoke-virtual {v3, v7}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 74
    .line 75
    .line 76
    move-result-object v7

    .line 77
    check-cast v7, Landroid/widget/TextView;

    .line 78
    .line 79
    sget v8, Li2/l;->p0:I

    .line 80
    .line 81
    invoke-virtual {v3, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 82
    .line 83
    .line 84
    move-result-object v8

    .line 85
    check-cast v8, Landroid/widget/ImageView;

    .line 86
    .line 87
    sget v9, Li2/l;->O1:I

    .line 88
    .line 89
    invoke-virtual {v3, v9}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 90
    .line 91
    .line 92
    move-result-object v9

    .line 93
    check-cast v9, Landroid/widget/TextView;

    .line 94
    .line 95
    sget v10, Li2/l;->T1:I

    .line 96
    .line 97
    invoke-virtual {v3, v10}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 98
    .line 99
    .line 100
    move-result-object v10

    .line 101
    check-cast v10, Landroid/widget/TextView;

    .line 102
    .line 103
    sget v11, Li2/l;->Q1:I

    .line 104
    .line 105
    invoke-virtual {v3, v11}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 106
    .line 107
    .line 108
    move-result-object v11

    .line 109
    check-cast v11, Landroid/widget/TextView;

    .line 110
    .line 111
    sget v12, Li2/l;->j0:I

    .line 112
    .line 113
    invoke-virtual {v3, v12}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 114
    .line 115
    .line 116
    move-result-object v12

    .line 117
    check-cast v12, Landroid/widget/ImageView;

    .line 118
    .line 119
    sget v13, Li2/l;->C0:I

    .line 120
    .line 121
    invoke-virtual {v3, v13}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 122
    .line 123
    .line 124
    move-result-object v13

    .line 125
    check-cast v13, Landroid/widget/ImageView;

    .line 126
    .line 127
    sget v14, Li2/l;->I0:I

    .line 128
    .line 129
    invoke-virtual {v3, v14}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 130
    .line 131
    .line 132
    move-result-object v14

    .line 133
    check-cast v14, Landroid/widget/ImageView;

    .line 134
    .line 135
    sget v15, Li2/l;->z0:I

    .line 136
    .line 137
    invoke-virtual {v3, v15}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 138
    .line 139
    .line 140
    move-result-object v15

    .line 141
    check-cast v15, Landroid/widget/ImageView;

    .line 142
    .line 143
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->a:Ljava/util/ArrayList;

    .line 144
    .line 145
    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 146
    .line 147
    .line 148
    move-result-object v1

    .line 149
    check-cast v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 150
    .line 151
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->d:Ljava/lang/String;

    invoke-static {v2}, Lcom/dactyl/scanner/DactylUi;->displayTagName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 152
    .line 153
    invoke-virtual {v4, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 154
    .line 155
    .line 156
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->f:Ljava/lang/String;

    .line 157
    .line 158
    invoke-virtual {v5, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 159
    .line 160
    .line 161
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->h:Ljava/lang/String;

    .line 162
    .line 163
    invoke-virtual {v6, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 164
    .line 165
    .line 166
    new-instance v2, Ljava/lang/StringBuilder;

    .line 167
    .line 168
    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    .line 169
    .line 170
    .line 171
    const-string v4, "                 "

    .line 172
    .line 173
    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 174
    .line 175
    .line 176
    iget-object v4, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->i:Ljava/lang/String;

    .line 177
    .line 178
    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 179
    .line 180
    .line 181
    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 182
    .line 183
    .line 184
    move-result-object v2

    .line 185
    invoke-virtual {v7, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 186
    .line 187
    .line 188
    sget-object v2, Landroid/text/TextUtils$TruncateAt;->MARQUEE:Landroid/text/TextUtils$TruncateAt;

    .line 189
    .line 190
    invoke-virtual {v7, v2}, Landroid/widget/TextView;->setEllipsize(Landroid/text/TextUtils$TruncateAt;)V

    .line 191
    .line 192
    .line 193
    const/4 v2, 0x1

    .line 194
    invoke-virtual {v7, v2}, Landroid/widget/TextView;->setSelected(Z)V

    .line 195
    .line 196
    .line 197
    sget v2, Li2/l;->J:I

    .line 198
    .line 199
    invoke-virtual {v3, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 200
    .line 201
    .line 202
    move-result-object v2

    .line 203
    check-cast v2, Landroidx/cardview/widget/CardView;

    .line 204
    .line 205
    iget-boolean v4, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b:Z

    invoke-static {v2, v4}, Lcom/dactyl/scanner/DactylUi;->tagCardColor(Landroid/view/View;Z)I

    move-result v4

    invoke-virtual {v2, v4}, Landroidx/cardview/widget/CardView;->setCardBackgroundColor(I)V

    .line 217
    .line 218
    .line 219
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 220
    .line 221
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 222
    .line 223
    .line 224
    move-result-object v2

    .line 225
    iget v4, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->j:I

    .line 226
    .line 227
    if-nez v4, :cond_3

    .line 228
    .line 229
    sget v4, Li2/k;->B:I

    .line 230
    .line 231
    :goto_1
    const/4 v5, 0x0

    .line 232
    goto :goto_2

    .line 233
    :cond_3
    sget v4, Li2/k;->A:I

    .line 234
    .line 235
    goto :goto_1

    .line 236
    :goto_2
    invoke-static {v2, v4, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 237
    .line 238
    .line 239
    move-result-object v2

    .line 240
    invoke-virtual {v8, v2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 241
    .line 242
    .line 243
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->l:Ljava/lang/String;

    .line 244
    .line 245
    invoke-virtual {v9, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 246
    .line 247
    .line 248
    iget-object v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->m:Ljava/lang/String;

    .line 249
    .line 250
    invoke-virtual {v10, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 251
    .line 252
    .line 253
    invoke-virtual {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b()I

    .line 254
    .line 255
    .line 256
    move-result v2

    .line 257
    invoke-static {v2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 258
    .line 259
    .line 260
    move-result-object v2

    .line 261
    invoke-virtual {v11, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 262
    .line 263
    .line 264
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 265
    .line 266
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 267
    .line 268
    .line 269
    move-result-object v2

    .line 270
    invoke-virtual {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a()I

    .line 271
    .line 272
    .line 273
    move-result v4

    .line 274
    if-lez v4, :cond_4

    .line 275
    .line 276
    sget v4, Li2/k;->e:I

    .line 277
    .line 278
    :goto_3
    const/4 v5, 0x0

    .line 279
    goto :goto_4

    .line 280
    :cond_4
    sget v4, Li2/k;->f:I

    .line 281
    .line 282
    goto :goto_3

    .line 283
    :goto_4
    invoke-static {v2, v4, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 284
    .line 285
    .line 286
    move-result-object v2

    .line 287
    invoke-virtual {v12, v2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 288
    .line 289
    .line 290
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 291
    .line 292
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 293
    .line 294
    .line 295
    move-result-object v2

    .line 296
    invoke-virtual {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->c()I

    .line 297
    .line 298
    .line 299
    move-result v4

    .line 300
    if-lez v4, :cond_5

    .line 301
    .line 302
    sget v4, Li2/k;->k:I

    .line 303
    .line 304
    goto :goto_5

    .line 305
    :cond_5
    sget v4, Li2/k;->l:I

    .line 306
    .line 307
    :goto_5
    invoke-static {v2, v4, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 308
    .line 309
    .line 310
    move-result-object v2

    .line 311
    invoke-virtual {v13, v2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 312
    .line 313
    .line 314
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 315
    .line 316
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 317
    .line 318
    .line 319
    move-result-object v2

    .line 320
    invoke-virtual {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b()I

    .line 321
    .line 322
    .line 323
    move-result v4

    .line 324
    if-lez v4, :cond_6

    .line 325
    .line 326
    sget v4, Li2/k;->o:I

    .line 327
    .line 328
    goto :goto_6

    .line 329
    :cond_6
    sget v4, Li2/k;->p:I

    .line 330
    .line 331
    :goto_6
    invoke-static {v2, v4, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 332
    .line 333
    .line 334
    move-result-object v2

    .line 335
    invoke-virtual {v14, v2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 336
    .line 337
    .line 338
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;->b:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 339
    .line 340
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 341
    .line 342
    .line 343
    move-result-object v2

    .line 344
    iget-boolean v1, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 345
    .line 346
    if-eqz v1, :cond_7

    .line 347
    .line 348
    sget v1, Li2/k;->z:I

    .line 349
    .line 350
    goto :goto_7

    .line 351
    :cond_7
    sget v1, Li2/k;->j:I

    .line 352
    .line 353
    :goto_7
    invoke-static {v2, v1, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 354
    .line 355
    .line 356
    move-result-object v1

    .line 357
    invoke-virtual {v15, v1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 358
    .line 359
    .line 360
    return-object v3

    .line 361
    :goto_8
    return-object v5
.end method
