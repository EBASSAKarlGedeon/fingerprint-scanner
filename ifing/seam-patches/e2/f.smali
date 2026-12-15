.class public Le2/f;
.super Ljava/lang/Object;
.source "SourceFile"


# instance fields
.field private a:Landroid/content/Context;

.field private b:Le2/F;

.field private c:Le2/E;

.field private d:I

.field private e:Z

.field private f:Ljava/lang/String;

.field private g:[B

.field private h:Ljava/util/ArrayList;

.field private i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

.field private j:Le2/X;

.field private k:I

.field private l:[J

.field private m:[B

.field private n:[[[B

.field private o:[[I

.field private p:[B

.field private q:[[B

.field private r:Le2/J;

.field private s:[Le2/J;

.field private t:I

.field private u:I

.field private v:I


# direct methods
.method private constructor <init>(Landroid/content/Context;Ljava/lang/Object;)V
    .locals 1

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/16 v0, 0xb

    .line 17
    new-array v0, v0, [[B

    iput-object v0, p0, Le2/f;->q:[[B

    .line 18
    iput-object p1, p0, Le2/f;->a:Landroid/content/Context;

    .line 19
    move-object v0, p2

    check-cast v0, Le2/F;

    iput-object v0, p0, Le2/f;->b:Le2/F;

    .line 20
    check-cast p2, Le2/E;

    iput-object p2, p0, Le2/f;->c:Le2/E;

    .line 21
    invoke-static {}, Le2/T;->g()Le2/T;

    move-result-object p2

    invoke-virtual {p2}, Le2/T;->d()Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    move-result-object p2

    iput-object p2, p0, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 22
    invoke-static {p1}, Le2/X;->z(Landroid/content/Context;)Le2/X;

    move-result-object p1

    iput-object p1, p0, Le2/f;->j:Le2/X;

    .line 23
    invoke-virtual {p1}, Le2/X;->b()I

    move-result p1

    iput p1, p0, Le2/f;->k:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Ljava/lang/Object;I[BLjava/lang/String;[BLjava/util/ArrayList;)V
    .locals 0

    .line 5
    invoke-direct {p0, p1, p2}, Le2/f;-><init>(Landroid/content/Context;Ljava/lang/Object;)V

    .line 6
    iput p3, p0, Le2/f;->d:I

    .line 7
    iput-object p4, p0, Le2/f;->m:[B

    .line 8
    iput-object p5, p0, Le2/f;->f:Ljava/lang/String;

    .line 9
    iput-object p6, p0, Le2/f;->g:[B

    .line 10
    iput-object p7, p0, Le2/f;->h:Ljava/util/ArrayList;

    .line 11
    const-string p1, "16000"

    invoke-static {p1}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p1

    const/4 p2, 0x3

    new-array p2, p2, [I

    const/4 p3, 0x2

    aput p1, p2, p3

    const/4 p1, 0x1

    aput p3, p2, p1

    const/4 p4, 0x0

    const/16 p5, 0xb

    aput p5, p2, p4

    sget-object p6, Ljava/lang/Byte;->TYPE:Ljava/lang/Class;

    invoke-static {p6, p2}, Ljava/lang/reflect/Array;->newInstance(Ljava/lang/Class;[I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, [[[B

    iput-object p2, p0, Le2/f;->n:[[[B

    .line 12
    new-array p2, p3, [I

    aput p3, p2, p1

    aput p5, p2, p4

    sget-object p1, Ljava/lang/Integer;->TYPE:Ljava/lang/Class;

    invoke-static {p1, p2}, Ljava/lang/reflect/Array;->newInstance(Ljava/lang/Class;[I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [[I

    iput-object p1, p0, Le2/f;->o:[[I

    .line 13
    iget-object p1, p0, Le2/f;->a:Landroid/content/Context;

    check-cast p1, Lcom/winningi/aerox/aeroxsdk/view/a;

    invoke-virtual {p1}, Lcom/winningi/aerox/aeroxsdk/view/a;->v1()I

    move-result p1

    iput p1, p0, Le2/f;->t:I

    .line 14
    iget-object p1, p0, Le2/f;->a:Landroid/content/Context;

    check-cast p1, Lcom/winningi/aerox/aeroxsdk/view/a;

    invoke-virtual {p1}, Lcom/winningi/aerox/aeroxsdk/view/a;->x1()I

    move-result p1

    iput p1, p0, Le2/f;->u:I

    .line 15
    iget p1, p0, Le2/f;->t:I

    new-array p1, p1, [Le2/J;

    iput-object p1, p0, Le2/f;->s:[Le2/J;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Ljava/lang/Object;I[JLjava/util/ArrayList;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Le2/f;-><init>(Landroid/content/Context;Ljava/lang/Object;)V

    .line 2
    iput p3, p0, Le2/f;->d:I

    .line 3
    iput-object p4, p0, Le2/f;->l:[J

    .line 4
    iput-object p5, p0, Le2/f;->h:Ljava/util/ArrayList;

    return-void
.end method

.method private a_sub()I
    .locals 38

    .line 1
    move-object/from16 v1, p0

    .line 2
    .line 3
    const-string v0, "2"

    .line 4
    .line 5
    iget v2, v1, Le2/f;->k:I

    .line 6
    .line 7
    const/4 v4, 0x1

    .line 8
    const/4 v5, 0x3

    .line 9
    if-ne v5, v2, :cond_0

    .line 10
    .line 11
    move v2, v4

    .line 12
    goto :goto_0

    .line 13
    :cond_0
    const/4 v2, 0x0

    .line 14
    :goto_0
    :try_start_0
    new-instance v8, Le2/s;

    .line 15
    .line 16
    iget-object v9, v1, Le2/f;->a:Landroid/content/Context;

    .line 17
    .line 18
    invoke-direct {v8, v9}, Le2/s;-><init>(Landroid/content/Context;)V

    .line 19
    .line 20
    .line 21
    const-string v9, "TemplateType"

    .line 22
    .line 23
    invoke-virtual {v8, v9, v0}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 24
    .line 25
    .line 26
    const-string v9, "SecurityLevel"

    .line 27
    .line 28
    iget-object v10, v1, Le2/f;->j:Le2/X;

    .line 29
    .line 30
    invoke-virtual {v10}, Le2/X;->f()I

    .line 31
    .line 32
    .line 33
    move-result v10

    .line 34
    invoke-static {v10}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 35
    .line 36
    .line 37
    move-result-object v10

    .line 38
    invoke-virtual {v8, v9, v10}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 39
    .line 40
    .line 41
    const-string v9, "EncryptionType"

    .line 42
    .line 43
    iget-object v10, v1, Le2/f;->j:Le2/X;

    .line 44
    .line 45
    invoke-virtual {v10}, Le2/X;->Y()I

    .line 46
    .line 47
    .line 48
    move-result v10

    .line 49
    invoke-static {v10}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 50
    .line 51
    .line 52
    move-result-object v10

    .line 53
    invoke-virtual {v8, v9, v10}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 54
    .line 55
    .line 56
    const/4 v10, 0x0

    .line 57
    const/16 v11, -0x3f5

    .line 58
    .line 59
    const/4 v12, 0x0

    .line 60
    const/4 v13, 0x0

    .line 61
    :goto_1
    iget v14, v1, Le2/f;->u:I
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_1

    .line 62
    .line 63
    if-ge v10, v14, :cond_23

    .line 64
    .line 65
    move v15, v4

    .line 66
    const/4 v14, 0x0

    .line 67
    const-wide/16 v16, 0x0

    .line 68
    .line 69
    :goto_2
    :try_start_1
    iget-object v6, v1, Le2/f;->h:Ljava/util/ArrayList;

    .line 70
    .line 71
    invoke-virtual {v6}, Ljava/util/ArrayList;->size()I

    .line 72
    .line 73
    .line 74
    move-result v6
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0

    .line 75
    const-string v7, "android_id"

    .line 76
    .line 77
    const/16 v18, 0x5

    .line 78
    .line 79
    const/4 v9, 0x2

    .line 80
    if-ge v14, v6, :cond_16

    .line 81
    .line 82
    :try_start_2
    iget-object v6, v1, Le2/f;->h:Ljava/util/ArrayList;

    .line 83
    .line 84
    invoke-virtual {v6, v14}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 85
    .line 86
    .line 87
    move-result-object v6

    .line 88
    check-cast v6, Le2/m;

    .line 89
    .line 90
    const/16 v19, 0x0

    .line 91
    .line 92
    invoke-virtual {v6}, Le2/m;->l()I

    .line 93
    .line 94
    .line 95
    move-result v3

    .line 96
    if-eq v10, v3, :cond_1

    .line 97
    .line 98
    goto/16 :goto_d

    .line 99
    .line 100
    :cond_1
    invoke-virtual {v6}, Le2/m;->i()[J

    .line 101
    .line 102
    .line 103
    move-result-object v3

    .line 104
    aget-wide v20, v3, v19

    .line 105
    .line 106
    cmp-long v3, v16, v20

    .line 107
    .line 108
    if-nez v3, :cond_2

    .line 109
    .line 110
    goto/16 :goto_d

    .line 111
    .line 112
    :cond_2
    iget v3, v1, Le2/f;->k:I

    .line 113
    .line 114
    if-ne v9, v3, :cond_6

    .line 115
    .line 116
    invoke-virtual {v6}, Le2/m;->j()I

    .line 117
    .line 118
    .line 119
    move-result v3

    .line 120
    sub-int/2addr v3, v4

    .line 121
    rem-int/lit8 v3, v3, 0x5

    .line 122
    .line 123
    add-int/2addr v3, v4

    .line 124
    if-ne v3, v9, :cond_3

    .line 125
    .line 126
    move v12, v4

    .line 127
    :cond_3
    invoke-virtual {v6}, Le2/m;->j()I

    .line 128
    .line 129
    .line 130
    move-result v3

    .line 131
    sub-int/2addr v3, v4

    .line 132
    rem-int/lit8 v3, v3, 0x5

    .line 133
    .line 134
    add-int/2addr v3, v4

    .line 135
    if-ne v3, v5, :cond_4

    .line 136
    .line 137
    move v13, v4

    .line 138
    :cond_4
    if-eqz v12, :cond_5

    .line 139
    .line 140
    if-eqz v13, :cond_5

    .line 141
    .line 142
    move v3, v4

    .line 143
    goto :goto_3

    .line 144
    :cond_5
    move/from16 v3, v19

    .line 145
    .line 146
    :goto_3
    iput-boolean v3, v1, Le2/f;->e:Z

    .line 147
    .line 148
    goto :goto_4

    .line 149
    :catch_0
    move-exception v0

    .line 150
    goto/16 :goto_14

    .line 151
    .line 152
    :cond_6
    :goto_4
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 153
    .line 154
    invoke-virtual {v3}, Le2/X;->F()Z

    .line 155
    .line 156
    .line 157
    move-result v3

    .line 158
    if-eqz v3, :cond_c

    .line 159
    .line 160
    const/16 v3, 0x258

    .line 161
    .line 162
    const/16 v11, 0x7d0

    .line 163
    .line 164
    if-eqz v2, :cond_7

    .line 165
    .line 166
    move/from16 v22, v11

    .line 167
    .line 168
    goto :goto_5

    .line 169
    :cond_7
    move/from16 v22, v3

    .line 170
    .line 171
    :goto_5
    if-eqz v2, :cond_8

    .line 172
    .line 173
    move/from16 v23, v11

    .line 174
    .line 175
    goto :goto_6

    .line 176
    :cond_8
    move/from16 v23, v3

    .line 177
    .line 178
    :goto_6
    mul-int v3, v22, v23

    .line 179
    .line 180
    new-array v3, v3, [B

    .line 181
    .line 182
    iget-object v11, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 183
    .line 184
    iget-object v5, v1, Le2/f;->a:Landroid/content/Context;

    .line 185
    .line 186
    invoke-virtual {v6}, Le2/m;->i()[J

    .line 187
    .line 188
    .line 189
    move-result-object v20

    .line 190
    aget-wide v24, v20, v19

    .line 191
    .line 192
    move-object/from16 v26, v3

    .line 193
    .line 194
    move-object/from16 v21, v5

    .line 195
    .line 196
    move-object/from16 v20, v11

    .line 197
    .line 198
    invoke-virtual/range {v20 .. v26}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->GetImageFromHandle(Landroid/content/Context;IIJ[B)I

    .line 199
    .line 200
    .line 201
    move-object/from16 v21, v26

    .line 202
    .line 203
    const/16 v25, 0x0

    .line 204
    .line 205
    const/16 v26, 0x1

    .line 206
    .line 207
    const/16 v20, 0x0

    .line 208
    .line 209
    const/16 v24, -0x1

    .line 210
    .line 211
    invoke-static/range {v20 .. v26}, Le2/e;->g([B[BIIIZZ)Landroid/graphics/Bitmap;

    .line 212
    .line 213
    .line 214
    move-result-object v3

    .line 215
    if-eqz v3, :cond_a

    .line 216
    .line 217
    new-instance v5, Ljava/io/ByteArrayOutputStream;

    .line 218
    .line 219
    invoke-direct {v5}, Ljava/io/ByteArrayOutputStream;-><init>()V

    .line 220
    .line 221
    .line 222
    sget-object v11, Landroid/graphics/Bitmap$CompressFormat;->JPEG:Landroid/graphics/Bitmap$CompressFormat;

    .line 223
    .line 224
    const/16 v4, 0x64

    .line 225
    .line 226
    invoke-virtual {v3, v11, v4, v5}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z

    .line 227
    .line 228
    .line 229
    iget v4, v1, Le2/f;->k:I

    .line 230
    .line 231
    if-ne v9, v4, :cond_9

    .line 232
    .line 233
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 234
    .line 235
    .line 236
    move-result-object v4

    .line 237
    invoke-virtual {v5}, Ljava/io/ByteArrayOutputStream;->toByteArray()[B

    .line 238
    .line 239
    .line 240
    move-result-object v5

    .line 241
    invoke-virtual {v6}, Le2/m;->j()I

    .line 242
    .line 243
    .line 244
    move-result v11

    .line 245
    invoke-virtual {v4, v5, v11}, Lf2/c;->r([BI)V

    .line 246
    .line 247
    .line 248
    goto :goto_7

    .line 249
    :cond_9
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 250
    .line 251
    .line 252
    move-result-object v4

    .line 253
    invoke-virtual {v5}, Ljava/io/ByteArrayOutputStream;->toByteArray()[B

    .line 254
    .line 255
    .line 256
    move-result-object v5

    .line 257
    invoke-virtual {v4, v5}, Lf2/c;->q([B)V

    # Dactyl fast-lane: also keep this capture by its session ordinal. The store
    # entry points take the record itself so no scratch register is needed here
    # (writing a register at this point fails verification: v0 is a String later).
    invoke-virtual {v4, v5, v6}, Lf2/c;->w3([BLe2/m;)V

    .line 258
    .line 259
    .line 260
    :goto_7
    invoke-virtual {v3}, Landroid/graphics/Bitmap;->recycle()V

    .line 261
    .line 262
    .line 263
    :cond_a
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 264
    .line 265
    invoke-virtual {v3}, Le2/X;->t()Z

    .line 266
    .line 267
    .line 268
    move-result v3

    .line 269
    if-eqz v3, :cond_c

    .line 270
    .line 271
    iget v3, v1, Le2/f;->k:I

    .line 272
    .line 273
    if-ne v9, v3, :cond_b

    .line 274
    .line 275
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 276
    .line 277
    .line 278
    move-result-object v3

    .line 279
    invoke-virtual/range {v21 .. v21}, [B->clone()Ljava/lang/Object;

    .line 280
    .line 281
    .line 282
    move-result-object v4

    .line 283
    check-cast v4, [B

    .line 284
    .line 285
    invoke-virtual {v6}, Le2/m;->j()I

    .line 286
    .line 287
    .line 288
    move-result v5

    .line 289
    invoke-virtual {v3, v4, v5}, Lf2/c;->v([BI)V

    .line 290
    .line 291
    .line 292
    goto :goto_8

    .line 293
    :cond_b
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 294
    .line 295
    .line 296
    move-result-object v3

    .line 297
    invoke-virtual/range {v21 .. v21}, [B->clone()Ljava/lang/Object;

    .line 298
    .line 299
    .line 300
    move-result-object v4

    .line 301
    check-cast v4, [B

    .line 302
    .line 303
    invoke-virtual {v3, v4}, Lf2/c;->u([B)V

    # Dactyl fast-lane: also keep this raw capture by its session ordinal (see above).
    invoke-virtual {v3, v4, v6}, Lf2/c;->x3([BLe2/m;)V

    .line 304
    .line 305
    .line 306
    :cond_c
    :goto_8
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 307
    .line 308
    invoke-virtual {v3}, Le2/X;->F()Z

    .line 309
    .line 310
    .line 311
    move-result v3
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    .line 312
    const-string v4, "16000"

    .line 313
    .line 314
    if-eqz v3, :cond_e

    .line 315
    .line 316
    if-eqz v2, :cond_e

    .line 317
    .line 318
    const/4 v3, 0x1

    .line 319
    :try_start_3
    new-array v5, v3, [I

    .line 320
    .line 321
    invoke-static {v4}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 322
    .line 323
    .line 324
    move-result v3

    .line 325
    new-array v3, v3, [B

    .line 326
    .line 327
    iget-object v4, v1, Le2/f;->b:Le2/F;

    .line 328
    .line 329
    invoke-virtual {v4}, Le2/F;->d0()Z

    .line 330
    .line 331
    .line 332
    move-result v4

    .line 333
    if-eqz v4, :cond_d

    .line 334
    .line 335
    goto/16 :goto_9

    .line 336
    .line 337
    :cond_d
    iget-object v4, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 338
    .line 339
    invoke-virtual {v6}, Le2/m;->i()[J

    .line 340
    .line 341
    .line 342
    move-result-object v6

    .line 343
    aget-wide v30, v6, v19

    .line 344
    .line 345
    iget-object v6, v1, Le2/f;->a:Landroid/content/Context;

    .line 346
    .line 347
    invoke-virtual {v6}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    .line 348
    .line 349
    .line 350
    move-result-object v6

    .line 351
    invoke-static {v6, v7}, Landroid/provider/Settings$Secure;->getString(Landroid/content/ContentResolver;Ljava/lang/String;)Ljava/lang/String;

    .line 352
    .line 353
    .line 354
    move-result-object v36

    .line 355
    const/16 v28, 0x7d0

    .line 356
    .line 357
    const/16 v29, 0x7d0

    .line 358
    .line 359
    const/16 v34, 0x0

    .line 360
    .line 361
    const/16 v35, 0x0

    .line 362
    .line 363
    move-object/from16 v33, v3

    .line 364
    .line 365
    move-object/from16 v27, v4

    .line 366
    .line 367
    move-object/from16 v32, v5

    .line 368
    .line 369
    invoke-virtual/range {v27 .. v36}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->Extract(IIJ[I[B[I[BLjava/lang/String;)I

    .line 370
    .line 371
    .line 372
    move-result v3

    .line 373
    move-object/from16 v4, v33

    .line 374
    .line 375
    if-ltz v3, :cond_15

    .line 376
    .line 377
    aget v3, v32, v19

    .line 378
    .line 379
    new-array v5, v3, [B

    .line 380
    .line 381
    iput-object v5, v1, Le2/f;->p:[B

    .line 382
    .line 383
    move/from16 v6, v19

    .line 384
    .line 385
    invoke-static {v4, v6, v5, v6, v3}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    .line 386
    .line 387
    .line 388
    goto/16 :goto_c

    .line 389
    .line 390
    :cond_e
    const-string v3, "Quality"

    .line 391
    .line 392
    invoke-virtual {v6}, Le2/m;->o()I

    .line 393
    .line 394
    .line 395
    move-result v5

    .line 396
    invoke-static {v5}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 397
    .line 398
    .line 399
    move-result-object v5

    .line 400
    invoke-virtual {v8, v3, v5}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 401
    .line 402
    .line 403
    const-string v3, "PAD"

    .line 404
    .line 405
    invoke-virtual {v6}, Le2/m;->n()I

    .line 406
    .line 407
    .line 408
    move-result v5

    .line 409
    invoke-static {v5}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 410
    .line 411
    .line 412
    move-result-object v5

    .line 413
    invoke-virtual {v8, v3, v5}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 414
    .line 415
    .line 416
    const-string v3, "FingerID"

    .line 417
    .line 418
    invoke-virtual {v6}, Le2/m;->j()I

    .line 419
    .line 420
    .line 421
    move-result v5

    .line 422
    invoke-static {v5}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 423
    .line 424
    .line 425
    move-result-object v5

    .line 426
    invoke-virtual {v8, v3, v5}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 427
    .line 428
    .line 429
    const/4 v3, 0x1

    .line 430
    new-array v5, v3, [I

    .line 431
    .line 432
    invoke-static {v4}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 433
    .line 434
    .line 435
    move-result v3

    .line 436
    new-array v3, v3, [B

    .line 437
    .line 438
    iget-object v11, v1, Le2/f;->b:Le2/F;

    .line 439
    .line 440
    invoke-virtual {v11}, Le2/F;->d0()Z

    .line 441
    .line 442
    .line 443
    move-result v11

    .line 444
    if-eqz v11, :cond_f

    .line 445
    .line 446
    iget v11, v1, Le2/f;->t:I

    .line 447
    .line 448
    const/4 v9, 0x1

    .line 449
    if-le v11, v9, :cond_10

    .line 450
    .line 451
    iget v9, v1, Le2/f;->u:I

    .line 452
    .line 453
    if-lez v9, :cond_10

    .line 454
    .line 455
    :cond_f
    const/16 v19, 0x0

    .line 456
    .line 457
    goto :goto_a

    .line 458
    :cond_10
    :goto_9
    const/4 v9, 0x1

    .line 459
    const/16 v11, -0x3f5

    .line 460
    .line 461
    goto/16 :goto_e

    .line 462
    .line 463
    :goto_a
    filled-new-array/range {v19 .. v19}, [I

    .line 464
    .line 465
    .line 466
    move-result-object v37

    .line 467
    iget-object v9, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 468
    .line 469
    invoke-virtual {v8}, Le2/s;->a()Ljava/lang/String;

    .line 470
    .line 471
    .line 472
    move-result-object v28

    .line 473
    invoke-virtual {v6}, Le2/m;->i()[J

    .line 474
    .line 475
    .line 476
    move-result-object v11

    .line 477
    aget-wide v31, v11, v19

    .line 478
    .line 479
    const/16 v35, 0x0

    .line 480
    .line 481
    const/16 v36, 0x0

    .line 482
    .line 483
    const/16 v29, 0x258

    .line 484
    .line 485
    const/16 v30, 0x258

    .line 486
    .line 487
    move-object/from16 v34, v3

    .line 488
    .line 489
    move-object/from16 v33, v5

    .line 490
    .line 491
    move-object/from16 v27, v9

    .line 492
    .line 493
    invoke-virtual/range {v27 .. v37}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->IIIIlIIl(Ljava/lang/String;IIJ[I[B[I[B[I)I

    .line 494
    .line 495
    .line 496
    move-result v3

    .line 497
    if-ltz v3, :cond_15

    .line 498
    .line 499
    iget v5, v1, Le2/f;->k:I

    .line 500
    .line 501
    const/4 v9, 0x2

    .line 502
    if-ne v9, v5, :cond_11

    .line 503
    .line 504
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 505
    .line 506
    .line 507
    move-result-object v5

    .line 508
    const/16 v19, 0x0

    .line 509
    .line 510
    aget v9, v37, v19

    .line 511
    .line 512
    invoke-virtual {v6}, Le2/m;->j()I

    .line 513
    .line 514
    .line 515
    move-result v11

    .line 516
    invoke-virtual {v5, v9, v11}, Lf2/c;->o(II)V

    .line 517
    .line 518
    .line 519
    goto :goto_b

    .line 520
    :cond_11
    const/4 v9, 0x1

    .line 521
    if-ne v9, v5, :cond_12

    .line 522
    .line 523
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 524
    .line 525
    .line 526
    move-result-object v5

    .line 527
    const/16 v19, 0x0

    .line 528
    .line 529
    aget v9, v37, v19

    .line 530
    .line 531
    invoke-virtual {v5, v9}, Lf2/c;->n(I)V

    .line 532
    .line 533
    .line 534
    :cond_12
    :goto_b
    div-int/lit16 v5, v3, 0x3e8

    .line 535
    .line 536
    mul-int/lit16 v5, v5, 0x3e8

    .line 537
    .line 538
    sub-int v5, v3, v5

    .line 539
    .line 540
    invoke-virtual {v6}, Le2/m;->o()I

    .line 541
    .line 542
    .line 543
    move-result v9

    .line 544
    add-int/2addr v9, v5

    .line 545
    const/16 v21, 0x2

    .line 546
    .line 547
    div-int/lit8 v9, v9, 0x2

    .line 548
    .line 549
    sget-object v5, Le2/n;->d:[I

    .line 550
    .line 551
    iget-object v11, v1, Le2/f;->j:Le2/X;

    .line 552
    .line 553
    invoke-virtual {v11}, Le2/X;->K()I

    .line 554
    .line 555
    .line 556
    move-result v11

    .line 557
    aget v5, v5, v11

    .line 558
    .line 559
    if-nez v2, :cond_13

    .line 560
    .line 561
    invoke-virtual {v6}, Le2/m;->j()I

    .line 562
    .line 563
    .line 564
    move-result v11

    .line 565
    const/16 v20, 0x1

    .line 566
    .line 567
    add-int/lit8 v11, v11, -0x1

    .line 568
    .line 569
    rem-int/lit8 v11, v11, 0x5

    .line 570
    .line 571
    add-int/lit8 v11, v11, 0x1

    .line 572
    .line 573
    sub-int/2addr v5, v11

    .line 574
    :cond_13
    iget-object v11, v1, Le2/f;->j:Le2/X;

    .line 575
    .line 576
    invoke-virtual {v11}, Le2/X;->p()I

    .line 577
    .line 578
    .line 579
    move-result v11

    .line 580
    if-lt v9, v11, :cond_15

    .line 581
    .line 582
    div-int/lit16 v3, v3, 0x3e8

    .line 583
    .line 584
    if-le v3, v5, :cond_15

    .line 585
    .line 586
    iget-object v3, v1, Le2/f;->n:[[[B

    .line 587
    .line 588
    invoke-virtual {v6}, Le2/m;->j()I

    .line 589
    .line 590
    .line 591
    move-result v5

    .line 592
    aget-object v3, v3, v5

    .line 593
    .line 594
    invoke-virtual/range {v34 .. v34}, [B->clone()Ljava/lang/Object;

    .line 595
    .line 596
    .line 597
    move-result-object v5

    .line 598
    check-cast v5, [B

    .line 599
    .line 600
    const/16 v19, 0x0

    .line 601
    .line 602
    aput-object v5, v3, v19

    .line 603
    .line 604
    iget-object v3, v1, Le2/f;->o:[[I

    .line 605
    .line 606
    invoke-virtual {v6}, Le2/m;->j()I

    .line 607
    .line 608
    .line 609
    move-result v5

    .line 610
    aget-object v3, v3, v5

    .line 611
    .line 612
    aget v5, v33, v19

    .line 613
    .line 614
    aput v5, v3, v19

    .line 615
    .line 616
    invoke-virtual {v6}, Le2/m;->g()[J

    .line 617
    .line 618
    .line 619
    move-result-object v3

    .line 620
    if-eqz v3, :cond_14

    .line 621
    .line 622
    aget-wide v22, v3, v19

    .line 623
    .line 624
    cmp-long v5, v22, v16

    .line 625
    .line 626
    if-eqz v5, :cond_14

    .line 627
    .line 628
    const/4 v9, 0x1

    .line 629
    new-array v5, v9, [I

    .line 630
    .line 631
    invoke-static {v4}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 632
    .line 633
    .line 634
    move-result v4

    .line 635
    new-array v4, v4, [B

    .line 636
    .line 637
    iget-object v7, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 638
    .line 639
    invoke-virtual {v8}, Le2/s;->a()Ljava/lang/String;

    .line 640
    .line 641
    .line 642
    move-result-object v28

    .line 643
    const/16 v19, 0x0

    .line 644
    .line 645
    aget-wide v31, v3, v19

    .line 646
    .line 647
    const/16 v36, 0x0

    .line 648
    .line 649
    const/16 v37, 0x0

    .line 650
    .line 651
    const/16 v29, 0x258

    .line 652
    .line 653
    const/16 v30, 0x258

    .line 654
    .line 655
    const/16 v35, 0x0

    .line 656
    .line 657
    move-object/from16 v34, v4

    .line 658
    .line 659
    move-object/from16 v33, v5

    .line 660
    .line 661
    move-object/from16 v27, v7

    .line 662
    .line 663
    invoke-virtual/range {v27 .. v37}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->IIIIlIIl(Ljava/lang/String;IIJ[I[B[I[B[I)I

    .line 664
    .line 665
    .line 666
    move-result v3

    .line 667
    if-ltz v3, :cond_14

    .line 668
    .line 669
    iget-object v3, v1, Le2/f;->n:[[[B

    .line 670
    .line 671
    invoke-virtual {v6}, Le2/m;->j()I

    .line 672
    .line 673
    .line 674
    move-result v4

    .line 675
    aget-object v3, v3, v4

    .line 676
    .line 677
    invoke-virtual/range {v34 .. v34}, [B->clone()Ljava/lang/Object;

    .line 678
    .line 679
    .line 680
    move-result-object v4

    .line 681
    check-cast v4, [B

    .line 682
    .line 683
    const/16 v20, 0x1

    .line 684
    .line 685
    aput-object v4, v3, v20

    .line 686
    .line 687
    iget-object v3, v1, Le2/f;->o:[[I

    .line 688
    .line 689
    invoke-virtual {v6}, Le2/m;->j()I

    .line 690
    .line 691
    .line 692
    move-result v4

    .line 693
    aget-object v3, v3, v4

    .line 694
    .line 695
    const/16 v19, 0x0

    .line 696
    .line 697
    aget v4, v33, v19

    .line 698
    .line 699
    aput v4, v3, v20

    .line 700
    .line 701
    const/4 v15, 0x2

    .line 702
    :cond_14
    :goto_c
    const/4 v11, 0x1

    .line 703
    :goto_d
    add-int/lit8 v14, v14, 0x1

    .line 704
    .line 705
    const/4 v4, 0x1

    .line 706
    const/4 v5, 0x3

    .line 707
    goto/16 :goto_2

    .line 708
    .line 709
    :cond_15
    const/16 v11, -0x3f8

    .line 710
    .line 711
    const/4 v9, 0x1

    .line 712
    goto :goto_e

    .line 713
    :cond_16
    move v9, v4

    .line 714
    :goto_e
    if-ne v11, v9, :cond_22

    .line 715
    .line 716
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 717
    .line 718
    invoke-virtual {v3}, Le2/X;->F()Z

    .line 719
    .line 720
    .line 721
    move-result v3

    .line 722
    if-eqz v3, :cond_17

    .line 723
    .line 724
    if-nez v2, :cond_18

    .line 725
    .line 726
    invoke-direct {v1}, Le2/f;->i()V

    .line 727
    .line 728
    .line 729
    invoke-direct {v1, v15}, Le2/f;->g(I)V

    .line 730
    .line 731
    .line 732
    goto :goto_f

    .line 733
    :cond_17
    invoke-direct {v1, v15}, Le2/f;->d(I)V

    .line 734
    .line 735
    .line 736
    invoke-direct {v1, v15}, Le2/f;->g(I)V

    .line 737
    .line 738
    .line 739
    :cond_18
    :goto_f
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 740
    .line 741
    invoke-virtual {v3}, Le2/X;->W()Z

    .line 742
    .line 743
    .line 744
    move-result v3

    .line 745
    if-eqz v3, :cond_1a

    .line 746
    .line 747
    move/from16 v11, v18

    .line 748
    .line 749
    :cond_19
    :goto_10
    const/16 v20, 0x1

    .line 750
    .line 751
    goto/16 :goto_13

    .line 752
    .line 753
    :cond_1a
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 754
    .line 755
    invoke-virtual {v3}, Le2/X;->R()Z

    .line 756
    .line 757
    .line 758
    move-result v3

    .line 759
    if-eqz v3, :cond_1b

    .line 760
    .line 761
    iget-object v3, v1, Le2/f;->s:[Le2/J;

    .line 762
    .line 763
    iget-object v4, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 764
    .line 765
    iget-object v5, v1, Le2/f;->p:[B

    .line 766
    .line 767
    iget-object v6, v1, Le2/f;->f:Ljava/lang/String;

    .line 768
    .line 769
    iget-object v7, v1, Le2/f;->g:[B

    .line 770
    .line 771
    invoke-static {v4, v5, v6, v7}, Le2/e;->j(Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;[BLjava/lang/String;[B)Le2/J;

    .line 772
    .line 773
    .line 774
    move-result-object v4

    .line 775
    aput-object v4, v3, v10

    .line 776
    .line 777
    const/4 v3, 0x6

    .line 778
    :goto_11
    move v11, v3

    .line 779
    goto :goto_10

    .line 780
    :cond_1b
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 781
    .line 782
    invoke-virtual {v3}, Le2/X;->T()Z

    .line 783
    .line 784
    .line 785
    move-result v3

    .line 786
    if-eqz v3, :cond_20

    .line 787
    .line 788
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 789
    .line 790
    invoke-virtual {v3}, Le2/X;->F()Z

    .line 791
    .line 792
    .line 793
    move-result v3

    .line 794
    if-eqz v3, :cond_1c

    .line 795
    .line 796
    goto/16 :goto_12

    .line 797
    .line 798
    :cond_1c
    iget-object v3, v1, Le2/f;->j:Le2/X;

    .line 799
    .line 800
    invoke-virtual {v3}, Le2/X;->O()Z

    .line 801
    .line 802
    .line 803
    move-result v3

    .line 804
    if-eqz v3, :cond_1d

    .line 805
    .line 806
    new-instance v3, Le2/J;

    .line 807
    .line 808
    invoke-direct {v3}, Le2/J;-><init>()V

    .line 809
    .line 810
    .line 811
    iput-object v3, v1, Le2/f;->r:Le2/J;

    .line 812
    .line 813
    invoke-static {}, Le2/I;->a()Le2/I;

    .line 814
    .line 815
    .line 816
    move-result-object v3

    .line 817
    const/16 v4, 0x20

    .line 818
    .line 819
    invoke-virtual {v3, v4}, Le2/I;->c(I)[B

    .line 820
    .line 821
    .line 822
    move-result-object v3

    .line 823
    invoke-static {}, Le2/I;->a()Le2/I;

    .line 824
    .line 825
    .line 826
    move-result-object v4

    .line 827
    iget-object v5, v1, Le2/f;->p:[B

    .line 828
    .line 829
    invoke-virtual {v4, v5}, Le2/I;->d([B)[B

    .line 830
    .line 831
    .line 832
    move-result-object v4

    .line 833
    iget-object v5, v1, Le2/f;->r:Le2/J;

    .line 834
    .line 835
    invoke-static {}, Le2/I;->a()Le2/I;

    .line 836
    .line 837
    .line 838
    move-result-object v6

    .line 839
    iget-object v7, v1, Le2/f;->g:[B

    .line 840
    .line 841
    invoke-virtual {v6, v4, v3, v7}, Le2/I;->i([B[B[B)[B

    .line 842
    .line 843
    .line 844
    move-result-object v4

    .line 845
    invoke-virtual {v5, v4}, Le2/J;->i([B)V

    .line 846
    .line 847
    .line 848
    iget-object v4, v1, Le2/f;->r:Le2/J;

    .line 849
    .line 850
    invoke-static {}, Le2/I;->a()Le2/I;

    .line 851
    .line 852
    .line 853
    move-result-object v5

    .line 854
    iget-object v6, v1, Le2/f;->p:[B

    .line 855
    .line 856
    iget-object v7, v1, Le2/f;->g:[B

    .line 857
    .line 858
    invoke-virtual {v5, v6, v3, v7}, Le2/I;->i([B[B[B)[B

    .line 859
    .line 860
    .line 861
    move-result-object v5

    .line 862
    invoke-virtual {v4, v5}, Le2/J;->g([B)V

    .line 863
    .line 864
    .line 865
    iget-object v4, v1, Le2/f;->r:Le2/J;

    .line 866
    .line 867
    invoke-static {}, Le2/I;->a()Le2/I;

    .line 868
    .line 869
    .line 870
    move-result-object v5

    .line 871
    new-instance v6, Lf2/f;

    .line 872
    .line 873
    iget-object v7, v1, Le2/f;->f:Ljava/lang/String;

    .line 874
    .line 875
    const/4 v9, 0x0

    .line 876
    invoke-direct {v6, v7, v9}, Lf2/f;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 877
    .line 878
    .line 879
    invoke-virtual {v5, v3, v6}, Le2/I;->h([BLf2/f;)[B

    .line 880
    .line 881
    .line 882
    move-result-object v3

    .line 883
    invoke-virtual {v4, v3}, Le2/J;->e([B)V

    .line 884
    .line 885
    .line 886
    iget-object v3, v1, Le2/f;->r:Le2/J;

    .line 887
    .line 888
    const/4 v9, 0x1

    .line 889
    invoke-virtual {v3, v9}, Le2/J;->d(I)V

    .line 890
    .line 891
    .line 892
    goto/16 :goto_12

    .line 893
    .line 894
    :cond_1d
    iget-object v3, v1, Le2/f;->a:Landroid/content/Context;

    .line 895
    .line 896
    iget-object v4, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 897
    .line 898
    iget v5, v1, Le2/f;->k:I

    .line 899
    .line 900
    iget-object v6, v1, Le2/f;->p:[B

    .line 901
    .line 902
    iget-object v9, v1, Le2/f;->g:[B

    .line 903
    .line 904
    invoke-static {v3, v4, v5, v6, v9}, Le2/e;->h(Landroid/content/Context;Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;I[B[B)Le2/J;

    .line 905
    .line 906
    .line 907
    move-result-object v3

    .line 908
    iput-object v3, v1, Le2/f;->r:Le2/J;

    .line 909
    .line 910
    invoke-virtual {v3}, Le2/J;->n()I

    .line 911
    .line 912
    .line 913
    move-result v3

    .line 914
    const/4 v9, 0x1

    .line 915
    if-ne v9, v3, :cond_1f

    .line 916
    .line 917
    iget-object v3, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 918
    .line 919
    invoke-static {v0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 920
    .line 921
    .line 922
    move-result v28

    .line 923
    iget-object v4, v1, Le2/f;->r:Le2/J;

    .line 924
    .line 925
    invoke-virtual {v4}, Le2/J;->h()[B

    .line 926
    .line 927
    .line 928
    move-result-object v4

    .line 929
    array-length v4, v4

    .line 930
    iget-object v5, v1, Le2/f;->r:Le2/J;

    .line 931
    .line 932
    invoke-virtual {v5}, Le2/J;->h()[B

    .line 933
    .line 934
    .line 935
    move-result-object v30

    .line 936
    iget-object v5, v1, Le2/f;->p:[B

    .line 937
    .line 938
    array-length v6, v5

    .line 939
    iget-object v9, v1, Le2/f;->a:Landroid/content/Context;

    .line 940
    .line 941
    invoke-virtual {v9}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    .line 942
    .line 943
    .line 944
    move-result-object v9

    .line 945
    invoke-static {v9, v7}, Landroid/provider/Settings$Secure;->getString(Landroid/content/ContentResolver;Ljava/lang/String;)Ljava/lang/String;

    .line 946
    .line 947
    .line 948
    move-result-object v34

    .line 949
    const/16 v33, 0x0

    .line 950
    .line 951
    move-object/from16 v27, v3

    .line 952
    .line 953
    move/from16 v29, v4

    .line 954
    .line 955
    move-object/from16 v32, v5

    .line 956
    .line 957
    move/from16 v31, v6

    .line 958
    .line 959
    invoke-virtual/range {v27 .. v34}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->MatchSTD(II[BI[BILjava/lang/String;)I

    .line 960
    .line 961
    .line 962
    move-result v3

    .line 963
    iget-object v4, v1, Le2/f;->r:Le2/J;

    .line 964
    .line 965
    invoke-virtual {v4, v3}, Le2/J;->a(I)V

    .line 966
    .line 967
    .line 968
    invoke-static {}, Le2/I;->a()Le2/I;

    .line 969
    .line 970
    .line 971
    move-result-object v4

    .line 972
    iget-object v5, v1, Le2/f;->p:[B

    .line 973
    .line 974
    invoke-virtual {v4, v5}, Le2/I;->d([B)[B

    .line 975
    .line 976
    .line 977
    move-result-object v4

    .line 978
    iget-object v5, v1, Le2/f;->r:Le2/J;

    .line 979
    .line 980
    invoke-virtual {v5, v4}, Le2/J;->i([B)V

    .line 981
    .line 982
    .line 983
    iget-object v4, v1, Le2/f;->j:Le2/X;

    .line 984
    .line 985
    invoke-virtual {v4}, Le2/X;->r0()I

    .line 986
    .line 987
    .line 988
    move-result v4

    .line 989
    iget-object v5, v1, Le2/f;->j:Le2/X;

    .line 990
    .line 991
    invoke-virtual {v5}, Le2/X;->f()I

    .line 992
    .line 993
    .line 994
    move-result v5

    .line 995
    const/4 v9, 0x1

    .line 996
    add-int/2addr v5, v9

    .line 997
    mul-int/2addr v4, v5

    .line 998
    sget v5, Le2/n;->j:I

    .line 999
    .line 1000
    add-int/2addr v5, v9

    .line 1001
    div-int/2addr v4, v5

    .line 1002
    if-le v3, v4, :cond_1e

    .line 1003
    .line 1004
    iget-object v3, v1, Le2/f;->r:Le2/J;

    .line 1005
    .line 1006
    invoke-virtual {v3, v9}, Le2/J;->d(I)V

    .line 1007
    .line 1008
    .line 1009
    goto :goto_12

    .line 1010
    :cond_1e
    iget-object v3, v1, Le2/f;->r:Le2/J;

    .line 1011
    .line 1012
    const/4 v9, 0x2

    .line 1013
    invoke-virtual {v3, v9}, Le2/J;->d(I)V

    .line 1014
    .line 1015
    .line 1016
    :cond_1f
    :goto_12
    const/16 v3, 0xb

    .line 1017
    .line 1018
    goto/16 :goto_11

    .line 1019
    .line 1020
    :cond_20
    const/4 v9, 0x2

    .line 1021
    iget-object v3, v1, Le2/f;->m:[B

    .line 1022
    .line 1023
    if-eqz v3, :cond_19

    .line 1024
    .line 1025
    iget-object v3, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 1026
    .line 1027
    invoke-static {v0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 1028
    .line 1029
    .line 1030
    move-result v28

    .line 1031
    iget-object v4, v1, Le2/f;->m:[B

    .line 1032
    .line 1033
    array-length v5, v4

    .line 1034
    iget-object v6, v1, Le2/f;->p:[B

    .line 1035
    .line 1036
    array-length v11, v6

    .line 1037
    iget-object v14, v1, Le2/f;->a:Landroid/content/Context;

    .line 1038
    .line 1039
    invoke-virtual {v14}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    .line 1040
    .line 1041
    .line 1042
    move-result-object v14

    .line 1043
    invoke-static {v14, v7}, Landroid/provider/Settings$Secure;->getString(Landroid/content/ContentResolver;Ljava/lang/String;)Ljava/lang/String;

    .line 1044
    .line 1045
    .line 1046
    move-result-object v34

    .line 1047
    const/16 v33, 0x0

    .line 1048
    .line 1049
    move-object/from16 v27, v3

    .line 1050
    .line 1051
    move-object/from16 v30, v4

    .line 1052
    .line 1053
    move/from16 v29, v5

    .line 1054
    .line 1055
    move-object/from16 v32, v6

    .line 1056
    .line 1057
    move/from16 v31, v11

    .line 1058
    .line 1059
    invoke-virtual/range {v27 .. v34}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->MatchSTD(II[BI[BILjava/lang/String;)I

    .line 1060
    .line 1061
    .line 1062
    move-result v3

    .line 1063
    iget-object v4, v1, Le2/f;->j:Le2/X;

    .line 1064
    .line 1065
    invoke-virtual {v4}, Le2/X;->r0()I

    .line 1066
    .line 1067
    .line 1068
    move-result v4

    .line 1069
    iget-object v5, v1, Le2/f;->j:Le2/X;

    .line 1070
    .line 1071
    invoke-virtual {v5}, Le2/X;->f()I

    .line 1072
    .line 1073
    .line 1074
    move-result v5

    .line 1075
    const/16 v20, 0x1

    .line 1076
    .line 1077
    add-int/lit8 v5, v5, 0x1

    .line 1078
    .line 1079
    mul-int/2addr v4, v5

    .line 1080
    sget v5, Le2/n;->j:I

    .line 1081
    .line 1082
    add-int/lit8 v5, v5, 0x1

    .line 1083
    .line 1084
    div-int/2addr v4, v5
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_0

    .line 1085
    if-le v3, v4, :cond_21

    .line 1086
    .line 1087
    move/from16 v11, v20

    .line 1088
    .line 1089
    goto :goto_13

    .line 1090
    :cond_21
    move v11, v9

    .line 1091
    goto :goto_13

    .line 1092
    :cond_22
    move/from16 v20, v9

    .line 1093
    .line 1094
    :goto_13
    add-int/lit8 v10, v10, 0x1

    .line 1095
    .line 1096
    move/from16 v4, v20

    .line 1097
    .line 1098
    const/4 v5, 0x3

    .line 1099
    goto/16 :goto_1

    .line 1100
    .line 1101
    :cond_23
    const-wide/16 v16, 0x0

    .line 1102
    .line 1103
    # Dactyl fast-lane: a session that ends by skipping the remaining fingers has no
    # record for the later ordinals, and the pristine loop then finishes with the
    # invalid-quality code, which the completion callback treats as a no-close toast.
    # The captures that were taken are already stored by ordinal, so report success
    # whenever at least one was stored this session.
    sget-boolean v0, Lf2/c;->dactylStored:Z

    if-eqz v0, :cond_dactyl_ret

    const/4 v11, 0x1

    :cond_dactyl_ret
    goto :goto_15

    .line 1104
    :catch_1
    move-exception v0

    .line 1105
    const-wide/16 v16, 0x0

    .line 1106
    .line 1107
    :goto_14
    invoke-virtual {v0}, Ljava/lang/Throwable;->printStackTrace()V

    .line 1108
    .line 1109
    .line 1110
    const/4 v11, -0x1

    .line 1111
    :goto_15
    const/4 v6, 0x0

    .line 1112
    :goto_16
    iget-object v0, v1, Le2/f;->h:Ljava/util/ArrayList;

    .line 1113
    .line 1114
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    .line 1115
    .line 1116
    .line 1117
    move-result v0

    .line 1118
    if-ge v6, v0, :cond_26

    .line 1119
    .line 1120
    iget-object v0, v1, Le2/f;->h:Ljava/util/ArrayList;

    .line 1121
    .line 1122
    invoke-virtual {v0, v6}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 1123
    .line 1124
    .line 1125
    move-result-object v0

    .line 1126
    check-cast v0, Le2/m;

    .line 1127
    .line 1128
    invoke-virtual {v0}, Le2/m;->i()[J

    .line 1129
    .line 1130
    .line 1131
    move-result-object v2

    .line 1132
    const/16 v19, 0x0

    .line 1133
    .line 1134
    if-eqz v2, :cond_24

    .line 1135
    .line 1136
    aget-wide v3, v2, v19

    .line 1137
    .line 1138
    cmp-long v3, v16, v3

    .line 1139
    .line 1140
    if-eqz v3, :cond_24

    .line 1141
    .line 1142
    iget-object v3, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 1143
    .line 1144
    invoke-virtual {v3, v2}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->FreeHandle([J)I

    .line 1145
    .line 1146
    .line 1147
    aput-wide v16, v2, v19

    .line 1148
    .line 1149
    :cond_24
    invoke-virtual {v0}, Le2/m;->g()[J

    .line 1150
    .line 1151
    .line 1152
    move-result-object v0

    .line 1153
    if-eqz v0, :cond_25

    .line 1154
    .line 1155
    aget-wide v2, v0, v19

    .line 1156
    .line 1157
    cmp-long v2, v16, v2

    .line 1158
    .line 1159
    if-eqz v2, :cond_25

    .line 1160
    .line 1161
    iget-object v2, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 1162
    .line 1163
    invoke-virtual {v2, v0}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->FreeHandle([J)I

    .line 1164
    .line 1165
    .line 1166
    aput-wide v16, v0, v19

    .line 1167
    .line 1168
    :cond_25
    add-int/lit8 v6, v6, 0x1

    .line 1169
    .line 1170
    goto :goto_16

    .line 1171
    :cond_26
    return v11
.end method

# Dactyl l10n-queue: the verification result the last capture reported. A plain getter,
# so a check never changes what this instance remembers about the capture.
.method protected a0()I
    .locals 1

    iget-boolean v0, p0, Le2/f;->e:Z

    return v0
.end method

# Dactyl l10n-queue: the capture path's entry point. a_sub() is the pristine a() above;
# its result is stored as a real boolean so the guard in d(I) can tell a verification
# verdict apart from the capture ordinal d() publishes.
.method private a()I
    .locals 2

    invoke-direct {p0}, Le2/f;->a_sub()I

    move-result v0

    # Dactyl l10n-queue: only a verified print may be enrolled. When verification fails the
    # capture is still published below, by its session ordinal, and stored as a template
    # nothing checked: that is how an enrollment ended up holding one unchecked print. It
    # also resets the session record list, which stops this capture counting toward an
    # enrollment that is already finished.
    if-nez v0, :cond_dactyl_store

    return v0

    :cond_dactyl_store
    # e is declared Z: an int must never be written through it, or ART rejects the whole
    # class on verification and the process dies the moment a capture completes.
    const/4 v1, 0x0

    iput-boolean v1, p0, Le2/f;->e:Z

    return v0
.end method

.method static synthetic b(Le2/f;)Le2/F;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/f;->b:Le2/F;

    .line 2
    .line 3
    return-object p0
.end method

.method private d_sub(I)V
    .locals 20

    .line 1
    move-object/from16 v0, p0

    .line 2
    .line 3
    move/from16 v1, p1

    .line 4
    .line 5
    iget v2, v0, Le2/f;->k:I

    .line 6
    .line 7
    const/4 v3, 0x1

    .line 8
    const/4 v4, 0x3

    .line 9
    if-ne v4, v2, :cond_0

    .line 10
    .line 11
    goto :goto_0

    .line 12
    :cond_0
    if-ne v3, v2, :cond_1

    .line 13
    .line 14
    move v4, v3

    .line 15
    goto :goto_0

    .line 16
    :cond_1
    iget-object v2, v0, Le2/f;->j:Le2/X;

    .line 17
    .line 18
    invoke-virtual {v2}, Le2/X;->l0()I

    .line 19
    .line 20
    .line 21
    move-result v4

    .line 22
    :goto_0
    const/4 v2, 0x0

    .line 23
    const/4 v5, -0x1

    .line 24
    move v6, v2

    .line 25
    move v7, v5

    .line 26
    move v8, v7

    .line 27
    :goto_1
    const/16 v9, 0xb

    .line 28
    .line 29
    if-ge v6, v9, :cond_5

    .line 30
    .line 31
    if-eq v7, v5, :cond_2

    .line 32
    .line 33
    goto :goto_4

    .line 34
    :cond_2
    move v9, v2

    .line 35
    :goto_2
    if-ge v9, v1, :cond_4

    .line 36
    .line 37
    iget-object v10, v0, Le2/f;->o:[[I

    .line 38
    .line 39
    aget-object v10, v10, v6

    .line 40
    .line 41
    aget v10, v10, v9

    .line 42
    .line 43
    if-lez v10, :cond_3

    .line 44
    .line 45
    move v7, v6

    .line 46
    move v8, v9

    .line 47
    goto :goto_3

    .line 48
    :cond_3
    add-int/lit8 v9, v9, 0x1

    .line 49
    .line 50
    goto :goto_2

    .line 51
    :cond_4
    :goto_3
    add-int/lit8 v6, v6, 0x1

    .line 52
    .line 53
    goto :goto_1

    .line 54
    :cond_5
    :goto_4
    const-string v5, "16000"

    .line 55
    .line 56
    invoke-static {v5}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 57
    .line 58
    .line 59
    move-result v5

    .line 60
    mul-int/2addr v5, v4

    .line 61
    mul-int/2addr v5, v1

    .line 62
    new-array v13, v5, [B

    .line 63
    .line 64
    iget-object v4, v0, Le2/f;->n:[[[B

    .line 65
    .line 66
    aget-object v4, v4, v7

    .line 67
    .line 68
    aget-object v4, v4, v8

    .line 69
    .line 70
    iget-object v5, v0, Le2/f;->o:[[I

    .line 71
    .line 72
    aget-object v5, v5, v7

    .line 73
    .line 74
    aget v5, v5, v8

    .line 75
    .line 76
    invoke-static {v4, v2, v13, v2, v5}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    .line 77
    .line 78
    .line 79
    iget-object v4, v0, Le2/f;->o:[[I

    .line 80
    .line 81
    aget-object v4, v4, v7

    .line 82
    .line 83
    aget v4, v4, v8

    .line 84
    .line 85
    filled-new-array {v4}, [I

    .line 86
    .line 87
    .line 88
    move-result-object v18

    .line 89
    move v14, v2

    .line 90
    :goto_5
    if-ge v14, v9, :cond_9

    .line 91
    .line 92
    move v4, v2

    .line 93
    :goto_6
    if-ge v4, v1, :cond_8

    .line 94
    .line 95
    if-ne v14, v7, :cond_6

    .line 96
    .line 97
    if-ne v4, v8, :cond_6

    .line 98
    .line 99
    goto :goto_7

    .line 100
    :cond_6
    iget-object v5, v0, Le2/f;->o:[[I

    .line 101
    .line 102
    aget-object v5, v5, v14

    .line 103
    .line 104
    aget v5, v5, v4

    .line 105
    .line 106
    if-ge v5, v3, :cond_7

    .line 107
    .line 108
    goto :goto_7

    .line 109
    :cond_7
    iget-object v6, v0, Le2/f;->n:[[[B

    .line 110
    .line 111
    aget-object v6, v6, v14

    .line 112
    .line 113
    aget-object v6, v6, v4

    .line 114
    .line 115
    invoke-virtual {v6}, [B->clone()Ljava/lang/Object;

    .line 116
    .line 117
    .line 118
    move-result-object v6

    .line 119
    move-object/from16 v17, v6

    .line 120
    .line 121
    check-cast v17, [B

    .line 122
    .line 123
    iget-object v10, v0, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 124
    .line 125
    const-string v6, "2"

    .line 126
    .line 127
    invoke-static {v6}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 128
    .line 129
    .line 130
    move-result v11

    .line 131
    aget v12, v18, v2

    .line 132
    .line 133
    const/4 v15, 0x0

    .line 134
    move-object/from16 v19, v13

    .line 135
    .line 136
    move/from16 v16, v5

    .line 137
    .line 138
    invoke-virtual/range {v10 .. v19}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->GetMultiViewTemplateSTD(II[BIII[B[I[B)I

    .line 139
    .line 140
    .line 141
    :goto_7
    add-int/lit8 v4, v4, 0x1

    .line 142
    .line 143
    goto :goto_6

    .line 144
    :cond_8
    add-int/lit8 v14, v14, 0x1

    .line 145
    .line 146
    goto :goto_5

    .line 147
    :cond_9
    aget v1, v18, v2

    .line 148
    .line 149
    new-array v3, v1, [B

    .line 150
    .line 151
    iput-object v3, v0, Le2/f;->p:[B

    .line 152
    .line 153
    invoke-static {v13, v2, v3, v2, v1}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    .line 154
    .line 155
    .line 156
    return-void
.end method

# Dactyl l10n-queue: report a capture only when it was verified. d_sub() is the pristine
# d(I) above: it publishes the capture by its session ordinal and returns. That ordinal is
# not a verification result - under the ordinal store the capture path never runs a()
# against a template, and the record the result transaction later reads only carries the
# last capture's view. Passing it on closes the enrollment as a success with one print.
# a_sub() runs the same verification a() would and leaves this instance's record alone, so
# one helper call reads the verification result without another capture.
.method private d(I)V
    .locals 4

    invoke-direct {p0, p1}, Le2/f;->d_sub(I)V

    const/4 v1, 0x0

    if-ge v1, p1, :cond_dactyl_guard_done

    invoke-direct {p0}, Le2/f;->a_sub()I

    move-result v2

    # e is declared Z. Store a real boolean, never the raw int, or the verifier rejects
    # this class and every capture completion kills the process.
    const/4 v3, 0x0

    if-eqz v2, :cond_dactyl_guard_store

    const/4 v3, 0x1

    :cond_dactyl_guard_store
    iput-boolean v3, p0, Le2/f;->e:Z

    :cond_dactyl_guard_done
    return-void
.end method

.method private f()I
    .locals 27

    .line 1
    move-object/from16 v1, p0

    .line 2
    .line 3
    iget v0, v1, Le2/f;->k:I

    .line 4
    .line 5
    const/4 v2, 0x1

    .line 6
    const/4 v3, 0x0

    .line 7
    const/4 v4, 0x3

    .line 8
    if-ne v4, v0, :cond_0

    .line 9
    .line 10
    move v5, v2

    .line 11
    goto :goto_0

    .line 12
    :cond_0
    move v5, v3

    .line 13
    :goto_0
    const/4 v6, 0x2

    .line 14
    if-ne v6, v0, :cond_1

    .line 15
    .line 16
    move v0, v2

    .line 17
    goto :goto_1

    .line 18
    :cond_1
    move v0, v3

    .line 19
    :goto_1
    if-eqz v5, :cond_2

    .line 20
    .line 21
    move v0, v4

    .line 22
    goto :goto_2

    .line 23
    :cond_2
    if-eqz v0, :cond_3

    .line 24
    .line 25
    iget-object v0, v1, Le2/f;->j:Le2/X;

    .line 26
    .line 27
    invoke-virtual {v0}, Le2/X;->l0()I

    .line 28
    .line 29
    .line 30
    move-result v0

    .line 31
    goto :goto_2

    .line 32
    :cond_3
    move v0, v2

    .line 33
    :goto_2
    :try_start_0
    new-instance v7, Le2/s;

    .line 34
    .line 35
    iget-object v8, v1, Le2/f;->a:Landroid/content/Context;

    .line 36
    .line 37
    invoke-direct {v7, v8}, Le2/s;-><init>(Landroid/content/Context;)V

    .line 38
    .line 39
    .line 40
    const-string v8, "TemplateType"

    .line 41
    .line 42
    iget-object v9, v1, Le2/f;->j:Le2/X;

    .line 43
    .line 44
    invoke-virtual {v9}, Le2/X;->o()I

    .line 45
    .line 46
    .line 47
    move-result v9

    .line 48
    invoke-static {v9}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 49
    .line 50
    .line 51
    move-result-object v9

    .line 52
    invoke-virtual {v7, v8, v9}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 53
    .line 54
    .line 55
    const-string v8, "SecurityLevel"

    .line 56
    .line 57
    iget-object v9, v1, Le2/f;->j:Le2/X;

    .line 58
    .line 59
    invoke-virtual {v9}, Le2/X;->f()I

    .line 60
    .line 61
    .line 62
    move-result v9

    .line 63
    invoke-static {v9}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 64
    .line 65
    .line 66
    move-result-object v9

    .line 67
    invoke-virtual {v7, v8, v9}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 68
    .line 69
    .line 70
    const-string v8, "EncryptionType"

    .line 71
    .line 72
    iget-object v9, v1, Le2/f;->j:Le2/X;

    .line 73
    .line 74
    invoke-virtual {v9}, Le2/X;->Y()I

    .line 75
    .line 76
    .line 77
    move-result v9

    .line 78
    invoke-static {v9}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 79
    .line 80
    .line 81
    move-result-object v9

    .line 82
    invoke-virtual {v7, v8, v9}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 83
    .line 84
    .line 85
    move v8, v3

    .line 86
    move v9, v8

    .line 87
    move v10, v9

    .line 88
    move v11, v6

    .line 89
    :goto_3
    const-wide/16 v12, 0x0

    .line 90
    .line 91
    if-ge v8, v0, :cond_a

    .line 92
    .line 93
    iget-object v14, v1, Le2/f;->h:Ljava/util/ArrayList;

    .line 94
    .line 95
    invoke-virtual {v14, v8}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 96
    .line 97
    .line 98
    move-result-object v14

    .line 99
    check-cast v14, Le2/m;

    .line 100
    .line 101
    iget-object v15, v1, Le2/f;->l:[J

    .line 102
    .line 103
    if-eqz v15, :cond_4

    .line 104
    .line 105
    invoke-virtual {v14}, Le2/m;->j()I

    .line 106
    .line 107
    .line 108
    move-result v16

    .line 109
    aget-wide v16, v15, v16

    .line 110
    .line 111
    cmp-long v15, v12, v16

    .line 112
    .line 113
    if-eqz v15, :cond_4

    .line 114
    .line 115
    invoke-virtual {v14}, Le2/m;->i()[J

    .line 116
    .line 117
    .line 118
    move-result-object v15

    .line 119
    aget-wide v16, v15, v3

    .line 120
    .line 121
    cmp-long v15, v12, v16

    .line 122
    .line 123
    if-nez v15, :cond_5

    .line 124
    .line 125
    :cond_4
    move/from16 v25, v3

    .line 126
    .line 127
    const/16 v26, -0x1

    .line 128
    .line 129
    goto/16 :goto_b

    .line 130
    .line 131
    :cond_5
    iget v11, v1, Le2/f;->k:I

    .line 132
    .line 133
    if-ne v6, v11, :cond_9

    .line 134
    .line 135
    invoke-virtual {v14}, Le2/m;->j()I

    .line 136
    .line 137
    .line 138
    move-result v11

    .line 139
    sub-int/2addr v11, v2

    .line 140
    rem-int/lit8 v11, v11, 0x5

    .line 141
    .line 142
    add-int/2addr v11, v2

    .line 143
    if-ne v11, v6, :cond_6

    .line 144
    .line 145
    move v9, v2

    .line 146
    :cond_6
    invoke-virtual {v14}, Le2/m;->j()I

    .line 147
    .line 148
    .line 149
    move-result v11

    .line 150
    sub-int/2addr v11, v2

    .line 151
    rem-int/lit8 v11, v11, 0x5

    .line 152
    .line 153
    add-int/2addr v11, v2

    .line 154
    if-ne v11, v4, :cond_7

    .line 155
    .line 156
    move v10, v2

    .line 157
    :cond_7
    if-eqz v9, :cond_8

    .line 158
    .line 159
    if-eqz v10, :cond_8

    .line 160
    .line 161
    move v11, v2

    .line 162
    goto :goto_4

    .line 163
    :cond_8
    move v11, v3

    .line 164
    :goto_4
    iput-boolean v11, v1, Le2/f;->e:Z

    .line 165
    .line 166
    goto :goto_5

    .line 167
    :catch_0
    move-exception v0

    .line 168
    const/16 v26, -0x1

    .line 169
    .line 170
    goto/16 :goto_e

    .line 171
    .line 172
    :cond_9
    :goto_5
    const-string v11, "Quality"

    .line 173
    .line 174
    invoke-virtual {v14}, Le2/m;->o()I

    .line 175
    .line 176
    .line 177
    move-result v15

    .line 178
    invoke-static {v15}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 179
    .line 180
    .line 181
    move-result-object v15

    .line 182
    invoke-virtual {v7, v11, v15}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 183
    .line 184
    .line 185
    const-string v11, "PAD"

    .line 186
    .line 187
    invoke-virtual {v14}, Le2/m;->n()I

    .line 188
    .line 189
    .line 190
    move-result v15

    .line 191
    invoke-static {v15}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 192
    .line 193
    .line 194
    move-result-object v15

    .line 195
    invoke-virtual {v7, v11, v15}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 196
    .line 197
    .line 198
    const-string v11, "FingerID"

    .line 199
    .line 200
    invoke-virtual {v14}, Le2/m;->j()I

    .line 201
    .line 202
    .line 203
    move-result v15

    .line 204
    invoke-static {v15}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 205
    .line 206
    .line 207
    move-result-object v15

    .line 208
    invoke-virtual {v7, v11, v15}, Le2/s;->b(Ljava/lang/String;Ljava/lang/String;)V

    .line 209
    .line 210
    .line 211
    new-array v11, v2, [I

    .line 212
    .line 213
    iget-object v15, v1, Le2/f;->b:Le2/F;

    .line 214
    .line 215
    invoke-virtual {v15}, Le2/F;->d0()Z

    .line 216
    .line 217
    .line 218
    move-result v15

    .line 219
    if-eqz v15, :cond_b

    .line 220
    .line 221
    const/16 v11, -0x3f5

    .line 222
    .line 223
    :cond_a
    move/from16 v25, v3

    .line 224
    .line 225
    const/16 v26, -0x1

    .line 226
    .line 227
    goto/16 :goto_c

    .line 228
    .line 229
    :cond_b
    iget-object v15, v1, Le2/f;->j:Le2/X;

    .line 230
    .line 231
    invoke-virtual {v15}, Le2/X;->m()Z

    .line 232
    .line 233
    .line 234
    move-result v15

    .line 235
    if-eqz v15, :cond_e

    .line 236
    .line 237
    iget-object v15, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 238
    .line 239
    invoke-virtual {v7}, Le2/s;->a()Ljava/lang/String;

    .line 240
    .line 241
    .line 242
    move-result-object v17

    .line 243
    invoke-virtual {v14}, Le2/m;->i()[J

    .line 244
    .line 245
    .line 246
    move-result-object v16

    .line 247
    aget-wide v20, v16, v3

    .line 248
    .line 249
    move/from16 v25, v3

    .line 250
    .line 251
    iget-object v3, v1, Le2/f;->l:[J

    .line 252
    .line 253
    invoke-virtual {v14}, Le2/m;->j()I

    .line 254
    .line 255
    .line 256
    move-result v16

    .line 257
    aget-wide v22, v3, v16

    .line 258
    .line 259
    const/16 v18, 0x258

    .line 260
    .line 261
    const/16 v19, 0x258

    .line 262
    .line 263
    move-object/from16 v24, v11

    .line 264
    .line 265
    move-object/from16 v16, v15

    .line 266
    .line 267
    invoke-virtual/range {v16 .. v24}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->MTE_Match(Ljava/lang/String;IIJJ[I)I

    .line 268
    .line 269
    .line 270
    move-result v3

    .line 271
    if-ltz v3, :cond_d

    .line 272
    .line 273
    aget v11, v24, v25

    .line 274
    .line 275
    if-eq v11, v2, :cond_c

    .line 276
    .line 277
    goto :goto_7

    .line 278
    :cond_c
    :goto_6
    const/16 v26, -0x1

    .line 279
    .line 280
    goto/16 :goto_9

    .line 281
    .line 282
    :cond_d
    :goto_7
    iget-object v3, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 283
    .line 284
    invoke-virtual {v7}, Le2/s;->a()Ljava/lang/String;

    .line 285
    .line 286
    .line 287
    move-result-object v17

    .line 288
    invoke-virtual {v14}, Le2/m;->g()[J

    .line 289
    .line 290
    .line 291
    move-result-object v11

    .line 292
    aget-wide v20, v11, v25

    .line 293
    .line 294
    iget-object v11, v1, Le2/f;->l:[J

    .line 295
    .line 296
    invoke-virtual {v14}, Le2/m;->j()I

    .line 297
    .line 298
    .line 299
    move-result v14

    .line 300
    aget-wide v22, v11, v14

    .line 301
    .line 302
    const/16 v18, 0x258

    .line 303
    .line 304
    const/16 v19, 0x258

    .line 305
    .line 306
    move-object/from16 v16, v3

    .line 307
    .line 308
    invoke-virtual/range {v16 .. v24}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->MTE_Match(Ljava/lang/String;IIJJ[I)I

    .line 309
    .line 310
    .line 311
    move-result v3

    .line 312
    goto :goto_6

    .line 313
    :cond_e
    move/from16 v25, v3

    .line 314
    .line 315
    move-object/from16 v24, v11

    .line 316
    .line 317
    iget-object v3, v1, Le2/f;->a:Landroid/content/Context;

    .line 318
    .line 319
    iget-object v11, v1, Le2/f;->l:[J

    .line 320
    .line 321
    invoke-virtual {v14}, Le2/m;->j()I

    .line 322
    .line 323
    .line 324
    move-result v15
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 325
    const/16 v26, -0x1

    .line 326
    .line 327
    :try_start_1
    aget-wide v4, v11, v15

    .line 328
    .line 329
    invoke-static {v3, v4, v5}, Le2/e;->e(Landroid/content/Context;J)J

    .line 330
    .line 331
    .line 332
    move-result-wide v22

    .line 333
    iget-object v3, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 334
    .line 335
    invoke-virtual {v7}, Le2/s;->a()Ljava/lang/String;

    .line 336
    .line 337
    .line 338
    move-result-object v17

    .line 339
    invoke-virtual {v14}, Le2/m;->i()[J

    .line 340
    .line 341
    .line 342
    move-result-object v4

    .line 343
    aget-wide v20, v4, v25

    .line 344
    .line 345
    const/16 v18, 0x258

    .line 346
    .line 347
    const/16 v19, 0x258

    .line 348
    .line 349
    move-object/from16 v16, v3

    .line 350
    .line 351
    invoke-virtual/range {v16 .. v24}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->MTE_Match(Ljava/lang/String;IIJJ[I)I

    .line 352
    .line 353
    .line 354
    move-result v3

    .line 355
    if-ltz v3, :cond_f

    .line 356
    .line 357
    aget v4, v24, v25

    .line 358
    .line 359
    if-eq v4, v2, :cond_10

    .line 360
    .line 361
    goto :goto_8

    .line 362
    :catch_1
    move-exception v0

    .line 363
    goto/16 :goto_e

    .line 364
    .line 365
    :cond_f
    :goto_8
    iget-object v3, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 366
    .line 367
    invoke-virtual {v7}, Le2/s;->a()Ljava/lang/String;

    .line 368
    .line 369
    .line 370
    move-result-object v17

    .line 371
    invoke-virtual {v14}, Le2/m;->g()[J

    .line 372
    .line 373
    .line 374
    move-result-object v4

    .line 375
    aget-wide v20, v4, v25

    .line 376
    .line 377
    const/16 v18, 0x258

    .line 378
    .line 379
    const/16 v19, 0x258

    .line 380
    .line 381
    move-object/from16 v16, v3

    .line 382
    .line 383
    invoke-virtual/range {v16 .. v24}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->MTE_Match(Ljava/lang/String;IIJJ[I)I

    .line 384
    .line 385
    .line 386
    move-result v3

    .line 387
    :cond_10
    iget-object v4, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 388
    .line 389
    new-array v5, v2, [J

    .line 390
    .line 391
    aput-wide v22, v5, v25

    .line 392
    .line 393
    invoke-virtual {v4, v5}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->SecureObjectFree([J)I

    .line 394
    .line 395
    .line 396
    :goto_9
    if-gez v3, :cond_11

    .line 397
    .line 398
    iput v3, v1, Le2/f;->v:I

    .line 399
    .line 400
    move/from16 v11, v26

    .line 401
    .line 402
    goto :goto_a

    .line 403
    :cond_11
    aget v3, v24, v25

    .line 404
    .line 405
    if-ne v3, v2, :cond_12

    .line 406
    .line 407
    move v11, v2

    .line 408
    goto :goto_a

    .line 409
    :cond_12
    move v11, v6

    .line 410
    :goto_a
    if-ne v11, v2, :cond_13

    .line 411
    .line 412
    goto :goto_c

    .line 413
    :cond_13
    :goto_b
    add-int/2addr v8, v2

    .line 414
    move/from16 v3, v25

    .line 415
    .line 416
    const/4 v4, 0x3

    .line 417
    goto/16 :goto_3

    .line 418
    .line 419
    :goto_c
    move/from16 v3, v25

    .line 420
    .line 421
    :goto_d
    if-ge v3, v0, :cond_16

    .line 422
    .line 423
    iget-object v4, v1, Le2/f;->h:Ljava/util/ArrayList;

    .line 424
    .line 425
    invoke-virtual {v4, v3}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    .line 426
    .line 427
    .line 428
    move-result-object v4

    .line 429
    check-cast v4, Le2/m;

    .line 430
    .line 431
    invoke-virtual {v4}, Le2/m;->i()[J

    .line 432
    .line 433
    .line 434
    move-result-object v5

    .line 435
    if-eqz v5, :cond_14

    .line 436
    .line 437
    aget-wide v6, v5, v25

    .line 438
    .line 439
    cmp-long v6, v12, v6

    .line 440
    .line 441
    if-eqz v6, :cond_14

    .line 442
    .line 443
    iget-object v6, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 444
    .line 445
    invoke-virtual {v6, v5}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->FreeHandle([J)I

    .line 446
    .line 447
    .line 448
    aput-wide v12, v5, v25

    .line 449
    .line 450
    :cond_14
    invoke-virtual {v4}, Le2/m;->g()[J

    .line 451
    .line 452
    .line 453
    move-result-object v4

    .line 454
    if-eqz v4, :cond_15

    .line 455
    .line 456
    aget-wide v5, v4, v25

    .line 457
    .line 458
    cmp-long v5, v12, v5

    .line 459
    .line 460
    if-eqz v5, :cond_15

    .line 461
    .line 462
    iget-object v5, v1, Le2/f;->i:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 463
    .line 464
    invoke-virtual {v5, v4}, Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;->FreeHandle([J)I

    .line 465
    .line 466
    .line 467
    aput-wide v12, v4, v25
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    .line 468
    .line 469
    :cond_15
    add-int/2addr v3, v2

    .line 470
    goto :goto_d

    .line 471
    :cond_16
    return v11

    .line 472
    :goto_e
    invoke-virtual {v0}, Ljava/lang/Throwable;->printStackTrace()V

    .line 473
    .line 474
    .line 475
    return v26
.end method

.method private g(I)V
    .locals 6

    .line 1
    const/4 v0, 0x0

    .line 2
    move v1, v0

    .line 3
    :goto_0
    const/16 v2, 0xb

    .line 4
    .line 5
    if-ge v1, v2, :cond_3

    .line 6
    .line 7
    move v2, v0

    .line 8
    :goto_1
    if-ge v2, p1, :cond_2

    .line 9
    .line 10
    iget-object v3, p0, Le2/f;->o:[[I

    .line 11
    .line 12
    aget-object v3, v3, v1

    .line 13
    .line 14
    aget v3, v3, v2

    .line 15
    .line 16
    if-lez v3, :cond_1

    .line 17
    .line 18
    move v3, v0

    .line 19
    :goto_2
    iget-object v4, p0, Le2/f;->o:[[I

    .line 20
    .line 21
    aget-object v4, v4, v1

    .line 22
    .line 23
    aget v5, v4, v2

    .line 24
    .line 25
    if-ge v3, v5, :cond_0

    .line 26
    .line 27
    iget-object v4, p0, Le2/f;->n:[[[B

    .line 28
    .line 29
    aget-object v4, v4, v1

    .line 30
    .line 31
    aget-object v4, v4, v2

    .line 32
    .line 33
    aput-byte v0, v4, v3

    .line 34
    .line 35
    add-int/lit8 v3, v3, 0x1

    .line 36
    .line 37
    goto :goto_2

    .line 38
    :cond_0
    aput v0, v4, v2

    .line 39
    .line 40
    :cond_1
    add-int/lit8 v2, v2, 0x1

    .line 41
    .line 42
    goto :goto_1

    .line 43
    :cond_2
    add-int/lit8 v1, v1, 0x1

    .line 44
    .line 45
    goto :goto_0

    .line 46
    :cond_3
    return-void
.end method

.method private i()V
    .locals 7

    .line 1
    const/4 v0, 0x0

    .line 2
    move v1, v0

    .line 3
    :goto_0
    const/16 v2, 0xb

    .line 4
    .line 5
    const/4 v3, 0x0

    .line 6
    if-ge v1, v2, :cond_0

    .line 7
    .line 8
    iget-object v2, p0, Le2/f;->q:[[B

    .line 9
    .line 10
    aput-object v3, v2, v1

    .line 11
    .line 12
    add-int/lit8 v1, v1, 0x1

    .line 13
    .line 14
    goto :goto_0

    .line 15
    :cond_0
    iget v1, p0, Le2/f;->k:I

    .line 16
    .line 17
    const/4 v2, 0x1

    .line 18
    if-ne v2, v1, :cond_2

    .line 19
    .line 20
    iget-object v1, p0, Le2/f;->o:[[I

    .line 21
    .line 22
    iget v2, p0, Le2/f;->d:I

    .line 23
    .line 24
    aget-object v1, v1, v2

    .line 25
    .line 26
    aget v1, v1, v0

    .line 27
    .line 28
    if-lez v1, :cond_1

    .line 29
    .line 30
    iget-object v3, p0, Le2/f;->q:[[B

    .line 31
    .line 32
    new-array v4, v1, [B

    .line 33
    .line 34
    aput-object v4, v3, v2

    .line 35
    .line 36
    iget-object v3, p0, Le2/f;->n:[[[B

    .line 37
    .line 38
    aget-object v2, v3, v2

    .line 39
    .line 40
    aget-object v2, v2, v0

    .line 41
    .line 42
    invoke-static {v2, v0, v4, v0, v1}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    .line 43
    .line 44
    .line 45
    return-void

    .line 46
    :cond_1
    iget-object v0, p0, Le2/f;->q:[[B

    .line 47
    .line 48
    aput-object v3, v0, v2

    .line 49
    .line 50
    return-void

    .line 51
    :cond_2
    const/4 v2, 0x2

    .line 52
    if-ne v2, v1, :cond_9

    .line 53
    .line 54
    iget v1, p0, Le2/f;->d:I

    .line 55
    .line 56
    const/4 v4, 0x5

    .line 57
    if-gt v1, v4, :cond_3

    .line 58
    .line 59
    goto :goto_1

    .line 60
    :cond_3
    const/4 v2, 0x7

    .line 61
    :goto_1
    iget-object v1, p0, Le2/f;->o:[[I

    .line 62
    .line 63
    aget-object v1, v1, v2

    .line 64
    .line 65
    aget v1, v1, v0

    .line 66
    .line 67
    if-lez v1, :cond_4

    .line 68
    .line 69
    iget-object v5, p0, Le2/f;->q:[[B

    .line 70
    .line 71
    new-array v6, v1, [B

    .line 72
    .line 73
    aput-object v6, v5, v2

    .line 74
    .line 75
    iget-object v5, p0, Le2/f;->n:[[[B

    .line 76
    .line 77
    aget-object v2, v5, v2

    .line 78
    .line 79
    aget-object v2, v2, v0

    .line 80
    .line 81
    invoke-static {v2, v0, v6, v0, v1}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    .line 82
    .line 83
    .line 84
    goto :goto_2

    .line 85
    :cond_4
    iget-object v1, p0, Le2/f;->q:[[B

    .line 86
    .line 87
    aput-object v3, v1, v2

    .line 88
    .line 89
    :goto_2
    iget v1, p0, Le2/f;->d:I

    .line 90
    .line 91
    if-gt v1, v4, :cond_5

    .line 92
    .line 93
    const/4 v1, 0x3

    .line 94
    goto :goto_3

    .line 95
    :cond_5
    const/16 v1, 0x8

    .line 96
    .line 97
    :goto_3
    iget-object v2, p0, Le2/f;->o:[[I

    .line 98
    .line 99
    aget-object v2, v2, v1

    .line 100
    .line 101
    aget v2, v2, v0

    .line 102
    .line 103
    if-lez v2, :cond_6

    .line 104
    .line 105
    iget-object v5, p0, Le2/f;->q:[[B

    .line 106
    .line 107
    new-array v6, v2, [B

    .line 108
    .line 109
    aput-object v6, v5, v1

    .line 110
    .line 111
    iget-object v5, p0, Le2/f;->n:[[[B

    .line 112
    .line 113
    aget-object v1, v5, v1

    .line 114
    .line 115
    aget-object v1, v1, v0

    .line 116
    .line 117
    invoke-static {v1, v0, v6, v0, v2}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    .line 118
    .line 119
    .line 120
    goto :goto_4

    .line 121
    :cond_6
    iget-object v2, p0, Le2/f;->q:[[B

    .line 122
    .line 123
    aput-object v3, v2, v1

    .line 124
    .line 125
    :goto_4
    iget v1, p0, Le2/f;->d:I

    .line 126
    .line 127
    if-gt v1, v4, :cond_7

    .line 128
    .line 129
    const/4 v1, 0x4

    .line 130
    goto :goto_5

    .line 131
    :cond_7
    const/16 v1, 0x9

    .line 132
    .line 133
    :goto_5
    iget-object v2, p0, Le2/f;->o:[[I

    .line 134
    .line 135
    aget-object v2, v2, v1

    .line 136
    .line 137
    aget v2, v2, v0

    .line 138
    .line 139
    if-lez v2, :cond_8

    .line 140
    .line 141
    iget-object v3, p0, Le2/f;->q:[[B

    .line 142
    .line 143
    new-array v4, v2, [B

    .line 144
    .line 145
    aput-object v4, v3, v1

    .line 146
    .line 147
    iget-object v3, p0, Le2/f;->n:[[[B

    .line 148
    .line 149
    aget-object v1, v3, v1

    .line 150
    .line 151
    aget-object v1, v1, v0

    .line 152
    .line 153
    invoke-static {v1, v0, v4, v0, v2}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    .line 154
    .line 155
    .line 156
    return-void

    .line 157
    :cond_8
    iget-object v0, p0, Le2/f;->q:[[B

    .line 158
    .line 159
    aput-object v3, v0, v1

    .line 160
    .line 161
    :cond_9
    return-void
.end method


# virtual methods
.method protected varargs c([Ljava/lang/Void;)Ljava/lang/Integer;
    .locals 0

    .line 1
    iget-object p1, p0, Le2/f;->j:Le2/X;

    .line 2
    .line 3
    invoke-virtual {p1}, Le2/X;->v()Z

    .line 4
    .line 5
    .line 6
    move-result p1

    .line 7
    if-eqz p1, :cond_0

    .line 8
    .line 9
    invoke-direct {p0}, Le2/f;->a()I

    .line 10
    .line 11
    .line 12
    move-result p1

    .line 13
    goto :goto_0

    .line 14
    :cond_0
    invoke-direct {p0}, Le2/f;->f()I

    .line 15
    .line 16
    .line 17
    move-result p1

    .line 18
    :goto_0
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 19
    .line 20
    .line 21
    move-result-object p1

    .line 22
    return-object p1
.end method

.method protected e(Ljava/lang/Integer;)V
    .locals 26

    .line 1
    move-object/from16 v0, p0

    .line 2
    .line 3
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 4
    .line 5
    .line 6
    move-result v1

    .line 7
    const/4 v2, -0x1

    .line 8
    const/4 v3, 0x0

    .line 9
    const/4 v4, 0x5

    .line 10
    if-ne v2, v1, :cond_0

    .line 11
    .line 12
    iget-object v5, v0, Le2/f;->c:Le2/E;

    .line 13
    .line 14
    iget v7, v0, Le2/f;->v:I

    .line 15
    .line 16
    const/4 v11, 0x0

    .line 17
    const/4 v12, 0x0

    .line 18
    const/4 v6, 0x0

    .line 19
    const/4 v8, 0x0

    .line 20
    const/4 v9, 0x0

    .line 21
    const/4 v10, 0x0

    .line 22
    invoke-interface/range {v5 .. v12}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 23
    .line 24
    .line 25
    goto/16 :goto_5

    .line 26
    .line 27
    :cond_0
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 28
    .line 29
    .line 30
    move-result v1

    .line 31
    const-string v2, "iso_data"

    .line 32
    .line 33
    const/4 v5, 0x1

    .line 34
    if-ne v5, v1, :cond_2

    .line 35
    .line 36
    new-instance v7, Landroid/os/Bundle;

    .line 37
    .line 38
    invoke-direct {v7}, Landroid/os/Bundle;-><init>()V

    .line 39
    .line 40
    .line 41
    iget-object v1, v0, Le2/f;->j:Le2/X;

    .line 42
    .line 43
    invoke-virtual {v1}, Le2/X;->v()Z

    .line 44
    .line 45
    .line 46
    move-result v1

    .line 47
    if-eqz v1, :cond_1

    .line 48
    .line 49
    iget-object v1, v0, Le2/f;->p:[B

    .line 50
    .line 51
    invoke-virtual {v7, v2, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 52
    .line 53
    .line 54
    :cond_1
    iget-object v6, v0, Le2/f;->c:Le2/E;

    .line 55
    .line 56
    const/4 v12, 0x0

    .line 57
    const/4 v13, 0x0

    .line 58
    const/4 v8, 0x0

    .line 59
    const/4 v9, 0x1

    .line 60
    const/4 v10, 0x0

    .line 61
    const/4 v11, 0x0

    .line 62
    invoke-interface/range {v6 .. v13}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 63
    .line 64
    .line 65
    goto/16 :goto_5

    .line 66
    .line 67
    :cond_2
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 68
    .line 69
    .line 70
    move-result v1

    .line 71
    if-eq v4, v1, :cond_12

    .line 72
    .line 73
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 74
    .line 75
    .line 76
    move-result v1

    .line 77
    const/4 v6, 0x6

    .line 78
    const-string v7, "encrypted_secret_key"

    .line 79
    .line 80
    const-string v8, "encrypted_template"

    .line 81
    .line 82
    const-string v9, "encrypted_template_hash"

    .line 83
    .line 84
    if-ne v6, v1, :cond_5

    .line 85
    .line 86
    new-instance v11, Landroid/os/Bundle;

    .line 87
    .line 88
    invoke-direct {v11}, Landroid/os/Bundle;-><init>()V

    .line 89
    .line 90
    .line 91
    move v1, v3

    .line 92
    :goto_0
    iget v2, v0, Le2/f;->u:I

    .line 93
    .line 94
    if-ge v1, v2, :cond_3

    .line 95
    .line 96
    iget-object v2, v0, Le2/f;->s:[Le2/J;

    .line 97
    .line 98
    aget-object v2, v2, v1

    .line 99
    .line 100
    invoke-virtual {v2}, Le2/J;->n()I

    .line 101
    .line 102
    .line 103
    move-result v2

    .line 104
    if-ne v5, v2, :cond_3

    .line 105
    .line 106
    new-instance v2, Ljava/lang/StringBuilder;

    .line 107
    .line 108
    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    .line 109
    .line 110
    .line 111
    invoke-virtual {v2, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 112
    .line 113
    .line 114
    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 115
    .line 116
    .line 117
    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 118
    .line 119
    .line 120
    move-result-object v2

    .line 121
    iget-object v6, v0, Le2/f;->s:[Le2/J;

    .line 122
    .line 123
    aget-object v6, v6, v1

    .line 124
    .line 125
    invoke-virtual {v6}, Le2/J;->j()[B

    .line 126
    .line 127
    .line 128
    move-result-object v6

    .line 129
    invoke-virtual {v11, v2, v6}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 130
    .line 131
    .line 132
    new-instance v2, Ljava/lang/StringBuilder;

    .line 133
    .line 134
    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    .line 135
    .line 136
    .line 137
    invoke-virtual {v2, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 138
    .line 139
    .line 140
    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 141
    .line 142
    .line 143
    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 144
    .line 145
    .line 146
    move-result-object v2

    .line 147
    iget-object v6, v0, Le2/f;->s:[Le2/J;

    .line 148
    .line 149
    aget-object v6, v6, v1

    .line 150
    .line 151
    invoke-virtual {v6}, Le2/J;->h()[B

    .line 152
    .line 153
    .line 154
    move-result-object v6

    .line 155
    invoke-virtual {v11, v2, v6}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 156
    .line 157
    .line 158
    new-instance v2, Ljava/lang/StringBuilder;

    .line 159
    .line 160
    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    .line 161
    .line 162
    .line 163
    invoke-virtual {v2, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 164
    .line 165
    .line 166
    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 167
    .line 168
    .line 169
    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 170
    .line 171
    .line 172
    move-result-object v2

    .line 173
    iget-object v6, v0, Le2/f;->s:[Le2/J;

    .line 174
    .line 175
    aget-object v6, v6, v1

    .line 176
    .line 177
    invoke-virtual {v6}, Le2/J;->f()[B

    .line 178
    .line 179
    .line 180
    move-result-object v6

    .line 181
    invoke-virtual {v11, v2, v6}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 182
    .line 183
    .line 184
    add-int/lit8 v1, v1, 0x1

    .line 185
    .line 186
    goto :goto_0

    .line 187
    :cond_3
    invoke-virtual {v11}, Landroid/os/BaseBundle;->isEmpty()Z

    .line 188
    .line 189
    .line 190
    move-result v2

    .line 191
    if-nez v2, :cond_4

    .line 192
    .line 193
    iget-object v10, v0, Le2/f;->c:Le2/E;

    .line 194
    .line 195
    const/16 v16, 0x0

    .line 196
    .line 197
    const/16 v17, 0x0

    .line 198
    .line 199
    const/4 v12, 0x0

    .line 200
    const/4 v13, 0x1

    .line 201
    const/4 v14, 0x0

    .line 202
    const/4 v15, 0x0

    .line 203
    invoke-interface/range {v10 .. v17}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 204
    .line 205
    .line 206
    goto/16 :goto_5

    .line 207
    .line 208
    :cond_4
    iget-object v2, v0, Le2/f;->c:Le2/E;

    .line 209
    .line 210
    iget-object v5, v0, Le2/f;->s:[Le2/J;

    .line 211
    .line 212
    aget-object v1, v5, v1

    .line 213
    .line 214
    invoke-virtual {v1}, Le2/J;->n()I

    .line 215
    .line 216
    .line 217
    move-result v20

    .line 218
    const/16 v24, 0x0

    .line 219
    .line 220
    const/16 v25, 0x0

    .line 221
    .line 222
    const/16 v19, 0x0

    .line 223
    .line 224
    const/16 v21, 0x0

    .line 225
    .line 226
    const/16 v22, 0x0

    .line 227
    .line 228
    const/16 v23, 0x0

    .line 229
    .line 230
    move-object/from16 v18, v2

    .line 231
    .line 232
    invoke-interface/range {v18 .. v25}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 233
    .line 234
    .line 235
    goto/16 :goto_5

    .line 236
    .line 237
    :cond_5
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 238
    .line 239
    .line 240
    move-result v1

    .line 241
    const/16 v6, 0xb

    .line 242
    .line 243
    const/4 v10, 0x2

    .line 244
    if-ne v6, v1, :cond_d

    .line 245
    .line 246
    iget-object v1, v0, Le2/f;->j:Le2/X;

    .line 247
    .line 248
    invoke-virtual {v1}, Le2/X;->F()Z

    .line 249
    .line 250
    .line 251
    move-result v1

    .line 252
    const-string v6, "is_success_two_fingers"

    .line 253
    .line 254
    if-eqz v1, :cond_b

    .line 255
    .line 256
    new-instance v12, Landroid/os/Bundle;

    .line 257
    .line 258
    invoke-direct {v12}, Landroid/os/Bundle;-><init>()V

    .line 259
    .line 260
    .line 261
    iget-object v1, v0, Le2/f;->j:Le2/X;

    .line 262
    .line 263
    invoke-virtual {v1}, Le2/X;->b()I

    .line 264
    .line 265
    .line 266
    move-result v1

    .line 267
    if-ne v1, v10, :cond_9

    .line 268
    .line 269
    iget v1, v0, Le2/f;->d:I

    .line 270
    .line 271
    if-gt v1, v4, :cond_6

    .line 272
    .line 273
    goto :goto_1

    .line 274
    :cond_6
    const/4 v10, 0x7

    .line 275
    :goto_1
    if-gt v1, v4, :cond_7

    .line 276
    .line 277
    const/4 v2, 0x3

    .line 278
    goto :goto_2

    .line 279
    :cond_7
    const/16 v2, 0x8

    .line 280
    .line 281
    :goto_2
    if-gt v1, v4, :cond_8

    .line 282
    .line 283
    const/4 v1, 0x4

    .line 284
    goto :goto_3

    .line 285
    :cond_8
    const/16 v1, 0x9

    .line 286
    .line 287
    :goto_3
    iget-object v5, v0, Le2/f;->q:[[B

    .line 288
    .line 289
    aget-object v5, v5, v10

    .line 290
    .line 291
    const-string v7, "iso_data_index_finger"

    .line 292
    .line 293
    invoke-virtual {v12, v7, v5}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 294
    .line 295
    .line 296
    iget-object v5, v0, Le2/f;->q:[[B

    .line 297
    .line 298
    aget-object v2, v5, v2

    .line 299
    .line 300
    const-string v5, "iso_data_middle_finger"

    .line 301
    .line 302
    invoke-virtual {v12, v5, v2}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 303
    .line 304
    .line 305
    iget-object v2, v0, Le2/f;->q:[[B

    .line 306
    .line 307
    aget-object v1, v2, v1

    .line 308
    .line 309
    const-string v2, "iso_data_ring_finger"

    .line 310
    .line 311
    invoke-virtual {v12, v2, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 312
    .line 313
    .line 314
    goto :goto_4

    .line 315
    :cond_9
    iget-object v1, v0, Le2/f;->j:Le2/X;

    .line 316
    .line 317
    invoke-virtual {v1}, Le2/X;->b()I

    .line 318
    .line 319
    .line 320
    move-result v1

    .line 321
    if-ne v1, v5, :cond_a

    .line 322
    .line 323
    iget-object v1, v0, Le2/f;->q:[[B

    .line 324
    .line 325
    iget v5, v0, Le2/f;->d:I

    .line 326
    .line 327
    aget-object v1, v1, v5

    .line 328
    .line 329
    invoke-virtual {v12, v2, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 330
    .line 331
    .line 332
    goto :goto_4

    .line 333
    :cond_a
    iget-object v1, v0, Le2/f;->p:[B

    .line 334
    .line 335
    invoke-virtual {v12, v2, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 336
    .line 337
    .line 338
    :goto_4
    iget-boolean v1, v0, Le2/f;->e:Z

    .line 339
    .line 340
    invoke-virtual {v12, v6, v1}, Landroid/os/BaseBundle;->putBoolean(Ljava/lang/String;Z)V

    .line 341
    .line 342
    .line 343
    iget-object v11, v0, Le2/f;->c:Le2/E;

    .line 344
    .line 345
    const/16 v17, 0x0

    .line 346
    .line 347
    const/16 v18, 0x0

    .line 348
    .line 349
    const/4 v13, 0x0

    .line 350
    const/4 v14, 0x1

    .line 351
    const/4 v15, 0x0

    .line 352
    const/16 v16, 0x0

    .line 353
    .line 354
    invoke-interface/range {v11 .. v18}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 355
    .line 356
    .line 357
    goto/16 :goto_5

    .line 358
    .line 359
    :cond_b
    iget-object v1, v0, Le2/f;->r:Le2/J;

    .line 360
    .line 361
    invoke-virtual {v1}, Le2/J;->n()I

    .line 362
    .line 363
    .line 364
    move-result v1

    .line 365
    if-ne v5, v1, :cond_c

    .line 366
    .line 367
    new-instance v11, Landroid/os/Bundle;

    .line 368
    .line 369
    invoke-direct {v11}, Landroid/os/Bundle;-><init>()V

    .line 370
    .line 371
    .line 372
    iget-object v1, v0, Le2/f;->r:Le2/J;

    .line 373
    .line 374
    invoke-virtual {v1}, Le2/J;->l()[B

    .line 375
    .line 376
    .line 377
    move-result-object v1

    .line 378
    const-string v2, "encrypted_token"

    .line 379
    .line 380
    invoke-virtual {v11, v2, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 381
    .line 382
    .line 383
    iget-object v1, v0, Le2/f;->r:Le2/J;

    .line 384
    .line 385
    invoke-virtual {v1}, Le2/J;->j()[B

    .line 386
    .line 387
    .line 388
    move-result-object v1

    .line 389
    invoke-virtual {v11, v9, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 390
    .line 391
    .line 392
    iget-object v1, v0, Le2/f;->r:Le2/J;

    .line 393
    .line 394
    invoke-virtual {v1}, Le2/J;->h()[B

    .line 395
    .line 396
    .line 397
    move-result-object v1

    .line 398
    invoke-virtual {v11, v8, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 399
    .line 400
    .line 401
    iget-object v1, v0, Le2/f;->r:Le2/J;

    .line 402
    .line 403
    invoke-virtual {v1}, Le2/J;->f()[B

    .line 404
    .line 405
    .line 406
    move-result-object v1

    .line 407
    invoke-virtual {v11, v7, v1}, Landroid/os/Bundle;->putByteArray(Ljava/lang/String;[B)V

    .line 408
    .line 409
    .line 410
    iget-boolean v1, v0, Le2/f;->e:Z

    .line 411
    .line 412
    invoke-virtual {v11, v6, v1}, Landroid/os/BaseBundle;->putBoolean(Ljava/lang/String;Z)V

    .line 413
    .line 414
    .line 415
    iget-object v1, v0, Le2/f;->r:Le2/J;

    .line 416
    .line 417
    invoke-virtual {v1}, Le2/J;->m()I

    .line 418
    .line 419
    .line 420
    move-result v1

    .line 421
    const-string v2, "matching_score"

    .line 422
    .line 423
    invoke-virtual {v11, v2, v1}, Landroid/os/BaseBundle;->putInt(Ljava/lang/String;I)V

    .line 424
    .line 425
    .line 426
    iget-object v10, v0, Le2/f;->c:Le2/E;

    .line 427
    .line 428
    const/16 v16, 0x0

    .line 429
    .line 430
    const/16 v17, 0x0

    .line 431
    .line 432
    const/4 v12, 0x0

    .line 433
    const/4 v13, 0x1

    .line 434
    const/4 v14, 0x0

    .line 435
    const/4 v15, 0x0

    .line 436
    invoke-interface/range {v10 .. v17}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 437
    .line 438
    .line 439
    goto :goto_5

    .line 440
    :cond_c
    iget-object v1, v0, Le2/f;->c:Le2/E;

    .line 441
    .line 442
    iget-object v2, v0, Le2/f;->r:Le2/J;

    .line 443
    .line 444
    invoke-virtual {v2}, Le2/J;->n()I

    .line 445
    .line 446
    .line 447
    move-result v20

    .line 448
    const/16 v24, 0x0

    .line 449
    .line 450
    const/16 v25, 0x0

    .line 451
    .line 452
    const/16 v19, 0x0

    .line 453
    .line 454
    const/16 v21, 0x0

    .line 455
    .line 456
    const/16 v22, 0x0

    .line 457
    .line 458
    const/16 v23, 0x0

    .line 459
    .line 460
    move-object/from16 v18, v1

    .line 461
    .line 462
    invoke-interface/range {v18 .. v25}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 463
    .line 464
    .line 465
    goto :goto_5

    .line 466
    :cond_d
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 467
    .line 468
    .line 469
    move-result v1

    .line 470
    if-ne v10, v1, :cond_e

    .line 471
    .line 472
    iget-object v11, v0, Le2/f;->c:Le2/E;

    .line 473
    .line 474
    const/16 v17, 0x0

    .line 475
    .line 476
    const/16 v18, 0x0

    .line 477
    .line 478
    const/4 v12, 0x0

    .line 479
    const/4 v13, 0x0

    .line 480
    const/4 v14, 0x0

    .line 481
    const/4 v15, 0x1

    .line 482
    const/16 v16, 0x0

    .line 483
    .line 484
    invoke-interface/range {v11 .. v18}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 485
    .line 486
    .line 487
    goto :goto_5

    .line 488
    :cond_e
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 489
    .line 490
    .line 491
    move-result v1

    .line 492
    const/16 v2, -0x3f5

    .line 493
    .line 494
    if-ne v2, v1, :cond_f

    .line 495
    .line 496
    iget-object v5, v0, Le2/f;->c:Le2/E;

    .line 497
    .line 498
    const/4 v11, 0x0

    .line 499
    const/4 v12, 0x0

    .line 500
    const/4 v6, 0x0

    .line 501
    const/4 v7, 0x0

    .line 502
    const/4 v8, 0x0

    .line 503
    const/4 v9, 0x0

    .line 504
    const/4 v10, 0x1

    .line 505
    invoke-interface/range {v5 .. v12}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 506
    .line 507
    .line 508
    goto :goto_5

    .line 509
    :cond_f
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 510
    .line 511
    .line 512
    move-result v1

    .line 513
    const/16 v2, -0x3f8

    .line 514
    .line 515
    if-ne v2, v1, :cond_10

    .line 516
    .line 517
    iget-object v5, v0, Le2/f;->c:Le2/E;

    .line 518
    .line 519
    const/4 v11, 0x1

    .line 520
    const/4 v12, 0x0

    .line 521
    const/4 v6, 0x0

    .line 522
    const/4 v7, 0x0

    .line 523
    const/4 v8, 0x0

    .line 524
    const/4 v9, 0x0

    .line 525
    const/4 v10, 0x0

    .line 526
    invoke-interface/range {v5 .. v12}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 527
    .line 528
    .line 529
    :cond_10
    :goto_5
    iget-object v1, v0, Le2/f;->a:Landroid/content/Context;

    .line 530
    .line 531
    check-cast v1, Lcom/winningi/aerox/aeroxsdk/view/a;

    .line 532
    .line 533
    invoke-virtual {v1, v3}, Lcom/winningi/aerox/aeroxsdk/view/a;->p0(I)V

    .line 534
    .line 535
    .line 536
    invoke-virtual/range {p1 .. p1}, Ljava/lang/Integer;->intValue()I

    .line 537
    .line 538
    .line 539
    move-result v1

    .line 540
    if-eq v4, v1, :cond_11

    .line 541
    .line 542
    iget-object v1, v0, Le2/f;->a:Landroid/content/Context;

    .line 543
    .line 544
    check-cast v1, Lcom/winningi/aerox/aeroxsdk/view/a;

    .line 545
    .line 546
    invoke-virtual {v1}, Lcom/winningi/aerox/aeroxsdk/view/a;->N0()V

    .line 547
    .line 548
    .line 549
    :cond_11
    return-void

    .line 550
    :cond_12
    invoke-static {}, Le2/T;->g()Le2/T;

    .line 551
    .line 552
    .line 553
    move-result-object v1

    .line 554
    invoke-virtual {v1}, Le2/T;->f()Lj2/a;

    .line 555
    .line 556
    .line 557
    const/4 v1, 0x0

    .line 558
    throw v1
.end method

.method public h()V
    .locals 3

    .line 1
    iget-object v0, p0, Le2/f;->b:Le2/F;

    .line 2
    .line 3
    const/4 v1, 0x1

    .line 4
    invoke-virtual {v0, v1}, Le2/F;->F(Z)Z

    .line 5
    .line 6
    .line 7
    move-result v0

    .line 8
    if-nez v0, :cond_0

    .line 9
    .line 10
    return-void

    .line 11
    :cond_0
    new-instance v0, Landroid/os/Handler;

    .line 12
    .line 13
    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    invoke-direct {v0, v1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 18
    .line 19
    .line 20
    invoke-static {}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor()Ljava/util/concurrent/ExecutorService;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    :try_start_0
    invoke-virtual {p0}, Le2/f;->j()V

    .line 25
    .line 26
    .line 27
    new-instance v2, Le2/f$a;

    .line 28
    .line 29
    invoke-direct {v2, p0, v0}, Le2/f$a;-><init>(Le2/f;Landroid/os/Handler;)V

    .line 30
    .line 31
    .line 32
    invoke-interface {v1, v2}, Ljava/util/concurrent/Executor;->execute(Ljava/lang/Runnable;)V
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 33
    .line 34
    .line 35
    invoke-interface {v1}, Ljava/util/concurrent/ExecutorService;->shutdown()V

    .line 36
    .line 37
    .line 38
    return-void

    .line 39
    :catchall_0
    move-exception v0

    .line 40
    goto :goto_0

    .line 41
    :catch_0
    move-exception v0

    .line 42
    :try_start_1
    iget-object v2, p0, Le2/f;->b:Le2/F;

    .line 43
    .line 44
    invoke-virtual {v2}, Le2/F;->Y()V

    .line 45
    .line 46
    .line 47
    throw v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 48
    :goto_0
    invoke-interface {v1}, Ljava/util/concurrent/ExecutorService;->shutdown()V

    .line 49
    .line 50
    .line 51
    throw v0
.end method

.method protected j()V
    .locals 3

    .line 1
    iget-object v0, p0, Le2/f;->a:Landroid/content/Context;

    .line 2
    .line 3
    invoke-static {v0}, Le2/X;->z(Landroid/content/Context;)Le2/X;

    .line 4
    .line 5
    .line 6
    move-result-object v0

    .line 7
    invoke-virtual {v0}, Le2/X;->F()Z

    .line 8
    .line 9
    .line 10
    move-result v0

    .line 11
    if-eqz v0, :cond_0

    .line 12
    .line 13
    sget v0, Le2/z;->w0:I

    .line 14
    .line 15
    goto :goto_0

    .line 16
    :cond_0
    sget v0, Le2/z;->v0:I

    .line 17
    .line 18
    :goto_0
    iget-object v1, p0, Le2/f;->a:Landroid/content/Context;

    .line 19
    .line 20
    move-object v2, v1

    .line 21
    check-cast v2, Lcom/winningi/aerox/aeroxsdk/view/a;

    .line 22
    .line 23
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 24
    .line 25
    .line 26
    move-result-object v1

    .line 27
    invoke-virtual {v1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 28
    .line 29
    .line 30
    move-result-object v0

    .line 31
    invoke-virtual {v2, v0}, Lcom/winningi/aerox/aeroxsdk/view/a;->O0(Ljava/lang/String;)V

    .line 32
    .line 33
    .line 34
    iget-object v0, p0, Le2/f;->a:Landroid/content/Context;

    .line 35
    .line 36
    check-cast v0, Lcom/winningi/aerox/aeroxsdk/view/a;

    .line 37
    .line 38
    invoke-virtual {v0}, Lcom/winningi/aerox/aeroxsdk/view/a;->D1()V

    .line 39
    .line 40
    .line 41
    return-void
.end method
