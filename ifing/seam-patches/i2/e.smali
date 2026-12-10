.class public Li2/e;
.super Landroidx/fragment/app/Fragment;
.source "SourceFile"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 1
    invoke-direct {p0}, Landroidx/fragment/app/Fragment;-><init>()V

    .line 2
    .line 3
    .line 4
    return-void
.end method


# virtual methods
.method public r0(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 9

    .line 1
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->q()Landroid/os/Bundle;

    .line 2
    .line 3
    .line 4
    move-result-object p2

    .line 5
    const-string p3, "position"

    .line 6
    .line 7
    invoke-virtual {p2, p3}, Landroid/os/BaseBundle;->getInt(Ljava/lang/String;)I

    .line 8
    .line 9
    .line 10
    move-result p2

    .line 11
    sget p3, Li2/m;->i:I

    .line 12
    .line 13
    const/4 v0, 0x0

    .line 14
    invoke-virtual {p1, p3, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 15
    .line 16
    .line 17
    move-result-object p1

    .line 18
    new-instance p3, Li2/e$a;

    .line 19
    .line 20
    invoke-direct {p3, p0}, Li2/e$a;-><init>(Li2/e;)V

    .line 21
    .line 22
    .line 23
    invoke-virtual {p1, p3}, Landroid/view/View;->setOutlineProvider(Landroid/view/ViewOutlineProvider;)V

    .line 24
    .line 25
    .line 26
    const/4 p3, 0x1

    .line 27
    invoke-virtual {p1, p3}, Landroid/view/View;->setClipToOutline(Z)V

    .line 28
    .line 29
    .line 30
    sget v1, Li2/l;->q2:I

    .line 31
    .line 32
    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 33
    .line 34
    .line 35
    move-result-object v1

    .line 36
    move-object v2, v1

    .line 37
    check-cast v2, Landroid/webkit/WebView;

    .line 38
    .line 39
    const/4 v1, 0x0

    .line 40
    invoke-virtual {v2, v1}, Landroid/view/View;->setVerticalScrollBarEnabled(Z)V

    .line 41
    .line 42
    .line 43
    invoke-virtual {v2, v1}, Landroid/view/View;->setHorizontalScrollBarEnabled(Z)V

    .line 44
    .line 45
    .line 46
    invoke-virtual {v2, v1}, Landroid/webkit/WebView;->setBackgroundColor(I)V

    .line 47
    .line 48
    .line 49
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->l()Landroidx/fragment/app/j;

    .line 50
    .line 51
    .line 52
    move-result-object v1

    .line 53
    invoke-virtual {v1}, Landroid/app/Activity;->getWindowManager()Landroid/view/WindowManager;

    .line 54
    .line 55
    .line 56
    move-result-object v1

    .line 57
    invoke-interface {v1}, Landroid/view/WindowManager;->getDefaultDisplay()Landroid/view/Display;

    .line 58
    .line 59
    .line 60
    move-result-object v1

    .line 61
    new-instance v3, Landroid/graphics/Point;

    .line 62
    .line 63
    invoke-direct {v3}, Landroid/graphics/Point;-><init>()V

    .line 64
    .line 65
    .line 66
    invoke-virtual {v1, v3}, Landroid/view/Display;->getRealSize(Landroid/graphics/Point;)V

    .line 67
    .line 68
    .line 69
    if-nez p2, :cond_0

    .line 70
    .line 71
    const-string v1, "\"95%\""

    .line 72
    .line 73
    goto :goto_0

    .line 74
    :cond_0
    const-string v1, "\"90%\""

    .line 75
    .line 76
    :goto_0
    sget v3, Li2/l;->a2:I

    .line 77
    .line 78
    invoke-virtual {p1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 79
    .line 80
    .line 81
    move-result-object v3

    .line 82
    check-cast v3, Landroid/widget/TextView;

    .line 83
    .line 84
    sget v4, Li2/l;->b2:I

    .line 85
    .line 86
    invoke-virtual {p1, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 87
    .line 88
    .line 89
    move-result-object v4

    .line 90
    check-cast v4, Landroid/widget/TextView;

    .line 91
    .line 92
    if-nez p2, :cond_1

    .line 93
    .line 94
    const/4 v5, -0x1

    .line 95
    goto :goto_1

    .line 96
    :cond_1
    const v5, -0xbbbbbc

    .line 97
    .line 98
    .line 99
    :goto_1
    invoke-virtual {v3, v5}, Landroid/widget/TextView;->setTextColor(I)V

    .line 100
    .line 101
    .line 102
    const/4 v8, 0x2

    .line 103
    if-nez p2, :cond_2

    .line 104
    .line 105
    const/high16 p3, -0x1000000

    .line 106
    .line 107
    invoke-virtual {p1, p3}, Landroid/view/View;->setBackgroundColor(I)V

    .line 108
    .line 109
    .line 110
    const-string p3, "Dactyl"

    .line 111
    .line 112
    invoke-virtual {v3, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 113
    .line 114
    .line 115
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 116
    .line 117
    .line 118
    move-result-object p3

    .line 119
    sget v3, Li2/n;->R:I

    .line 120
    .line 121
    invoke-virtual {p3, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 122
    .line 123
    .line 124
    move-result-object p3

    .line 125
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 126
    .line 127
    .line 128
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 129
    .line 130
    .line 131
    move-result-object p3

    .line 132
    sget v3, Li2/j;->c:I

    .line 133
    .line 134
    invoke-virtual {p3, v3, v0}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 135
    .line 136
    .line 137
    move-result p3

    .line 138
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 139
    .line 140
    .line 141
    const-string p3, "img_tuto-0-0.gif"

    .line 142
    .line 143
    goto/16 :goto_2

    .line 144
    .line 145
    :cond_2
    if-ne p2, p3, :cond_3

    .line 146
    .line 147
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 148
    .line 149
    .line 150
    move-result-object p3

    .line 151
    sget v5, Li2/n;->T:I

    .line 152
    .line 153
    invoke-virtual {p3, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 154
    .line 155
    .line 156
    move-result-object p3

    .line 157
    invoke-virtual {v3, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 158
    .line 159
    .line 160
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 161
    .line 162
    .line 163
    move-result-object p3

    .line 164
    sget v3, Le2/z;->D:I

    .line 165
    .line 166
    invoke-virtual {p3, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 167
    .line 168
    .line 169
    move-result-object p3

    .line 170
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 171
    .line 172
    .line 173
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 174
    .line 175
    .line 176
    move-result-object p3

    .line 177
    sget v3, Li2/j;->b:I

    .line 178
    .line 179
    invoke-virtual {p3, v3, v0}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 180
    .line 181
    .line 182
    move-result p3

    .line 183
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 184
    .line 185
    .line 186
    const-string p3, "img_tuto-1-2.gif"

    .line 187
    .line 188
    goto/16 :goto_2

    .line 189
    .line 190
    :cond_3
    if-ne p2, v8, :cond_4

    .line 191
    .line 192
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 193
    .line 194
    .line 195
    move-result-object p3

    .line 196
    sget v5, Li2/n;->T:I

    .line 197
    .line 198
    invoke-virtual {p3, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 199
    .line 200
    .line 201
    move-result-object p3

    .line 202
    invoke-virtual {v3, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 203
    .line 204
    .line 205
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 206
    .line 207
    .line 208
    move-result-object p3

    .line 209
    sget v3, Le2/z;->J:I

    .line 210
    .line 211
    invoke-virtual {p3, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 212
    .line 213
    .line 214
    move-result-object p3

    .line 215
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 216
    .line 217
    .line 218
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 219
    .line 220
    .line 221
    move-result-object p3

    .line 222
    sget v3, Li2/j;->b:I

    .line 223
    .line 224
    invoke-virtual {p3, v3, v0}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 225
    .line 226
    .line 227
    move-result p3

    .line 228
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 229
    .line 230
    .line 231
    const-string p3, "img_tuto-3-4_new.gif"

    .line 232
    .line 233
    goto/16 :goto_2

    .line 234
    .line 235
    :cond_4
    const/4 p3, 0x3

    .line 236
    if-ne p2, p3, :cond_5

    .line 237
    .line 238
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 239
    .line 240
    .line 241
    move-result-object p3

    .line 242
    sget v5, Li2/n;->T:I

    .line 243
    .line 244
    invoke-virtual {p3, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 245
    .line 246
    .line 247
    move-result-object p3

    .line 248
    invoke-virtual {v3, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 249
    .line 250
    .line 251
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 252
    .line 253
    .line 254
    move-result-object p3

    .line 255
    sget v3, Le2/z;->E:I

    .line 256
    .line 257
    invoke-virtual {p3, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 258
    .line 259
    .line 260
    move-result-object p3

    .line 261
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 262
    .line 263
    .line 264
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 265
    .line 266
    .line 267
    move-result-object p3

    .line 268
    sget v3, Li2/j;->b:I

    .line 269
    .line 270
    invoke-virtual {p3, v3, v0}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 271
    .line 272
    .line 273
    move-result p3

    .line 274
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 275
    .line 276
    .line 277
    const-string p3, "img_tuto-2-1_new.gif"

    .line 278
    .line 279
    goto :goto_2

    .line 280
    :cond_5
    const/4 p3, 0x4

    .line 281
    if-ne p2, p3, :cond_6

    .line 282
    .line 283
    sget p3, Li2/n;->x:I

    .line 284
    .line 285
    invoke-virtual {v3, p3}, Landroid/widget/TextView;->setText(I)V

    .line 286
    .line 287
    .line 288
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 289
    .line 290
    .line 291
    move-result-object p3

    .line 292
    sget v3, Le2/z;->C:I

    .line 293
    .line 294
    invoke-virtual {p3, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 295
    .line 296
    .line 297
    move-result-object p3

    .line 298
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 299
    .line 300
    .line 301
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 302
    .line 303
    .line 304
    move-result-object p3

    .line 305
    sget v3, Li2/j;->b:I

    .line 306
    .line 307
    invoke-virtual {p3, v3, v0}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 308
    .line 309
    .line 310
    move-result p3

    .line 311
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 312
    .line 313
    .line 314
    const-string p3, "img_tuto-2-3_new.gif"

    .line 315
    .line 316
    goto :goto_2

    .line 317
    :cond_6
    const/4 p3, 0x5

    .line 318
    if-ne p2, p3, :cond_7

    .line 319
    .line 320
    sget p3, Li2/n;->u:I

    .line 321
    .line 322
    invoke-virtual {v3, p3}, Landroid/widget/TextView;->setText(I)V

    .line 323
    .line 324
    .line 325
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 326
    .line 327
    .line 328
    move-result-object p3

    .line 329
    sget v3, Li2/n;->y:I

    .line 330
    .line 331
    invoke-virtual {p3, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 332
    .line 333
    .line 334
    move-result-object p3

    .line 335
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 336
    .line 337
    .line 338
    invoke-virtual {p0}, Landroidx/fragment/app/Fragment;->M()Landroid/content/res/Resources;

    .line 339
    .line 340
    .line 341
    move-result-object p3

    .line 342
    sget v3, Li2/j;->b:I

    .line 343
    .line 344
    invoke-virtual {p3, v3, v0}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 345
    .line 346
    .line 347
    move-result p3

    .line 348
    invoke-virtual {v4, p3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 349
    .line 350
    .line 351
    const-string p3, "tutorial_ruler.gif"

    .line 352
    .line 353
    goto :goto_2

    .line 354
    :cond_7
    const-string p3, ""

    .line 355
    .line 356
    :goto_2
    new-instance v0, Ljava/lang/StringBuilder;

    .line 357
    .line 358
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 359
    .line 360
    .line 361
    const-string v3, "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"top\"><img src=\""

    .line 362
    .line 363
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 364
    .line 365
    .line 366
    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 367
    .line 368
    .line 369
    const-string p3, "\" width="

    .line 370
    .line 371
    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 372
    .line 373
    .line 374
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 375
    .line 376
    .line 377
    const-string p3, " height="

    .line 378
    .line 379
    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 380
    .line 381
    .line 382
    const-string p3, "\"auto\""

    .line 383
    .line 384
    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 385
    .line 386
    .line 387
    const-string p3, "></td></tr></table></body></html>"

    .line 388
    .line 389
    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 390
    .line 391
    .line 392
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 393
    .line 394
    .line 395
    move-result-object v4

    .line 396
    if-nez p2, :cond_8

    .line 397
    .line 398
    const-string v6, "utf-8"

    .line 399
    .line 400
    const-string v7, ""

    .line 401
    .line 402
    const-string v3, "file:///android_asset/"

    .line 403
    .line 404
    const-string v5, "text/html"

    .line 405
    .line 406
    invoke-virtual/range {v2 .. v7}, Landroid/webkit/WebView;->loadDataWithBaseURL(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 407
    .line 408
    .line 409
    goto :goto_3

    .line 410
    :cond_8
    const-string v6, "utf-8"

    .line 411
    .line 412
    const-string v7, ""

    .line 413
    .line 414
    const-string v3, "file:///android_asset/"

    .line 415
    .line 416
    const-string v5, "text/html"

    .line 417
    .line 418
    invoke-virtual/range {v2 .. v7}, Landroid/webkit/WebView;->loadDataWithBaseURL(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 419
    .line 420
    .line 421
    :goto_3
    const/16 p2, 0x64

    .line 422
    .line 423
    invoke-virtual {v2, p2}, Landroid/webkit/WebView;->setInitialScale(I)V

    .line 424
    .line 425
    .line 426
    invoke-virtual {v2}, Landroid/webkit/WebView;->getSettings()Landroid/webkit/WebSettings;

    .line 427
    .line 428
    .line 429
    move-result-object p2

    .line 430
    invoke-virtual {p2, v8}, Landroid/webkit/WebSettings;->setCacheMode(I)V

    .line 431
    .line 432
    .line 433
    new-instance p2, Li2/e$b;

    .line 434
    .line 435
    invoke-direct {p2, p0}, Li2/e$b;-><init>(Li2/e;)V

    .line 436
    .line 437
    .line 438
    invoke-virtual {v2, p2}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 439
    .line 440
    .line 441
    return-object p1
.end method
