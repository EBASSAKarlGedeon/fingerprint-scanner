.class Le2/L$d;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Le2/l$j;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Le2/L;->r(Le2/l;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field a:Landroid/graphics/YuvImage;

.field b:I

.field c:I

.field final d:I

.field final e:F

.field final f:I

.field g:I

.field h:I

.field i:I

.field j:J

.field k:J

.field private l:[B

.field m:Z

.field n:Z

.field final o:Z

.field final synthetic p:Le2/L;


# direct methods
.method constructor <init>(Le2/L;)V
    .locals 5

    .line 1
    iput-object p1, p0, Le2/L$d;->p:Le2/L;

    .line 2
    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 4
    .line 5
    .line 6
    const/4 v0, 0x0

    .line 7
    iput-object v0, p0, Le2/L$d;->a:Landroid/graphics/YuvImage;

    .line 8
    .line 9
    const/4 v0, 0x0

    .line 10
    iput v0, p0, Le2/L$d;->b:I

    .line 11
    .line 12
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 13
    .line 14
    const/16 v2, 0x21

    .line 15
    .line 16
    const/4 v3, 0x1

    .line 17
    if-lt v1, v2, :cond_0

    .line 18
    .line 19
    const/4 v1, 0x3

    .line 20
    goto :goto_0

    .line 21
    :cond_0
    const/16 v2, 0x1d

    .line 22
    .line 23
    if-gt v1, v2, :cond_1

    .line 24
    .line 25
    move v1, v3

    .line 26
    goto :goto_0

    .line 27
    :cond_1
    const/4 v1, 0x2

    .line 28
    :goto_0
    iput v1, p0, Le2/L$d;->c:I

    .line 29
    .line 30
    iget-object v1, p1, Le2/F;->q:Ljava/lang/String;

    .line 31
    .line 32
    const-string v2, "enroll"

    .line 33
    .line 34
    invoke-virtual {v2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 35
    .line 36
    .line 37
    move-result v1

    .line 38
    if-eqz v1, :cond_2

    .line 39
    .line 40
    iget-object v1, p1, Le2/F;->n:Le2/X;

    .line 41
    .line 42
    invoke-virtual {v1}, Le2/X;->g0()I

    .line 43
    .line 44
    .line 45
    move-result v1

    .line 46
    goto :goto_1

    .line 47
    :cond_2
    iget-object v1, p1, Le2/F;->n:Le2/X;

    .line 48
    .line 49
    invoke-virtual {v1}, Le2/X;->p()I

    .line 50
    .line 51
    .line 52
    move-result v1

    .line 53
    :goto_1
    iput v1, p0, Le2/L$d;->d:I

    .line 54
    .line 55
    const v2, 0x3f4ccccd    # 0.8f

    .line 56
    .line 57
    .line 58
    iput v2, p0, Le2/L$d;->e:F

    .line 59
    .line 60
    iget v4, p1, Le2/F;->p:I

    .line 61
    .line 62
    if-ne v3, v4, :cond_3

    .line 63
    .line 64
    const/16 v3, 0x41

    .line 65
    .line 66
    goto :goto_2

    .line 67
    :cond_3
    const/16 v3, 0x37

    .line 68
    .line 69
    :goto_2
    add-int/lit8 v1, v1, -0x32

    .line 70
    .line 71
    div-int/lit8 v1, v1, 0x5

    .line 72
    .line 73
    add-int/2addr v3, v1

    .line 74
    int-to-float v1, v3

    .line 75
    iget v3, p1, Le2/F;->y0:I

    .line 76
    .line 77
    const v4, 0x4c4b40

    .line 78
    .line 79
    .line 80
    if-le v3, v4, :cond_4

    .line 81
    .line 82
    const/high16 v2, 0x3f800000    # 1.0f

    .line 83
    .line 84
    :cond_4
    mul-float/2addr v1, v2

    .line 85
    float-to-int v1, v1

    .line 86
    iput v1, p0, Le2/L$d;->f:I

    .line 87
    .line 88
    iput v0, p0, Le2/L$d;->g:I

    .line 89
    .line 90
    iput v0, p0, Le2/L$d;->h:I

    .line 91
    .line 92
    iput v0, p0, Le2/L$d;->i:I

    .line 93
    .line 94
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 95
    .line 96
    .line 97
    move-result-wide v1

    .line 98
    iput-wide v1, p0, Le2/L$d;->j:J

    .line 99
    .line 100
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 101
    .line 102
    .line 103
    move-result-wide v1

    .line 104
    iput-wide v1, p0, Le2/L$d;->k:J

    .line 105
    .line 106
    iput-boolean v0, p0, Le2/L$d;->m:Z

    .line 107
    .line 108
    iput-boolean v0, p0, Le2/L$d;->n:Z

    .line 109
    .line 110
    iget-object p1, p1, Le2/F;->n:Le2/X;

    .line 111
    .line 112
    invoke-virtual {p1}, Le2/X;->j()Z

    .line 113
    .line 114
    .line 115
    move-result p1

    .line 116
    iput-boolean p1, p0, Le2/L$d;->o:Z

    .line 117
    .line 118
    return-void
.end method


# virtual methods
.method public a([BILe2/l;)V
    .locals 41

    .line 1
    move-object/from16 v0, p0

    .line 2
    .line 3
    move-object/from16 v1, p3

    .line 4
    .line 5
    # Dactyl fast-lane: an in-session SKIP abandons the finger being captured.
    # Checked on every frame before anything else: step the session ordinal to
    # the next finger, or finalize the session when the last one is skipped
    # (mirrors the L$g$c finalize: build the capture processor from the session
    # fields and run it, which stores every capture by ordinal and closes).
    invoke-static {}, Lcom/dactyl/scanner/DactylSequence;->consumeSessionSkip()Z

    move-result v2

    if-eqz v2, :cond_dactyl_fl

    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    invoke-static {v2}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    move-result-object v2

    invoke-virtual {v2}, Lcom/winningi/aerox/aeroxsdk/view/a;->x1()I

    move-result v3

    const/4 v4, 0x1

    add-int/2addr v3, v4

    invoke-virtual {v2, v3}, Lcom/winningi/aerox/aeroxsdk/view/a;->p0(I)V

    invoke-virtual {v2}, Lcom/winningi/aerox/aeroxsdk/view/a;->x1()I

    move-result v3

    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    iget v4, v2, Le2/F;->S0:I

    if-ge v3, v4, :cond_dactyl_finf

    return-void

    :cond_dactyl_finf
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    iget-object v2, v2, Le2/F;->n:Le2/X;

    invoke-virtual {v2}, Le2/X;->v()Z

    move-result v2

    if-eqz v2, :cond_dactyl_niso

    new-instance v2, Le2/f;

    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    move-result-object v3

    iget-object v4, v0, Le2/L$d;->p:Le2/L;

    iget v5, v4, Le2/F;->r:I

    iget-object v6, v4, Le2/F;->w:[B

    iget-object v7, v4, Le2/F;->x:Ljava/lang/String;

    iget-object v8, v4, Le2/F;->y:[B

    iget-object v9, v4, Le2/F;->C:Ljava/util/ArrayList;

    invoke-direct/range {v2 .. v9}, Le2/f;-><init>(Landroid/content/Context;Ljava/lang/Object;I[BLjava/lang/String;[BLjava/util/ArrayList;)V

    invoke-virtual {v2}, Le2/f;->h()V

    return-void

    :cond_dactyl_niso
    new-instance v2, Le2/f;

    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    move-result-object v3

    iget-object v4, v0, Le2/L$d;->p:Le2/L;

    iget v5, v4, Le2/F;->r:I

    iget-object v6, v4, Le2/F;->v:[J

    iget-object v7, v4, Le2/F;->C:Ljava/util/ArrayList;

    invoke-direct/range {v2 .. v7}, Le2/f;-><init>(Landroid/content/Context;Ljava/lang/Object;I[JLjava/util/ArrayList;)V

    invoke-virtual {v2}, Le2/f;->h()V

    return-void

    :cond_dactyl_fl
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 6
    .line 7
    iget-object v2, v2, Le2/F;->n:Le2/X;

    .line 8
    .line 9
    invoke-virtual {v2}, Le2/X;->N()Z

    .line 10
    .line 11
    .line 12
    move-result v2

    .line 13
    const/4 v3, 0x1

    .line 14
    if-eqz v2, :cond_0

    .line 15
    .line 16
    invoke-static {}, Le2/Q;->y()Z

    .line 17
    .line 18
    .line 19
    move-result v2

    .line 20
    if-eqz v2, :cond_0

    .line 21
    .line 22
    iget-boolean v1, v0, Le2/L$d;->m:Z

    .line 23
    .line 24
    if-nez v1, :cond_6a

    .line 25
    .line 26
    iput-boolean v3, v0, Le2/L$d;->m:Z

    .line 27
    .line 28
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 29
    .line 30
    invoke-virtual {v1}, Le2/F;->g0()V

    .line 31
    .line 32
    .line 33
    return-void

    .line 34
    :cond_0
    iget-boolean v2, v0, Le2/L$d;->m:Z

    .line 35
    .line 36
    const/4 v4, 0x0

    .line 37
    if-eqz v2, :cond_1

    .line 38
    .line 39
    iput-boolean v4, v0, Le2/L$d;->m:Z

    .line 40
    .line 41
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 42
    .line 43
    iget-boolean v5, v2, Le2/F;->W:Z

    .line 44
    .line 45
    if-eqz v5, :cond_1

    .line 46
    .line 47
    invoke-virtual {v2}, Le2/F;->f0()V

    .line 48
    .line 49
    .line 50
    :cond_1
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 51
    .line 52
    iget-object v2, v2, Le2/F;->k:Le2/Z;

    .line 53
    .line 54
    invoke-virtual {v2}, Le2/Z;->n()Z

    .line 55
    .line 56
    .line 57
    move-result v2

    .line 58
    if-nez v2, :cond_6a

    .line 59
    .line 60
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 61
    .line 62
    iget-boolean v5, v2, Le2/F;->q0:Z

    .line 63
    .line 64
    if-nez v5, :cond_6a

    .line 65
    .line 66
    if-nez v1, :cond_2

    .line 67
    .line 68
    goto/16 :goto_33

    .line 69
    .line 70
    :cond_2
    iget-boolean v2, v2, Le2/F;->H:Z

    .line 71
    .line 72
    const-string v5, "enroll"

    .line 73
    .line 74
    if-eqz v2, :cond_9

    .line 75
    .line 76
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 77
    .line 78
    iput-boolean v3, v2, Le2/F;->q0:Z

    .line 79
    .line 80
    iget-object v2, v2, Le2/F;->q:Ljava/lang/String;

    .line 81
    .line 82
    invoke-virtual {v5, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 83
    .line 84
    .line 85
    move-result v2

    .line 86
    if-eqz v2, :cond_6

    .line 87
    .line 88
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 89
    .line 90
    iget v6, v2, Le2/F;->p:I

    .line 91
    .line 92
    if-ne v3, v6, :cond_3

    .line 93
    .line 94
    move v2, v3

    .line 95
    goto :goto_0

    .line 96
    :cond_3
    iget-object v2, v2, Le2/F;->n:Le2/X;

    .line 97
    .line 98
    invoke-virtual {v2}, Le2/X;->l0()I

    .line 99
    .line 100
    .line 101
    move-result v2

    .line 102
    :goto_0
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 103
    .line 104
    iget-object v6, v6, Le2/F;->C:Ljava/util/ArrayList;

    .line 105
    .line 106
    invoke-virtual {v6}, Ljava/util/ArrayList;->size()I

    .line 107
    .line 108
    .line 109
    move-result v6

    .line 110
    div-int/2addr v6, v2

    .line 111
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 112
    .line 113
    iget-object v2, v2, Le2/F;->n:Le2/X;

    .line 114
    .line 115
    invoke-virtual {v2}, Le2/X;->d0()I

    .line 116
    .line 117
    .line 118
    move-result v2

    .line 119
    if-lt v6, v2, :cond_5

    .line 120
    .line 121
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 122
    .line 123
    iget-object v2, v2, Le2/F;->n:Le2/X;

    .line 124
    .line 125
    invoke-virtual {v2}, Le2/X;->v()Z

    .line 126
    .line 127
    .line 128
    move-result v2

    .line 129
    if-eqz v2, :cond_4

    .line 130
    .line 131
    new-instance v6, Le2/K;

    .line 132
    .line 133
    iget-object v8, v0, Le2/L$d;->p:Le2/L;

    .line 134
    .line 135
    iget-object v7, v8, Le2/F;->i:Landroid/content/Context;

    .line 136
    .line 137
    iget v9, v8, Le2/F;->r:I

    .line 138
    .line 139
    iget-object v10, v8, Le2/F;->x:Ljava/lang/String;

    .line 140
    .line 141
    iget-object v11, v8, Le2/F;->y:[B

    .line 142
    .line 143
    iget-object v12, v8, Le2/F;->z:[B

    .line 144
    .line 145
    iget-object v13, v8, Le2/F;->C:Ljava/util/ArrayList;

    .line 146
    .line 147
    invoke-direct/range {v6 .. v13}, Le2/K;-><init>(Landroid/content/Context;Ljava/lang/Object;ILjava/lang/String;[B[BLjava/util/ArrayList;)V

    .line 148
    .line 149
    .line 150
    invoke-virtual {v6}, Le2/K;->r()V

    .line 151
    .line 152
    .line 153
    goto/16 :goto_1

    .line 154
    .line 155
    :cond_4
    new-instance v7, Le2/K;

    .line 156
    .line 157
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 158
    .line 159
    iget-object v8, v9, Le2/F;->i:Landroid/content/Context;

    .line 160
    .line 161
    iget v10, v9, Le2/F;->r:I

    .line 162
    .line 163
    iget-object v11, v9, Le2/F;->v:[J

    .line 164
    .line 165
    iget-object v12, v9, Le2/F;->C:Ljava/util/ArrayList;

    .line 166
    .line 167
    invoke-direct/range {v7 .. v12}, Le2/K;-><init>(Landroid/content/Context;Ljava/lang/Object;I[JLjava/util/ArrayList;)V

    .line 168
    .line 169
    .line 170
    invoke-virtual {v7}, Le2/K;->r()V

    .line 171
    .line 172
    .line 173
    goto :goto_1

    .line 174
    :cond_5
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 175
    .line 176
    iget-object v6, v2, Le2/F;->l:Le2/D;

    .line 177
    .line 178
    const/4 v13, 0x0

    .line 179
    const/4 v14, 0x0

    .line 180
    const/4 v7, 0x0

    .line 181
    const/4 v8, 0x0

    .line 182
    const/4 v9, 0x0

    .line 183
    const/4 v10, 0x1

    .line 184
    const/4 v11, 0x0

    .line 185
    const/4 v12, 0x0

    .line 186
    invoke-interface/range {v6 .. v14}, Le2/D;->l(Landroid/os/Bundle;IZZZZZZ)V

    .line 187
    .line 188
    .line 189
    goto :goto_1

    .line 190
    :cond_6
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 191
    .line 192
    iget v6, v2, Le2/F;->S0:I

    .line 193
    .line 194
    if-le v6, v3, :cond_8

    .line 195
    .line 196
    invoke-static {v2}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 197
    .line 198
    .line 199
    move-result-object v2

    .line 200
    invoke-virtual {v2}, Lcom/winningi/aerox/aeroxsdk/view/a;->x1()I

    .line 201
    .line 202
    .line 203
    move-result v2

    .line 204
    if-lez v2, :cond_8

    .line 205
    .line 206
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 207
    .line 208
    iget-object v2, v2, Le2/F;->n:Le2/X;

    .line 209
    .line 210
    invoke-virtual {v2}, Le2/X;->v()Z

    .line 211
    .line 212
    .line 213
    move-result v2

    .line 214
    if-eqz v2, :cond_7

    .line 215
    .line 216
    new-instance v6, Le2/f;

    .line 217
    .line 218
    iget-object v8, v0, Le2/L$d;->p:Le2/L;

    .line 219
    .line 220
    iget-object v7, v8, Le2/F;->i:Landroid/content/Context;

    .line 221
    .line 222
    iget v9, v8, Le2/F;->r:I

    .line 223
    .line 224
    iget-object v10, v8, Le2/F;->w:[B

    .line 225
    .line 226
    iget-object v11, v8, Le2/F;->x:Ljava/lang/String;

    .line 227
    .line 228
    iget-object v12, v8, Le2/F;->y:[B

    .line 229
    .line 230
    iget-object v13, v8, Le2/F;->C:Ljava/util/ArrayList;

    .line 231
    .line 232
    invoke-direct/range {v6 .. v13}, Le2/f;-><init>(Landroid/content/Context;Ljava/lang/Object;I[BLjava/lang/String;[BLjava/util/ArrayList;)V

    .line 233
    .line 234
    .line 235
    invoke-virtual {v6}, Le2/f;->h()V

    .line 236
    .line 237
    .line 238
    goto :goto_1

    .line 239
    :cond_7
    new-instance v7, Le2/f;

    .line 240
    .line 241
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 242
    .line 243
    iget-object v8, v9, Le2/F;->i:Landroid/content/Context;

    .line 244
    .line 245
    iget v10, v9, Le2/F;->r:I

    .line 246
    .line 247
    iget-object v11, v9, Le2/F;->v:[J

    .line 248
    .line 249
    iget-object v12, v9, Le2/F;->C:Ljava/util/ArrayList;

    .line 250
    .line 251
    invoke-direct/range {v7 .. v12}, Le2/f;-><init>(Landroid/content/Context;Ljava/lang/Object;I[JLjava/util/ArrayList;)V

    .line 252
    .line 253
    .line 254
    invoke-virtual {v7}, Le2/f;->h()V

    .line 255
    .line 256
    .line 257
    goto :goto_1

    .line 258
    :cond_8
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 259
    .line 260
    iget-object v6, v2, Le2/F;->m:Le2/E;

    .line 261
    .line 262
    const/4 v12, 0x0

    .line 263
    const/4 v13, 0x0

    .line 264
    const/4 v7, 0x0

    .line 265
    const/4 v8, 0x0

    .line 266
    const/4 v9, 0x0

    .line 267
    const/4 v10, 0x0

    .line 268
    const/4 v11, 0x1

    .line 269
    invoke-interface/range {v6 .. v13}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 270
    .line 271
    .line 272
    :cond_9
    :goto_1
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 273
    .line 274
    iget-boolean v6, v2, Le2/F;->G:Z

    .line 275
    .line 276
    if-nez v6, :cond_6a

    .line 277
    .line 278
    iget-boolean v6, v2, Le2/F;->q0:Z

    .line 279
    .line 280
    if-eqz v6, :cond_a

    .line 281
    .line 282
    goto/16 :goto_33

    .line 283
    .line 284
    :cond_a
    iget-object v6, v2, Le2/F;->A:Lcom/example/aerox_contactless/AEROX_BSP_FINGER_NDK;

    .line 285
    .line 286
    if-nez v6, :cond_c

    .line 287
    .line 288
    iget-object v1, v2, Le2/F;->q:Ljava/lang/String;

    .line 289
    .line 290
    invoke-virtual {v5, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 291
    .line 292
    .line 293
    move-result v1

    .line 294
    if-eqz v1, :cond_b

    .line 295
    .line 296
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 297
    .line 298
    iget-object v2, v1, Le2/F;->l:Le2/D;

    .line 299
    .line 300
    const/4 v9, 0x0

    .line 301
    const/4 v10, 0x0

    .line 302
    const/4 v3, 0x0

    .line 303
    const/16 v4, -0x3f4

    .line 304
    .line 305
    const/4 v5, 0x0

    .line 306
    const/4 v6, 0x0

    .line 307
    const/4 v7, 0x0

    .line 308
    const/4 v8, 0x0

    .line 309
    invoke-interface/range {v2 .. v10}, Le2/D;->l(Landroid/os/Bundle;IZZZZZZ)V

    .line 310
    .line 311
    .line 312
    return-void

    .line 313
    :cond_b
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 314
    .line 315
    iget-object v2, v1, Le2/F;->m:Le2/E;

    .line 316
    .line 317
    const/4 v8, 0x0

    .line 318
    const/4 v9, 0x0

    .line 319
    const/4 v3, 0x0

    .line 320
    const/16 v4, -0x3f4

    .line 321
    .line 322
    const/4 v5, 0x0

    .line 323
    const/4 v6, 0x0

    .line 324
    const/4 v7, 0x0

    .line 325
    invoke-interface/range {v2 .. v9}, Le2/E;->i(Landroid/os/Bundle;IZZZZZ)V

    .line 326
    .line 327
    .line 328
    return-void

    .line 329
    :cond_c
    invoke-virtual {v2}, Le2/F;->X()I

    .line 330
    .line 331
    .line 332
    move-result v2

    .line 333
    iget-object v5, v0, Le2/L$d;->p:Le2/L;

    .line 334
    .line 335
    iget v6, v5, Le2/F;->F:I

    .line 336
    .line 337
    # Dactyl: limitless updater - never latch the capture-time budget here.
    # The elapsed-time check used to set G/H once X() passed the shrinking
    # budget, which parked the banner/guide for the rest of the session
    # while frames kept arriving. Frames now always fall through to the
    # per-frame gates at :cond_d, for as long as the preview stays open.
    goto :cond_d

    .line 344
    :cond_d
    iget v2, v5, Le2/F;->f0:I

    .line 345
    .line 346
    if-lez v2, :cond_e

    .line 347
    .line 348
    sub-int/2addr v2, v3

    .line 349
    iput v2, v5, Le2/F;->f0:I

    .line 350
    .line 351
    return-void

    .line 352
    :cond_e
    iget v2, v5, Le2/F;->e0:I

    .line 353
    .line 354
    if-lez v2, :cond_f

    .line 355
    .line 356
    sub-int/2addr v2, v3

    .line 357
    iput v2, v5, Le2/F;->e0:I

    .line 358
    .line 359
    :cond_f
    # Dactyl: limitless updater - do not park on a pending autofocus wait.
    # i0 is set whenever an AF request is issued and cleared only when the
    # AF callback chain completes; if that callback never arrives, the old
    # gate froze the banner/guide forever. The focusing branches below
    # re-issue AF on their own timers, so falling through is self-healing.

    .line 362
    .line 363
    iget-boolean v2, v5, Le2/F;->n0:Z

    .line 364
    .line 365
    if-eqz v2, :cond_10

    .line 366
    .line 367
    goto/16 :goto_33

    .line 368
    .line 369
    :cond_10
    # Dactyl: limitless updater - a stuck busy flag must not park the
    # updater. The synchronous path clears r0 on every exit; clearing it
    # here as well means a missed clear (e.g. an exception escaping a
    # frame) heals on the next frame instead of freezing for the session.
    const/4 v2, 0x0
    iput-boolean v2, v5, Le2/F;->r0:Z

    .line 372
    .line 373
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 374
    .line 375
    iget-boolean v2, v2, Le2/F;->s0:Z

    .line 376
    .line 377
    if-eqz v2, :cond_11

    .line 378
    .line 379
    goto/16 :goto_33

    .line 380
    .line 381
    :cond_11
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 382
    .line 383
    .line 384
    move-result-wide v5

    .line 385
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 386
    .line 387
    const/16 v7, 0x1c

    .line 388
    .line 389
    if-le v2, v7, :cond_12

    .line 390
    .line 391
    const-wide/16 v7, 0x32

    .line 392
    .line 393
    goto :goto_2

    .line 394
    :cond_12
    const-wide/16 v7, 0x19

    .line 395
    .line 396
    :goto_2
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 397
    .line 398
    iget-object v10, v9, Le2/F;->O:Le2/F$e;

    .line 399
    .line 400
    sget-object v11, Le2/F$e;->g:Le2/F$e;

    .line 401
    .line 402
    if-ne v10, v11, :cond_13

    .line 403
    .line 404
    iget-wide v12, v0, Le2/L$d;->j:J

    .line 405
    .line 406
    sub-long v12, v5, v12

    .line 407
    .line 408
    cmp-long v7, v12, v7

    .line 409
    .line 410
    if-gez v7, :cond_13

    .line 411
    .line 412
    goto/16 :goto_33

    .line 413
    .line 414
    :cond_13
    # The current frame passed the busy and timing gates.
    invoke-static {v9}, Lcom/dactyl/scanner/DactylSequence;->onPreviewFrame(Ljava/lang/Object;)V
    iput-wide v5, v0, Le2/L$d;->j:J

    .line 415
    .line 416
    iget-wide v7, v9, Le2/F;->l0:J

    .line 417
    .line 418
    sub-long v7, v5, v7

    .line 419
    .line 420
    iget-boolean v12, v9, Le2/F;->m0:Z

    .line 421
    .line 422
    if-eqz v12, :cond_14

    .line 423
    .line 424
    const/16 v12, 0x1388

    .line 425
    .line 426
    goto :goto_3

    .line 427
    :cond_14
    const/16 v12, 0xbb8

    .line 428
    .line 429
    :goto_3
    int-to-long v14, v12

    .line 430
    cmp-long v7, v7, v14

    .line 431
    .line 432
    const-string v8, "focusing"

    .line 433
    .line 434
    const/high16 v12, -0x40800000    # -1.0f

    .line 435
    .line 436
    const/16 v14, 0xa

    .line 437
    .line 438
    if-lez v7, :cond_15

    .line 439
    .line 440
    iput-boolean v4, v9, Le2/F;->m0:Z

    .line 441
    .line 442
    if-ne v10, v11, :cond_15

    .line 443
    .line 444
    iget v7, v0, Le2/L$d;->b:I

    .line 445
    .line 446
    if-gtz v7, :cond_15

    .line 447
    .line 448
    iget v7, v9, Le2/F;->e0:I

    .line 449
    .line 450
    if-gtz v7, :cond_15

    .line 451
    .line 452
    iput-boolean v4, v9, Le2/F;->h0:Z

    .line 453
    .line 454
    iput-boolean v3, v9, Le2/F;->i0:Z

    .line 455
    .line 456
    iput v12, v9, Le2/F;->j0:F

    .line 457
    .line 458
    iget-object v2, v9, Le2/F;->V0:Le2/l$f;

    .line 459
    .line 460
    invoke-virtual {v1, v2}, Le2/l;->r(Le2/l$f;)V

    .line 461
    .line 462
    .line 463
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 464
    .line 465
    iput-wide v5, v1, Le2/F;->l0:J

    .line 466
    .line 467
    iput v14, v1, Le2/F;->f0:I

    .line 468
    .line 469
    invoke-static {v8}, Le2/Y;->h(Ljava/lang/String;)V

    .line 470
    .line 471
    .line 472
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 473
    .line 474
    iput-boolean v4, v1, Le2/F;->r0:Z

    .line 475
    .line 476
    return-void

    .line 477
    :cond_15
    if-eq v10, v11, :cond_17

    .line 478
    .line 479
    iget-object v5, v9, Le2/F;->o:Lg2/a;

    .line 480
    .line 481
    iget v6, v5, Lg2/a;->k0:I

    .line 482
    .line 483
    add-int/2addr v6, v3

    .line 484
    iput v6, v5, Lg2/a;->k0:I

    .line 485
    .line 486
    invoke-static {v9}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 487
    .line 488
    .line 489
    move-result-object v5

    .line 490
    invoke-virtual {v5}, Lcom/winningi/aerox/aeroxsdk/view/a;->g1()I

    .line 491
    .line 492
    .line 493
    move-result v5

    .line 494
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 495
    .line 496
    iget v7, v6, Le2/F;->g0:I

    .line 497
    .line 498
    if-le v5, v7, :cond_17

    .line 499
    .line 500
    sget-object v1, Le2/F$e;->f:Le2/F$e;

    .line 501
    .line 502
    iput-object v1, v6, Le2/F;->O:Le2/F$e;

    .line 503
    .line 504
    iget v1, v6, Le2/F;->f0:I

    .line 505
    .line 506
    invoke-static {v6}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 507
    .line 508
    .line 509
    move-result-object v2

    .line 510
    invoke-virtual {v2}, Lcom/winningi/aerox/aeroxsdk/view/a;->g1()I

    .line 511
    .line 512
    .line 513
    move-result v2

    .line 514
    iget-object v4, v0, Le2/L$d;->p:Le2/L;

    .line 515
    .line 516
    iget v5, v4, Le2/F;->g0:I

    .line 517
    .line 518
    div-int/2addr v2, v5

    .line 519
    add-int/2addr v1, v2

    .line 520
    iput v1, v6, Le2/F;->f0:I

    .line 521
    .line 522
    iget v1, v4, Le2/F;->f0:I

    .line 523
    .line 524
    if-le v1, v14, :cond_16

    .line 525
    .line 526
    iput v14, v4, Le2/F;->f0:I

    .line 527
    .line 528
    :cond_16
    iget-object v1, v4, Le2/F;->i:Landroid/content/Context;

    .line 529
    .line 530
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 531
    .line 532
    .line 533
    move-result-object v1

    .line 534
    sget v2, Le2/z;->n0:I

    .line 535
    .line 536
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 537
    .line 538
    .line 539
    move-result-object v1

    .line 540
    iput-object v1, v4, Le2/F;->L0:Ljava/lang/String;

    .line 541
    .line 542
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 543
    .line 544
    invoke-static {v1}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 545
    .line 546
    .line 547
    move-result-object v1

    .line 548
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 549
    .line 550
    iget-object v2, v2, Le2/F;->L0:Ljava/lang/String;

    .line 551
    .line 552
    invoke-virtual {v1, v2}, Lcom/winningi/aerox/aeroxsdk/view/a;->O0(Ljava/lang/String;)V

    .line 553
    .line 554
    .line 555
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 556
    .line 557
    iget-object v1, v1, Le2/F;->o:Lg2/a;

    .line 558
    .line 559
    iget v2, v1, Lg2/a;->j0:I

    .line 560
    .line 561
    add-int/2addr v2, v3

    .line 562
    iput v2, v1, Lg2/a;->j0:I

    .line 563
    .line 564
    return-void

    .line 565
    :cond_17
    iget-object v5, v0, Le2/L$d;->p:Le2/L;

    .line 566
    .line 567
    iput-boolean v3, v5, Le2/F;->r0:Z

    .line 568
    .line 569
    iget-object v5, v0, Le2/L$d;->p:Le2/L;

    .line 570
    .line 571
    invoke-static {v5}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 572
    .line 573
    .line 574
    move-result-object v5

    .line 575
    invoke-virtual {v5, v4}, Lcom/winningi/aerox/aeroxsdk/view/a;->v0(Z)V

    .line 576
    .line 577
    .line 578
    invoke-virtual {v1}, Le2/l;->A()Landroid/util/Size;

    .line 579
    .line 580
    .line 581
    move-result-object v5

    .line 582
    invoke-virtual {v5}, Landroid/util/Size;->getWidth()I

    .line 583
    .line 584
    .line 585
    move-result v18

    .line 586
    invoke-virtual {v1}, Le2/l;->A()Landroid/util/Size;

    .line 587
    .line 588
    .line 589
    move-result-object v5

    .line 590
    invoke-virtual {v5}, Landroid/util/Size;->getHeight()I

    .line 591
    .line 592
    .line 593
    move-result v19

    .line 594
    new-instance v15, Landroid/graphics/YuvImage;

    .line 595
    .line 596
    const/16 v20, 0x0

    .line 597
    .line 598
    move-object/from16 v16, p1

    .line 599
    .line 600
    move/from16 v17, p2

    .line 601
    .line 602
    invoke-direct/range {v15 .. v20}, Landroid/graphics/YuvImage;-><init>([BIII[I)V

    .line 603
    .line 604
    .line 605
    move/from16 v5, v18

    .line 606
    .line 607
    move/from16 v6, v19

    .line 608
    .line 609
    iput-object v15, v0, Le2/L$d;->a:Landroid/graphics/YuvImage;

    .line 610
    .line 611
    move-object/from16 v7, p1

    .line 612
    .line 613
    invoke-static {v7, v5, v6}, Le2/F;->e([BII)Landroid/graphics/Bitmap;

    .line 614
    .line 615
    .line 616
    move-result-object v7

    .line 617
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 618
    .line 619
    iget-object v9, v9, Le2/F;->n:Le2/X;

    .line 620
    .line 621
    invoke-virtual {v9}, Le2/X;->N()Z

    .line 622
    .line 623
    .line 624
    move-result v9

    .line 625
    const-string v10, "finger"

    .line 626
    .line 627
    if-eqz v9, :cond_1a

    .line 628
    .line 629
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 630
    .line 631
    invoke-static {v9}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 632
    .line 633
    .line 634
    move-result-object v9

    .line 635
    invoke-static {v9}, Le2/Q;->z(Landroid/content/Context;)Z

    .line 636
    .line 637
    .line 638
    move-result v9

    .line 639
    if-eqz v9, :cond_1a

    .line 640
    .line 641
    iget-boolean v9, v0, Le2/L$d;->n:Z

    .line 642
    .line 643
    if-nez v9, :cond_1a

    .line 644
    .line 645
    invoke-static {}, Le2/Q;->x()Z

    .line 646
    .line 647
    .line 648
    move-result v9

    .line 649
    if-eqz v9, :cond_1a

    .line 650
    .line 651
    iput-boolean v3, v0, Le2/L$d;->n:Z

    .line 652
    .line 653
    new-instance v1, Ljava/util/HashMap;

    .line 654
    .line 655
    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    .line 656
    .line 657
    .line 658
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 659
    .line 660
    iget v2, v2, Le2/F;->p:I

    .line 661
    .line 662
    if-ne v3, v2, :cond_18

    .line 663
    .line 664
    const-string v10, "1-finger"

    .line 665
    .line 666
    :cond_18
    const-string v2, "bioMode"

    .line 667
    .line 668
    invoke-interface {v1, v2, v10}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 669
    .line 670
    .line 671
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 672
    .line 673
    iget v2, v2, Le2/F;->r:I

    .line 674
    .line 675
    invoke-static {v2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 676
    .line 677
    .line 678
    move-result-object v2

    .line 679
    const-string v3, "index"

    .line 680
    .line 681
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 682
    .line 683
    .line 684
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 685
    .line 686
    iget-object v2, v2, Le2/F;->n:Le2/X;

    .line 687
    .line 688
    invoke-virtual {v2}, Le2/X;->p0()I

    .line 689
    .line 690
    .line 691
    move-result v2

    .line 692
    invoke-static {v2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 693
    .line 694
    .line 695
    move-result-object v2

    .line 696
    const-string v3, "genderCode"

    .line 697
    .line 698
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 699
    .line 700
    .line 701
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 702
    .line 703
    iget-object v2, v2, Le2/F;->n:Le2/X;

    .line 704
    .line 705
    invoke-virtual {v2}, Le2/X;->K()I

    .line 706
    .line 707
    .line 708
    move-result v2

    .line 709
    invoke-static {v2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 710
    .line 711
    .line 712
    move-result-object v2

    .line 713
    const-string v3, "ageCode"

    .line 714
    .line 715
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 716
    .line 717
    .line 718
    sget-object v2, Landroid/os/Build;->MANUFACTURER:Ljava/lang/String;

    .line 719
    .line 720
    const-string v3, "deviceManufacturer"

    .line 721
    .line 722
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 723
    .line 724
    .line 725
    sget-object v2, Landroid/os/Build;->MODEL:Ljava/lang/String;

    .line 726
    .line 727
    const-string v3, "deviceModel"

    .line 728
    .line 729
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 730
    .line 731
    .line 732
    invoke-static {v5}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 733
    .line 734
    .line 735
    move-result-object v2

    .line 736
    const-string v3, "previewWidth"

    .line 737
    .line 738
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 739
    .line 740
    .line 741
    invoke-static {v6}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 742
    .line 743
    .line 744
    move-result-object v2

    .line 745
    const-string v3, "previewHeight"

    .line 746
    .line 747
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 748
    .line 749
    .line 750
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 751
    .line 752
    iget v2, v2, Le2/F;->j0:F

    .line 753
    .line 754
    invoke-static {v2}, Ljava/lang/String;->valueOf(F)Ljava/lang/String;

    .line 755
    .line 756
    .line 757
    move-result-object v2

    .line 758
    const-string v3, "focusDistance"

    .line 759
    .line 760
    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 761
    .line 762
    .line 763
    const/16 v2, 0x5a

    .line 764
    .line 765
    invoke-static {v7, v2}, Le2/Q;->b(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;

    .line 766
    .line 767
    .line 768
    move-result-object v2

    .line 769
    if-eq v2, v7, :cond_19

    .line 770
    .line 771
    invoke-virtual {v7}, Landroid/graphics/Bitmap;->isRecycled()Z

    .line 772
    .line 773
    .line 774
    move-result v3

    .line 775
    if-nez v3, :cond_19

    .line 776
    .line 777
    invoke-virtual {v7}, Landroid/graphics/Bitmap;->recycle()V

    .line 778
    .line 779
    .line 780
    :cond_19
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 781
    .line 782
    invoke-virtual {v3}, Le2/F;->g0()V

    .line 783
    .line 784
    .line 785
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 786
    .line 787
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 788
    .line 789
    .line 790
    move-result-object v3

    .line 791
    new-instance v5, Le2/L$d$a;

    .line 792
    .line 793
    invoke-direct {v5, v0}, Le2/L$d$a;-><init>(Le2/L$d;)V

    .line 794
    .line 795
    .line 796
    invoke-static {v3, v2, v1, v5}, Le2/Q;->l(Landroid/content/Context;Landroid/graphics/Bitmap;Ljava/util/Map;Le2/Q$c;)Z

    .line 797
    .line 798
    .line 799
    move-result v1

    .line 800
    if-nez v1, :cond_6a

    .line 801
    .line 802
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 803
    .line 804
    invoke-virtual {v1}, Le2/F;->f0()V

    .line 805
    .line 806
    .line 807
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 808
    .line 809
    iput-boolean v4, v1, Le2/F;->r0:Z

    .line 810
    .line 811
    return-void

    .line 812
    :cond_1a
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 813
    .line 814
    iget-object v15, v9, Le2/F;->O:Le2/F$e;

    .line 815
    .line 816
    const/4 v13, 0x5

    .line 817
    const/16 v26, 0x0

    .line 818
    .line 819
    const/high16 v27, 0x40000000    # 2.0f

    .line 820
    .line 821
    if-ne v15, v11, :cond_26

    .line 822
    .line 823
    iget-object v15, v9, Le2/F;->o:Lg2/a;

    .line 824
    .line 825
    iget v14, v15, Lg2/a;->a0:I

    .line 826
    .line 827
    add-int/2addr v14, v3

    .line 828
    iput v14, v15, Lg2/a;->a0:I

    .line 829
    .line 830
    int-to-float v14, v5

    .line 831
    iget v15, v9, Le2/F;->t:F

    .line 832
    .line 833
    move/from16 v29, v12

    .line 834
    .line 835
    mul-float v12, v14, v15

    .line 836
    .line 837
    float-to-int v12, v12

    .line 838
    move/from16 v30, v4

    .line 839
    .line 840
    int-to-float v4, v6

    .line 841
    mul-float/2addr v15, v4

    .line 842
    float-to-int v15, v15

    .line 843
    iget-object v9, v9, Le2/F;->n:Le2/X;

    .line 844
    .line 845
    invoke-virtual {v9}, Le2/X;->b()I

    .line 846
    .line 847
    .line 848
    move-result v9

    .line 849
    if-ne v3, v9, :cond_1b

    .line 850
    .line 851
    sub-int v5, v12, v5

    .line 852
    .line 853
    int-to-float v5, v5

    .line 854
    div-float v5, v5, v27

    .line 855
    .line 856
    :goto_4
    div-float/2addr v5, v14

    .line 857
    move/from16 v22, v5

    .line 858
    .line 859
    goto :goto_5

    .line 860
    :cond_1b
    sub-int v5, v15, v6

    .line 861
    .line 862
    int-to-float v5, v5

    .line 863
    const/high16 v9, 0x3f000000    # 0.5f

    .line 864
    .line 865
    mul-float/2addr v5, v9

    .line 866
    goto :goto_4

    .line 867
    :goto_5
    sub-int v5, v15, v6

    .line 868
    .line 869
    int-to-float v5, v5

    .line 870
    div-float v5, v5, v27

    .line 871
    .line 872
    div-float v23, v5, v4

    .line 873
    .line 874
    move/from16 v18, v15

    .line 875
    .line 876
    iget-object v15, v0, Le2/L$d;->p:Le2/L;

    .line 877
    .line 878
    iget-object v4, v15, Le2/F;->u:[F

    .line 879
    .line 880
    aget v20, v4, v30

    .line 881
    .line 882
    aget v21, v4, v3

    .line 883
    .line 884
    const/16 v24, 0x0

    .line 885
    .line 886
    const/16 v25, 0x0

    .line 887
    .line 888
    const/16 v19, 0x0

    .line 889
    .line 890
    move-object/from16 v16, v7

    .line 891
    .line 892
    move/from16 v17, v12

    .line 893
    .line 894
    invoke-virtual/range {v15 .. v25}, Le2/F;->c(Landroid/graphics/Bitmap;IIFFFFFFF)Landroid/graphics/Bitmap;

    .line 895
    .line 896
    .line 897
    move-result-object v32

    .line 898
    move-object/from16 v4, v16

    .line 899
    .line 900
    invoke-virtual/range {v32 .. v32}, Landroid/graphics/Bitmap;->getWidth()I

    .line 901
    .line 902
    .line 903
    move-result v15

    .line 904
    invoke-virtual/range {v32 .. v32}, Landroid/graphics/Bitmap;->getHeight()I

    .line 905
    .line 906
    .line 907
    move-result v16

    .line 908
    mul-int v5, v15, v16

    .line 909
    .line 910
    new-array v6, v5, [B

    .line 911
    .line 912
    mul-int/lit8 v7, v5, 0x3

    .line 913
    .line 914
    new-array v7, v7, [B

    .line 915
    .line 916
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 917
    .line 918
    iget v12, v9, Le2/F;->Z:I

    .line 919
    .line 920
    iget v14, v9, Le2/F;->a0:I

    .line 921
    .line 922
    iget v3, v9, Le2/F;->b0:I

    .line 923
    .line 924
    move/from16 v37, v3

    .line 925
    .line 926
    iget v3, v9, Le2/F;->r:I

    .line 927
    .line 928
    if-le v3, v13, :cond_1c

    .line 929
    .line 930
    const/16 v39, 0x1

    .line 931
    .line 932
    goto :goto_6

    .line 933
    :cond_1c
    move/from16 v39, v30

    .line 934
    .line 935
    :goto_6
    const/16 v38, 0x0

    .line 936
    .line 937
    move-object/from16 v34, v6

    .line 938
    .line 939
    move-object/from16 v33, v7

    .line 940
    .line 941
    move-object/from16 v31, v9

    .line 942
    .line 943
    move/from16 v35, v12

    .line 944
    .line 945
    move/from16 v36, v14

    .line 946
    .line 947
    invoke-virtual/range {v31 .. v39}, Le2/F;->K(Landroid/graphics/Bitmap;[B[BIIIZZ)V

    .line 948
    .line 949
    .line 950
    move-object/from16 v17, v33

    .line 951
    .line 952
    iget-object v3, v0, Le2/L$d;->l:[B

    .line 953
    .line 954
    if-nez v3, :cond_1d

    .line 955
    .line 956
    div-int/lit8 v5, v5, 0x4

    .line 957
    .line 958
    new-array v3, v5, [B

    .line 959
    .line 960
    iput-object v3, v0, Le2/L$d;->l:[B

    .line 961
    .line 962
    :cond_1d
    const/4 v3, 0x1

    .line 963
    new-array v5, v3, [I

    .line 964
    .line 965
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 966
    .line 967
    move/from16 v7, v30

    .line 968
    .line 969
    invoke-static {v6, v7}, Le2/L;->B0(Le2/L;Z)Z

    .line 970
    .line 971
    .line 972
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 973
    .line 974
    iget v6, v14, Le2/F;->p:I

    .line 975
    .line 976
    if-ne v3, v6, :cond_1e

    .line 977
    .line 978
    iget-object v3, v0, Le2/L$d;->l:[B

    .line 979
    .line 980
    move-object/from16 v18, v3

    .line 981
    .line 982
    move-object/from16 v19, v5

    .line 983
    .line 984
    invoke-static/range {v14 .. v19}, Le2/L;->z0(Le2/L;II[B[B[I)Z

    .line 985
    .line 986
    .line 987
    move-result v3

    .line 988
    move-object/from16 v7, v19

    .line 989
    .line 990
    move-object/from16 v6, v34

    .line 991
    .line 992
    :goto_7
    move/from16 v5, v16

    .line 993
    .line 994
    goto :goto_8

    .line 995
    :cond_1e
    move-object/from16 v19, v5

    .line 996
    .line 997
    iget-object v3, v0, Le2/L$d;->l:[B

    .line 998
    .line 999
    move-object/from16 v20, v19

    .line 1000
    .line 1001
    move-object/from16 v18, v34

    .line 1002
    .line 1003
    move-object/from16 v19, v3

    .line 1004
    .line 1005
    invoke-static/range {v14 .. v20}, Le2/L;->y0(Le2/L;II[B[B[B[I)Z

    .line 1006
    .line 1007
    .line 1008
    move-result v3

    .line 1009
    move-object/from16 v6, v18

    .line 1010
    .line 1011
    move-object/from16 v7, v20

    .line 1012
    .line 1013
    goto :goto_7

    .line 1014
    :goto_8
    invoke-virtual/range {v32 .. v32}, Landroid/graphics/Bitmap;->recycle()V

    .line 1015
    .line 1016
    .line 1017
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 1018
    .line 1019
    invoke-static {v9}, Le2/L;->L0(Le2/L;)Z

    .line 1020
    .line 1021
    .line 1022
    move-result v9

    .line 1023
    if-eqz v9, :cond_1f

    .line 1024
    .line 1025
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 1026
    .line 1027
    invoke-static {v9}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1028
    .line 1029
    .line 1030
    move-result-object v9

    .line 1031
    invoke-virtual {v9}, Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;->J1()F

    .line 1032
    .line 1033
    .line 1034
    move-result v9

    .line 1035
    float-to-int v9, v9

    .line 1036
    invoke-static {v9}, Ljava/lang/Math;->abs(I)I

    .line 1037
    .line 1038
    .line 1039
    move-result v9

    .line 1040
    const/16 v30, 0x0

    .line 1041
    .line 1042
    aput v9, v7, v30

    .line 1043
    .line 1044
    :cond_1f
    iget-object v9, v0, Le2/L$d;->p:Le2/L;

    .line 1045
    .line 1046
    invoke-virtual {v9, v15, v5, v6}, Le2/F;->x(II[B)Z

    .line 1047
    .line 1048
    .line 1049
    move-result v5

    .line 1050
    if-eqz v5, :cond_20

    .line 1051
    .line 1052
    const/4 v3, 0x0

    .line 1053
    :cond_20
    if-eqz v3, :cond_22

    .line 1054
    .line 1055
    iget v6, v0, Le2/L$d;->b:I

    .line 1056
    .line 1057
    const/16 v21, 0x1

    .line 1058
    .line 1059
    add-int/lit8 v6, v6, 0x1

    .line 1060
    .line 1061
    iput v6, v0, Le2/L$d;->b:I

    .line 1062
    .line 1063
    iget v9, v0, Le2/L$d;->c:I

    .line 1064
    .line 1065
    if-le v6, v9, :cond_21

    .line 1066
    .line 1067
    iput v9, v0, Le2/L$d;->b:I

    .line 1068
    .line 1069
    :cond_21
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 1070
    .line 1071
    const/4 v9, 0x0

    .line 1072
    iput v9, v6, Le2/F;->Y0:I

    .line 1073
    .line 1074
    goto :goto_9

    .line 1075
    :cond_22
    const/4 v9, 0x0

    .line 1076
    const/16 v21, 0x1

    .line 1077
    .line 1078
    iget v6, v0, Le2/L$d;->b:I

    .line 1079
    .line 1080
    add-int/lit8 v6, v6, -0x1

    .line 1081
    .line 1082
    iput v6, v0, Le2/L$d;->b:I

    .line 1083
    .line 1084
    if-gez v6, :cond_23

    .line 1085
    .line 1086
    iput v9, v0, Le2/L$d;->b:I

    .line 1087
    .line 1088
    :cond_23
    :goto_9
    if-nez v3, :cond_24

    .line 1089
    .line 1090
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1091
    .line 1092
    iget-object v2, v1, Le2/F;->i:Landroid/content/Context;

    .line 1093
    .line 1094
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 1095
    .line 1096
    .line 1097
    move-result-object v2

    .line 1098
    sget v3, Le2/z;->o0:I

    .line 1099
    .line 1100
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 1101
    .line 1102
    .line 1103
    move-result-object v2

    .line 1104
    iput-object v2, v1, Le2/F;->L0:Ljava/lang/String;

    .line 1105
    .line 1106
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1107
    .line 1108
    invoke-static {v1}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1109
    .line 1110
    .line 1111
    move-result-object v1

    .line 1112
    new-instance v2, Le2/L$d$b;

    .line 1113
    .line 1114
    invoke-direct {v2, v0, v5}, Le2/L$d$b;-><init>(Le2/L$d;Z)V

    .line 1115
    .line 1116
    .line 1117
    invoke-virtual {v1, v2}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 1118
    .line 1119
    .line 1120
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1121
    .line 1122
    const/4 v7, 0x0

    .line 1123
    iput-boolean v7, v1, Le2/F;->r0:Z

    .line 1124
    .line 1125
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1126
    .line 1127
    invoke-static {v1}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1128
    .line 1129
    .line 1130
    move-result-object v1

    .line 1131
    const/4 v3, 0x1

    .line 1132
    invoke-virtual {v1, v3, v7}, Lcom/winningi/aerox/aeroxsdk/view/a;->x0(ZZ)V

    .line 1133
    .line 1134
    .line 1135
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1136
    .line 1137
    iget-object v1, v1, Le2/F;->o:Lg2/a;

    .line 1138
    .line 1139
    iget v2, v1, Lg2/a;->Z:I

    .line 1140
    .line 1141
    add-int/2addr v2, v3

    .line 1142
    iput v2, v1, Lg2/a;->Z:I

    .line 1143
    .line 1144
    return-void

    .line 1145
    :cond_24
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1146
    .line 1147
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1148
    .line 1149
    .line 1150
    move-result-object v3

    .line 1151
    invoke-virtual {v3}, Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;->I1()F

    .line 1152
    .line 1153
    .line 1154
    move-result v3

    .line 1155
    cmpl-float v5, v3, v26

    .line 1156
    .line 1157
    const/16 v30, 0x0

    .line 1158
    .line 1159
    if-eqz v5, :cond_25

    .line 1160
    .line 1161
    aget v5, v7, v30

    .line 1162
    .line 1163
    int-to-float v5, v5

    .line 1164
    mul-float v5, v5, v27

    .line 1165
    .line 1166
    add-float/2addr v3, v5

    .line 1167
    const/high16 v5, 0x3fc00000    # 1.5f

    .line 1168
    .line 1169
    add-float/2addr v3, v5

    .line 1170
    const/high16 v5, 0x40400000    # 3.0f

    .line 1171
    .line 1172
    div-float/2addr v3, v5

    .line 1173
    float-to-int v3, v3

    .line 1174
    aput v3, v7, v30

    .line 1175
    .line 1176
    :cond_25
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1177
    .line 1178
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1179
    .line 1180
    .line 1181
    move-result-object v3

    .line 1182
    aget v5, v7, v30

    .line 1183
    .line 1184
    int-to-float v5, v5

    .line 1185
    invoke-virtual {v3, v5}, Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;->a2(F)V

    .line 1186
    .line 1187
    .line 1188
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1189
    .line 1190
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1191
    .line 1192
    .line 1193
    move-result-object v3

    .line 1194
    new-instance v5, Le2/L$d$c;

    .line 1195
    .line 1196
    invoke-direct {v5, v0, v7}, Le2/L$d$c;-><init>(Le2/L$d;[I)V

    .line 1197
    .line 1198
    .line 1199
    invoke-virtual {v3, v5}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 1200
    .line 1201
    .line 1202
    goto :goto_a

    .line 1203
    :cond_26
    move-object v4, v7

    .line 1204
    move/from16 v29, v12

    .line 1205
    .line 1206
    :goto_a
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1207
    .line 1208
    iget v3, v3, Le2/F;->j0:F

    .line 1209
    .line 1210
    cmpl-float v3, v3, v29

    .line 1211
    .line 1212
    const/4 v5, 0x3

    .line 1213
    if-eqz v3, :cond_29

    .line 1214
    .line 1215
    invoke-static {}, Le2/e;->a()F

    .line 1216
    .line 1217
    .line 1218
    move-result v3

    .line 1219
    cmpl-float v6, v3, v26

    .line 1220
    .line 1221
    if-lez v6, :cond_28

    .line 1222
    .line 1223
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 1224
    .line 1225
    iget v7, v6, Le2/F;->j0:F

    .line 1226
    .line 1227
    cmpg-float v3, v7, v3

    .line 1228
    .line 1229
    if-gez v3, :cond_28

    .line 1230
    .line 1231
    const/4 v7, 0x0

    .line 1232
    iput-boolean v7, v6, Le2/F;->h0:Z

    .line 1233
    .line 1234
    const/4 v3, 0x1

    .line 1235
    iput-boolean v3, v6, Le2/F;->i0:Z

    .line 1236
    .line 1237
    move/from16 v2, v29

    .line 1238
    .line 1239
    iput v2, v6, Le2/F;->j0:F

    .line 1240
    .line 1241
    iget-object v2, v6, Le2/F;->V0:Le2/l$f;

    .line 1242
    .line 1243
    invoke-virtual {v1, v2}, Le2/l;->r(Le2/l$f;)V

    .line 1244
    .line 1245
    .line 1246
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1247
    .line 1248
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 1249
    .line 1250
    .line 1251
    move-result-wide v2

    .line 1252
    iput-wide v2, v1, Le2/F;->l0:J

    .line 1253
    .line 1254
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1255
    .line 1256
    invoke-static {v1}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1257
    .line 1258
    .line 1259
    move-result-object v1

    .line 1260
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 1261
    .line 1262
    iget-object v2, v2, Le2/F;->i:Landroid/content/Context;

    .line 1263
    .line 1264
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 1265
    .line 1266
    .line 1267
    move-result-object v2

    .line 1268
    sget v3, Le2/z;->T0:I

    .line 1269
    .line 1270
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 1271
    .line 1272
    .line 1273
    move-result-object v2

    .line 1274
    const-wide/16 v3, 0xbb8

    .line 1275
    .line 1276
    const/4 v6, 0x1

    .line 1277
    invoke-virtual {v1, v2, v3, v4, v6}, Lcom/winningi/aerox/aeroxsdk/view/a;->I0(Ljava/lang/String;JI)V

    .line 1278
    .line 1279
    .line 1280
    invoke-static {v8}, Le2/Y;->h(Ljava/lang/String;)V

    .line 1281
    .line 1282
    .line 1283
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1284
    .line 1285
    iget v2, v1, Le2/F;->k0:I

    .line 1286
    .line 1287
    add-int/lit8 v3, v2, 0x1

    .line 1288
    .line 1289
    iput v3, v1, Le2/F;->k0:I

    .line 1290
    .line 1291
    rem-int/2addr v2, v5

    .line 1292
    if-nez v2, :cond_27

    .line 1293
    .line 1294
    iget v2, v1, Le2/F;->F:I

    .line 1295
    .line 1296
    sub-int/2addr v2, v6

    .line 1297
    iput v2, v1, Le2/F;->F:I

    .line 1298
    .line 1299
    iget-object v2, v1, Le2/F;->o:Lg2/a;

    .line 1300
    .line 1301
    iget v3, v2, Lg2/a;->f0:I

    .line 1302
    .line 1303
    add-int/2addr v3, v6

    .line 1304
    iput v3, v2, Lg2/a;->f0:I

    .line 1305
    .line 1306
    :cond_27
    const/16 v2, 0xa

    .line 1307
    .line 1308
    iput v2, v1, Le2/F;->f0:I

    .line 1309
    .line 1310
    const/4 v7, 0x0

    .line 1311
    iput-boolean v7, v1, Le2/F;->r0:Z

    .line 1312
    .line 1313
    return-void

    .line 1314
    :cond_28
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1315
    .line 1316
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1317
    .line 1318
    .line 1319
    move-result-object v3

    .line 1320
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 1321
    .line 1322
    iget-object v6, v6, Le2/F;->i:Landroid/content/Context;

    .line 1323
    .line 1324
    invoke-virtual {v6}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 1325
    .line 1326
    .line 1327
    move-result-object v6

    .line 1328
    sget v7, Le2/z;->T0:I

    .line 1329
    .line 1330
    invoke-virtual {v6, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 1331
    .line 1332
    .line 1333
    move-result-object v6

    .line 1334
    invoke-virtual {v3, v6}, Lcom/winningi/aerox/aeroxsdk/view/a;->H0(Ljava/lang/String;)V

    .line 1335
    .line 1336
    .line 1337
    :cond_29
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1338
    .line 1339
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1340
    .line 1341
    .line 1342
    move-result-object v6

    .line 1343
    invoke-virtual {v6}, Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;->I1()F

    .line 1344
    .line 1345
    .line 1346
    move-result v6

    .line 1347
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 1348
    .line 1349
    iget v7, v7, Le2/F;->t:F

    .line 1350
    .line 1351
    invoke-static {v3, v4, v6, v7}, Le2/L;->o0(Le2/L;Landroid/graphics/Bitmap;FF)Landroid/graphics/Bitmap;

    .line 1352
    .line 1353
    .line 1354
    move-result-object v15

    .line 1355
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1356
    .line 1357
    iget-object v4, v0, Le2/L$d;->a:Landroid/graphics/YuvImage;

    .line 1358
    .line 1359
    invoke-static {v3, v4, v15, v10}, Le2/L;->l0(Le2/L;Landroid/graphics/YuvImage;Landroid/graphics/Bitmap;Ljava/lang/String;)I

    .line 1360
    .line 1361
    .line 1362
    move-result v4

    .line 1363
    iput v4, v3, Le2/F;->X:I

    .line 1364
    .line 1365
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 1366
    .line 1367
    iget v3, v14, Le2/F;->X:I

    .line 1368
    .line 1369
    iput v3, v14, Le2/F;->Y:I

    .line 1370
    .line 1371
    iget-object v3, v14, Le2/F;->O:Le2/F$e;

    .line 1372
    .line 1373
    const/4 v4, 0x7

    .line 1374
    const/4 v6, 0x2

    .line 1375
    if-ne v3, v11, :cond_36

    .line 1376
    .line 1377
    iget-object v3, v14, Le2/F;->o:Lg2/a;

    .line 1378
    .line 1379
    iget v7, v3, Lg2/a;->a0:I

    .line 1380
    .line 1381
    const/4 v9, 0x1

    .line 1382
    add-int/2addr v7, v9

    .line 1383
    iput v7, v3, Lg2/a;->a0:I

    .line 1384
    .line 1385
    iget v7, v3, Lg2/a;->k0:I

    .line 1386
    .line 1387
    add-int/2addr v7, v9

    .line 1388
    iput v7, v3, Lg2/a;->k0:I

    .line 1389
    .line 1390
    iget v3, v14, Le2/F;->p:I

    .line 1391
    .line 1392
    if-ne v3, v9, :cond_2a

    .line 1393
    .line 1394
    iget v3, v14, Le2/F;->r:I

    .line 1395
    .line 1396
    invoke-static {v14}, Le2/L;->T0(Le2/L;)[F

    .line 1397
    .line 1398
    .line 1399
    move-result-object v7

    .line 1400
    const/16 v30, 0x0

    .line 1401
    .line 1402
    aget v17, v7, v30

    .line 1403
    .line 1404
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 1405
    .line 1406
    invoke-static {v7}, Le2/L;->T0(Le2/L;)[F

    .line 1407
    .line 1408
    .line 1409
    move-result-object v7

    .line 1410
    aget v18, v7, v9

    .line 1411
    .line 1412
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 1413
    .line 1414
    invoke-static {v7}, Le2/L;->T0(Le2/L;)[F

    .line 1415
    .line 1416
    .line 1417
    move-result-object v7

    .line 1418
    aget v19, v7, v6

    .line 1419
    .line 1420
    move/from16 v16, v3

    .line 1421
    .line 1422
    invoke-static/range {v14 .. v19}, Le2/L;->A0(Le2/L;Landroid/graphics/Bitmap;IFFF)Z

    .line 1423
    .line 1424
    .line 1425
    move-result v3

    .line 1426
    goto :goto_e

    .line 1427
    :cond_2a
    iget v3, v14, Le2/F;->r:I

    .line 1428
    .line 1429
    if-le v3, v13, :cond_2b

    .line 1430
    .line 1431
    const/4 v3, 0x1

    .line 1432
    goto :goto_b

    .line 1433
    :cond_2b
    const/4 v3, 0x0

    .line 1434
    :goto_b
    if-eqz v3, :cond_2c

    .line 1435
    .line 1436
    move/from16 v16, v4

    .line 1437
    .line 1438
    goto :goto_c

    .line 1439
    :cond_2c
    move/from16 v16, v6

    .line 1440
    .line 1441
    :goto_c
    invoke-static {v14}, Le2/L;->T0(Le2/L;)[F

    .line 1442
    .line 1443
    .line 1444
    move-result-object v7

    .line 1445
    const/16 v30, 0x0

    .line 1446
    .line 1447
    aget v17, v7, v30

    .line 1448
    .line 1449
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 1450
    .line 1451
    invoke-static {v7}, Le2/L;->T0(Le2/L;)[F

    .line 1452
    .line 1453
    .line 1454
    move-result-object v7

    .line 1455
    const/16 v21, 0x1

    .line 1456
    .line 1457
    aget v18, v7, v21

    .line 1458
    .line 1459
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 1460
    .line 1461
    invoke-static {v7}, Le2/L;->T0(Le2/L;)[F

    .line 1462
    .line 1463
    .line 1464
    move-result-object v7

    .line 1465
    aget v19, v7, v6

    .line 1466
    .line 1467
    invoke-static/range {v14 .. v19}, Le2/L;->A0(Le2/L;Landroid/graphics/Bitmap;IFFF)Z

    .line 1468
    .line 1469
    .line 1470
    move-result v7

    .line 1471
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 1472
    .line 1473
    if-eqz v3, :cond_2d

    .line 1474
    .line 1475
    const/16 v3, 0x8

    .line 1476
    .line 1477
    move/from16 v16, v3

    .line 1478
    .line 1479
    goto :goto_d

    .line 1480
    :cond_2d
    move/from16 v16, v5

    .line 1481
    .line 1482
    :goto_d
    invoke-static {v14}, Le2/L;->U0(Le2/L;)[F

    .line 1483
    .line 1484
    .line 1485
    move-result-object v3

    .line 1486
    const/16 v30, 0x0

    .line 1487
    .line 1488
    aget v17, v3, v30

    .line 1489
    .line 1490
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1491
    .line 1492
    invoke-static {v3}, Le2/L;->U0(Le2/L;)[F

    .line 1493
    .line 1494
    .line 1495
    move-result-object v3

    .line 1496
    const/16 v21, 0x1

    .line 1497
    .line 1498
    aget v18, v3, v21

    .line 1499
    .line 1500
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1501
    .line 1502
    invoke-static {v3}, Le2/L;->U0(Le2/L;)[F

    .line 1503
    .line 1504
    .line 1505
    move-result-object v3

    .line 1506
    aget v19, v3, v6

    .line 1507
    .line 1508
    invoke-static/range {v14 .. v19}, Le2/L;->A0(Le2/L;Landroid/graphics/Bitmap;IFFF)Z

    .line 1509
    .line 1510
    .line 1511
    move-result v3

    .line 1512
    if-eqz v7, :cond_2e

    .line 1513
    .line 1514
    if-eqz v3, :cond_2e

    .line 1515
    .line 1516
    const/4 v3, 0x1

    .line 1517
    goto :goto_e

    .line 1518
    :cond_2e
    const/4 v3, 0x0

    .line 1519
    :goto_e
    if-nez v3, :cond_2f

    .line 1520
    .line 1521
    const/4 v7, 0x0

    .line 1522
    iput v7, v0, Le2/L$d;->b:I

    .line 1523
    .line 1524
    :cond_2f
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1525
    .line 1526
    invoke-static {v3}, Le2/L;->V0(Le2/L;)F

    .line 1527
    .line 1528
    .line 1529
    move-result v3

    .line 1530
    const v7, 0x3dcccccd    # 0.1f

    .line 1531
    .line 1532
    .line 1533
    cmpl-float v3, v3, v7

    .line 1534
    .line 1535
    if-gtz v3, :cond_31

    .line 1536
    .line 1537
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1538
    .line 1539
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1540
    .line 1541
    .line 1542
    move-result-object v3

    .line 1543
    invoke-virtual {v3}, Lcom/winningi/aerox/aeroxsdk/view/a;->g1()I

    .line 1544
    .line 1545
    .line 1546
    move-result v3

    .line 1547
    const/16 v7, 0x1f4

    .line 1548
    .line 1549
    if-le v3, v7, :cond_30

    .line 1550
    .line 1551
    goto :goto_f

    .line 1552
    :cond_30
    const/4 v3, 0x0

    .line 1553
    goto :goto_10

    .line 1554
    :cond_31
    :goto_f
    const/4 v3, 0x1

    .line 1555
    :goto_10
    if-nez v3, :cond_32

    .line 1556
    .line 1557
    iget v7, v0, Le2/L$d;->b:I

    .line 1558
    .line 1559
    iget v9, v0, Le2/L$d;->c:I

    .line 1560
    .line 1561
    if-ge v7, v9, :cond_33

    .line 1562
    .line 1563
    :cond_32
    const/4 v7, 0x0

    .line 1564
    goto :goto_13

    .line 1565
    :cond_33
    const/16 v3, 0x21

    .line 1566
    .line 1567
    if-lt v2, v3, :cond_34

    .line 1568
    .line 1569
    move v3, v6

    .line 1570
    :goto_11
    const/16 v21, 0x1

    .line 1571
    .line 1572
    goto :goto_12

    .line 1573
    :cond_34
    const/4 v3, 0x1

    .line 1574
    goto :goto_11

    .line 1575
    :goto_12
    add-int/lit8 v9, v9, -0x1

    .line 1576
    .line 1577
    invoke-static {v3, v9}, Ljava/lang/Math;->max(II)I

    .line 1578
    .line 1579
    .line 1580
    move-result v3

    .line 1581
    iput v3, v0, Le2/L$d;->c:I

    .line 1582
    .line 1583
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1584
    .line 1585
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1586
    .line 1587
    .line 1588
    move-result-object v3

    .line 1589
    const/4 v7, 0x0

    .line 1590
    invoke-virtual {v3, v7, v7}, Lcom/winningi/aerox/aeroxsdk/view/a;->x0(ZZ)V

    .line 1591
    .line 1592
    .line 1593
    goto :goto_15

    .line 1594
    :goto_13
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1595
    .line 1596
    iput v6, v1, Le2/F;->f0:I

    .line 1597
    .line 1598
    iput-boolean v7, v1, Le2/F;->r0:Z

    .line 1599
    .line 1600
    if-eqz v3, :cond_35

    .line 1601
    .line 1602
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1603
    .line 1604
    iget-object v2, v1, Le2/F;->i:Landroid/content/Context;

    .line 1605
    .line 1606
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 1607
    .line 1608
    .line 1609
    move-result-object v2

    .line 1610
    sget v3, Le2/z;->n0:I

    .line 1611
    .line 1612
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 1613
    .line 1614
    .line 1615
    move-result-object v2

    .line 1616
    iput-object v2, v1, Le2/F;->L0:Ljava/lang/String;

    .line 1617
    .line 1618
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1619
    .line 1620
    iget-object v1, v1, Le2/F;->o:Lg2/a;

    .line 1621
    .line 1622
    iget v2, v1, Lg2/a;->j0:I

    .line 1623
    .line 1624
    const/16 v21, 0x1

    .line 1625
    .line 1626
    add-int/lit8 v2, v2, 0x1

    .line 1627
    .line 1628
    iput v2, v1, Lg2/a;->j0:I

    .line 1629
    .line 1630
    const/4 v3, 0x1

    .line 1631
    goto :goto_14

    .line 1632
    :cond_35
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1633
    .line 1634
    iget-object v2, v1, Le2/F;->i:Landroid/content/Context;

    .line 1635
    .line 1636
    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 1637
    .line 1638
    .line 1639
    move-result-object v2

    .line 1640
    sget v3, Le2/z;->o0:I

    .line 1641
    .line 1642
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 1643
    .line 1644
    .line 1645
    move-result-object v2

    .line 1646
    iput-object v2, v1, Le2/F;->L0:Ljava/lang/String;

    .line 1647
    .line 1648
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1649
    .line 1650
    iget-object v1, v1, Le2/F;->o:Lg2/a;

    .line 1651
    .line 1652
    iget v2, v1, Lg2/a;->Z:I

    .line 1653
    .line 1654
    const/4 v3, 0x1

    .line 1655
    add-int/2addr v2, v3

    .line 1656
    iput v2, v1, Lg2/a;->Z:I

    .line 1657
    .line 1658
    :goto_14
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1659
    .line 1660
    invoke-static {v1}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1661
    .line 1662
    .line 1663
    move-result-object v1

    .line 1664
    iget-object v2, v0, Le2/L$d;->p:Le2/L;

    .line 1665
    .line 1666
    iget-object v2, v2, Le2/F;->L0:Ljava/lang/String;

    .line 1667
    .line 1668
    invoke-virtual {v1, v2}, Lcom/winningi/aerox/aeroxsdk/view/a;->O0(Ljava/lang/String;)V

    .line 1669
    .line 1670
    .line 1671
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1672
    .line 1673
    invoke-static {v1}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1674
    .line 1675
    .line 1676
    move-result-object v1

    .line 1677
    const/4 v7, 0x0

    .line 1678
    invoke-virtual {v1, v3, v7}, Lcom/winningi/aerox/aeroxsdk/view/a;->x0(ZZ)V

    .line 1679
    .line 1680
    .line 1681
    return-void

    .line 1682
    :cond_36
    :goto_15
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1683
    .line 1684
    iget-object v3, v3, Le2/F;->n:Le2/X;

    .line 1685
    .line 1686
    invoke-virtual {v3}, Le2/X;->J()Z

    .line 1687
    .line 1688
    .line 1689
    move-result v3

    .line 1690
    if-nez v3, :cond_39

    .line 1691
    .line 1692
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1693
    .line 1694
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1695
    .line 1696
    .line 1697
    move-result-object v3

    .line 1698
    iget-boolean v3, v3, Lcom/winningi/aerox/aeroxsdk/view/a;->Y1:Z

    .line 1699
    .line 1700
    if-eqz v3, :cond_39

    .line 1701
    .line 1702
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1703
    .line 1704
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1705
    .line 1706
    .line 1707
    move-result-object v3

    .line 1708
    invoke-virtual {v3}, Lcom/winningi/aerox/aeroxsdk/view/a;->s1()F

    .line 1709
    .line 1710
    .line 1711
    move-result v3

    .line 1712
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 1713
    .line 1714
    iget v9, v7, Le2/F;->d:I

    .line 1715
    .line 1716
    int-to-float v9, v9

    .line 1717
    cmpl-float v3, v3, v9

    .line 1718
    .line 1719
    if-lez v3, :cond_37

    .line 1720
    .line 1721
    goto :goto_16

    .line 1722
    :cond_37
    iget v3, v7, Le2/F;->p:I

    .line 1723
    .line 1724
    const/4 v9, 0x1

    .line 1725
    if-ne v3, v9, :cond_38

    .line 1726
    .line 1727
    iput-object v11, v7, Le2/F;->O:Le2/F$e;

    .line 1728
    .line 1729
    goto :goto_17

    .line 1730
    :cond_38
    iget-object v3, v7, Le2/F;->O:Le2/F$e;

    .line 1731
    .line 1732
    if-eq v3, v11, :cond_3a

    .line 1733
    .line 1734
    invoke-static {v7}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1735
    .line 1736
    .line 1737
    move-result-object v2

    .line 1738
    invoke-virtual {v2}, Lcom/winningi/aerox/aeroxsdk/view/a;->g1()I

    .line 1739
    .line 1740
    .line 1741
    move-result v2

    .line 1742
    invoke-virtual {v7, v1, v2}, Le2/F;->s(Le2/l;I)V

    .line 1743
    .line 1744
    .line 1745
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1746
    .line 1747
    const/4 v7, 0x0

    .line 1748
    iput-boolean v7, v1, Le2/F;->r0:Z

    .line 1749
    .line 1750
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 1751
    .line 1752
    iget-object v1, v1, Le2/F;->o:Lg2/a;

    .line 1753
    .line 1754
    iget v2, v1, Lg2/a;->t0:I

    .line 1755
    .line 1756
    const/16 v21, 0x1

    .line 1757
    .line 1758
    add-int/lit8 v2, v2, 0x1

    .line 1759
    .line 1760
    iput v2, v1, Lg2/a;->t0:I

    .line 1761
    .line 1762
    return-void

    .line 1763
    :cond_39
    :goto_16
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1764
    .line 1765
    iput-object v11, v3, Le2/F;->O:Le2/F$e;

    .line 1766
    .line 1767
    :cond_3a
    :goto_17
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1768
    .line 1769
    iget-object v7, v3, Le2/F;->i:Landroid/content/Context;

    .line 1770
    .line 1771
    invoke-virtual {v7}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 1772
    .line 1773
    .line 1774
    move-result-object v7

    .line 1775
    sget v9, Le2/z;->r0:I

    .line 1776
    .line 1777
    invoke-virtual {v7, v9}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 1778
    .line 1779
    .line 1780
    move-result-object v7

    .line 1781
    iput-object v7, v3, Le2/F;->L0:Ljava/lang/String;

    .line 1782
    .line 1783
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1784
    .line 1785
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 1786
    .line 1787
    .line 1788
    move-result-object v3

    .line 1789
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 1790
    .line 1791
    iget-object v7, v7, Le2/F;->L0:Ljava/lang/String;

    .line 1792
    .line 1793
    invoke-virtual {v3, v7}, Lcom/winningi/aerox/aeroxsdk/view/a;->O0(Ljava/lang/String;)V

    .line 1794
    .line 1795
    .line 1796
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 1797
    .line 1798
    iget-object v3, v14, Le2/F;->o:Lg2/a;

    .line 1799
    .line 1800
    iget v7, v3, Lg2/a;->o0:I

    .line 1801
    .line 1802
    const/4 v9, 0x1

    .line 1803
    add-int/2addr v7, v9

    .line 1804
    iput v7, v3, Lg2/a;->o0:I

    .line 1805
    .line 1806
    iget v3, v14, Le2/F;->r:I

    .line 1807
    .line 1808
    if-le v3, v13, :cond_3b

    .line 1809
    .line 1810
    move/from16 v16, v4

    .line 1811
    .line 1812
    goto :goto_18

    .line 1813
    :cond_3b
    move/from16 v16, v6

    .line 1814
    .line 1815
    :goto_18
    iget-boolean v3, v0, Le2/L$d;->o:Z

    .line 1816
    .line 1817
    if-eqz v3, :cond_3c

    .line 1818
    .line 1819
    iget v3, v14, Le2/F;->p:I

    .line 1820
    .line 1821
    if-eq v9, v3, :cond_3e

    .line 1822
    .line 1823
    iget v3, v14, Le2/F;->s:I

    .line 1824
    .line 1825
    if-ne v3, v6, :cond_3d

    .line 1826
    .line 1827
    goto :goto_19

    .line 1828
    :cond_3c
    iget v3, v14, Le2/F;->p:I

    .line 1829
    .line 1830
    if-eq v9, v3, :cond_3e

    .line 1831
    .line 1832
    if-ne v6, v3, :cond_3d

    .line 1833
    .line 1834
    goto :goto_19

    .line 1835
    :cond_3d
    const/4 v3, 0x0

    .line 1836
    goto :goto_1a

    .line 1837
    :cond_3e
    :goto_19
    const/4 v3, 0x1

    .line 1838
    :goto_1a
    const/16 v4, 0x5f

    .line 1839
    .line 1840
    const/high16 v7, 0x3f800000    # 1.0f

    .line 1841
    .line 1842
    const/16 v9, 0x64

    .line 1843
    .line 1844
    if-eqz v3, :cond_47

    .line 1845
    .line 1846
    invoke-static {v14}, Le2/L;->T0(Le2/L;)[F

    .line 1847
    .line 1848
    .line 1849
    move-result-object v3

    .line 1850
    const/16 v30, 0x0

    .line 1851
    .line 1852
    aget v18, v3, v30

    .line 1853
    .line 1854
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1855
    .line 1856
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 1857
    .line 1858
    .line 1859
    move-result-object v3

    .line 1860
    const/16 v21, 0x1

    .line 1861
    .line 1862
    aget v19, v3, v21

    .line 1863
    .line 1864
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 1865
    .line 1866
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 1867
    .line 1868
    .line 1869
    move-result-object v3

    .line 1870
    aget v20, v3, v6

    .line 1871
    .line 1872
    const/16 v17, 0x1

    .line 1873
    .line 1874
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 1875
    .line 1876
    .line 1877
    move-result v3

    .line 1878
    if-lez v3, :cond_3f

    .line 1879
    .line 1880
    goto :goto_1b

    .line 1881
    :cond_3f
    const/4 v3, 0x0

    .line 1882
    :goto_1b
    if-ge v3, v9, :cond_40

    .line 1883
    .line 1884
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 1885
    .line 1886
    invoke-static {v14}, Le2/L;->T0(Le2/L;)[F

    .line 1887
    .line 1888
    .line 1889
    move-result-object v10

    .line 1890
    const/16 v30, 0x0

    .line 1891
    .line 1892
    aget v18, v10, v30

    .line 1893
    .line 1894
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 1895
    .line 1896
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 1897
    .line 1898
    .line 1899
    move-result-object v10

    .line 1900
    const/16 v21, 0x1

    .line 1901
    .line 1902
    aget v19, v10, v21

    .line 1903
    .line 1904
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 1905
    .line 1906
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 1907
    .line 1908
    .line 1909
    move-result-object v10

    .line 1910
    aget v20, v10, v6

    .line 1911
    .line 1912
    const/16 v17, 0x0

    .line 1913
    .line 1914
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 1915
    .line 1916
    .line 1917
    move-result v10

    .line 1918
    if-ge v3, v10, :cond_40

    .line 1919
    .line 1920
    move v3, v10

    .line 1921
    :cond_40
    if-ge v3, v9, :cond_41

    .line 1922
    .line 1923
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 1924
    .line 1925
    invoke-static {v14}, Le2/L;->T0(Le2/L;)[F

    .line 1926
    .line 1927
    .line 1928
    move-result-object v10

    .line 1929
    const/16 v30, 0x0

    .line 1930
    .line 1931
    aget v18, v10, v30

    .line 1932
    .line 1933
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 1934
    .line 1935
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 1936
    .line 1937
    .line 1938
    move-result-object v10

    .line 1939
    const/16 v21, 0x1

    .line 1940
    .line 1941
    aget v19, v10, v21

    .line 1942
    .line 1943
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 1944
    .line 1945
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 1946
    .line 1947
    .line 1948
    move-result-object v10

    .line 1949
    aget v20, v10, v6

    .line 1950
    .line 1951
    const/16 v17, 0x2

    .line 1952
    .line 1953
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 1954
    .line 1955
    .line 1956
    move-result v10

    .line 1957
    if-ge v3, v10, :cond_41

    .line 1958
    .line 1959
    move v3, v10

    .line 1960
    :cond_41
    if-ge v3, v9, :cond_42

    .line 1961
    .line 1962
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 1963
    .line 1964
    invoke-static {v14}, Le2/L;->T0(Le2/L;)[F

    .line 1965
    .line 1966
    .line 1967
    move-result-object v10

    .line 1968
    const/16 v30, 0x0

    .line 1969
    .line 1970
    aget v18, v10, v30

    .line 1971
    .line 1972
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 1973
    .line 1974
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 1975
    .line 1976
    .line 1977
    move-result-object v10

    .line 1978
    const/16 v21, 0x1

    .line 1979
    .line 1980
    aget v19, v10, v21

    .line 1981
    .line 1982
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 1983
    .line 1984
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 1985
    .line 1986
    .line 1987
    move-result-object v10

    .line 1988
    aget v20, v10, v6

    .line 1989
    .line 1990
    const/16 v17, -0x1

    .line 1991
    .line 1992
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 1993
    .line 1994
    .line 1995
    move-result v10

    .line 1996
    if-ge v3, v10, :cond_42

    .line 1997
    .line 1998
    move v3, v10

    .line 1999
    :cond_42
    if-le v9, v3, :cond_46

    .line 2000
    .line 2001
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2002
    .line 2003
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 2004
    .line 2005
    .line 2006
    move-result-object v10

    .line 2007
    const/16 v30, 0x0

    .line 2008
    .line 2009
    aget v10, v10, v30

    .line 2010
    .line 2011
    div-float v18, v10, v27

    .line 2012
    .line 2013
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2014
    .line 2015
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 2016
    .line 2017
    .line 2018
    move-result-object v10

    .line 2019
    const/16 v21, 0x1

    .line 2020
    .line 2021
    aget v10, v10, v21

    .line 2022
    .line 2023
    div-float v19, v10, v27

    .line 2024
    .line 2025
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2026
    .line 2027
    invoke-static {v10}, Le2/L;->T0(Le2/L;)[F

    .line 2028
    .line 2029
    .line 2030
    move-result-object v10

    .line 2031
    aget v10, v10, v6

    .line 2032
    .line 2033
    add-float/2addr v10, v7

    .line 2034
    div-float v20, v10, v27

    .line 2035
    .line 2036
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2037
    .line 2038
    const/16 v17, 0x1

    .line 2039
    .line 2040
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2041
    .line 2042
    .line 2043
    move-result v10

    .line 2044
    if-ge v10, v4, :cond_43

    .line 2045
    .line 2046
    const/4 v10, 0x0

    .line 2047
    goto :goto_1c

    .line 2048
    :cond_43
    mul-int/lit8 v10, v10, 0x6

    .line 2049
    .line 2050
    const/16 v28, 0xa

    .line 2051
    .line 2052
    div-int/lit8 v10, v10, 0xa

    .line 2053
    .line 2054
    :goto_1c
    if-ge v3, v10, :cond_44

    .line 2055
    .line 2056
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2057
    .line 2058
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 2059
    .line 2060
    .line 2061
    move-result-object v3

    .line 2062
    const/16 v30, 0x0

    .line 2063
    .line 2064
    aput v18, v3, v30

    .line 2065
    .line 2066
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2067
    .line 2068
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 2069
    .line 2070
    .line 2071
    move-result-object v3

    .line 2072
    const/16 v21, 0x1

    .line 2073
    .line 2074
    aput v19, v3, v21

    .line 2075
    .line 2076
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2077
    .line 2078
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 2079
    .line 2080
    .line 2081
    move-result-object v3

    .line 2082
    aput v20, v3, v6

    .line 2083
    .line 2084
    move v3, v10

    .line 2085
    :cond_44
    if-le v9, v3, :cond_46

    .line 2086
    .line 2087
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2088
    .line 2089
    const/16 v19, 0x0

    .line 2090
    .line 2091
    const/high16 v20, 0x3f800000    # 1.0f

    .line 2092
    .line 2093
    const/16 v17, 0x1

    .line 2094
    .line 2095
    const/16 v18, 0x0

    .line 2096
    .line 2097
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2098
    .line 2099
    .line 2100
    move-result v10

    .line 2101
    move/from16 v11, v16

    .line 2102
    .line 2103
    if-ge v10, v9, :cond_45

    .line 2104
    .line 2105
    const/4 v10, 0x0

    .line 2106
    goto :goto_1d

    .line 2107
    :cond_45
    mul-int/lit8 v10, v10, 0x6

    .line 2108
    .line 2109
    const/16 v28, 0xa

    .line 2110
    .line 2111
    div-int/lit8 v10, v10, 0xa

    .line 2112
    .line 2113
    :goto_1d
    if-ge v3, v10, :cond_48

    .line 2114
    .line 2115
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2116
    .line 2117
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 2118
    .line 2119
    .line 2120
    move-result-object v3

    .line 2121
    const/16 v30, 0x0

    .line 2122
    .line 2123
    aput v26, v3, v30

    .line 2124
    .line 2125
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2126
    .line 2127
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 2128
    .line 2129
    .line 2130
    move-result-object v3

    .line 2131
    const/16 v21, 0x1

    .line 2132
    .line 2133
    aput v26, v3, v21

    .line 2134
    .line 2135
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2136
    .line 2137
    invoke-static {v3}, Le2/L;->T0(Le2/L;)[F

    .line 2138
    .line 2139
    .line 2140
    move-result-object v3

    .line 2141
    aput v7, v3, v6

    .line 2142
    .line 2143
    move v3, v10

    .line 2144
    goto :goto_1e

    .line 2145
    :cond_46
    move/from16 v11, v16

    .line 2146
    .line 2147
    goto :goto_1e

    .line 2148
    :cond_47
    move/from16 v11, v16

    .line 2149
    .line 2150
    const/4 v3, 0x0

    .line 2151
    :cond_48
    :goto_1e
    iget-boolean v10, v0, Le2/L$d;->o:Z

    .line 2152
    .line 2153
    if-eqz v10, :cond_49

    .line 2154
    .line 2155
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2156
    .line 2157
    iget v12, v10, Le2/F;->p:I

    .line 2158
    .line 2159
    if-ne v6, v12, :cond_4a

    .line 2160
    .line 2161
    iget v10, v10, Le2/F;->s:I

    .line 2162
    .line 2163
    if-ne v10, v5, :cond_4a

    .line 2164
    .line 2165
    goto :goto_1f

    .line 2166
    :cond_49
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2167
    .line 2168
    iget v10, v10, Le2/F;->p:I

    .line 2169
    .line 2170
    if-ne v6, v10, :cond_4a

    .line 2171
    .line 2172
    :goto_1f
    const/4 v10, 0x1

    .line 2173
    goto :goto_20

    .line 2174
    :cond_4a
    const/4 v10, 0x0

    .line 2175
    :goto_20
    if-eqz v10, :cond_54

    .line 2176
    .line 2177
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2178
    .line 2179
    add-int/lit8 v16, v11, 0x1

    .line 2180
    .line 2181
    invoke-static {v14}, Le2/L;->U0(Le2/L;)[F

    .line 2182
    .line 2183
    .line 2184
    move-result-object v10

    .line 2185
    const/16 v30, 0x0

    .line 2186
    .line 2187
    aget v18, v10, v30

    .line 2188
    .line 2189
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2190
    .line 2191
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2192
    .line 2193
    .line 2194
    move-result-object v10

    .line 2195
    const/16 v21, 0x1

    .line 2196
    .line 2197
    aget v19, v10, v21

    .line 2198
    .line 2199
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2200
    .line 2201
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2202
    .line 2203
    .line 2204
    move-result-object v10

    .line 2205
    aget v20, v10, v6

    .line 2206
    .line 2207
    const/16 v17, 0x1

    .line 2208
    .line 2209
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2210
    .line 2211
    .line 2212
    move-result v10

    .line 2213
    if-lez v10, :cond_4b

    .line 2214
    .line 2215
    goto :goto_21

    .line 2216
    :cond_4b
    const/4 v10, 0x0

    .line 2217
    :goto_21
    if-ge v10, v9, :cond_4c

    .line 2218
    .line 2219
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2220
    .line 2221
    invoke-static {v14}, Le2/L;->U0(Le2/L;)[F

    .line 2222
    .line 2223
    .line 2224
    move-result-object v12

    .line 2225
    const/16 v30, 0x0

    .line 2226
    .line 2227
    aget v18, v12, v30

    .line 2228
    .line 2229
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2230
    .line 2231
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2232
    .line 2233
    .line 2234
    move-result-object v12

    .line 2235
    const/16 v21, 0x1

    .line 2236
    .line 2237
    aget v19, v12, v21

    .line 2238
    .line 2239
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2240
    .line 2241
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2242
    .line 2243
    .line 2244
    move-result-object v12

    .line 2245
    aget v20, v12, v6

    .line 2246
    .line 2247
    const/16 v17, 0x0

    .line 2248
    .line 2249
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2250
    .line 2251
    .line 2252
    move-result v12

    .line 2253
    if-ge v10, v12, :cond_4c

    .line 2254
    .line 2255
    move v10, v12

    .line 2256
    :cond_4c
    if-ge v10, v9, :cond_4d

    .line 2257
    .line 2258
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2259
    .line 2260
    invoke-static {v14}, Le2/L;->U0(Le2/L;)[F

    .line 2261
    .line 2262
    .line 2263
    move-result-object v12

    .line 2264
    const/16 v30, 0x0

    .line 2265
    .line 2266
    aget v18, v12, v30

    .line 2267
    .line 2268
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2269
    .line 2270
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2271
    .line 2272
    .line 2273
    move-result-object v12

    .line 2274
    const/16 v21, 0x1

    .line 2275
    .line 2276
    aget v19, v12, v21

    .line 2277
    .line 2278
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2279
    .line 2280
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2281
    .line 2282
    .line 2283
    move-result-object v12

    .line 2284
    aget v20, v12, v6

    .line 2285
    .line 2286
    const/16 v17, 0x2

    .line 2287
    .line 2288
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2289
    .line 2290
    .line 2291
    move-result v12

    .line 2292
    if-ge v10, v12, :cond_4d

    .line 2293
    .line 2294
    move v10, v12

    .line 2295
    :cond_4d
    if-ge v10, v9, :cond_4e

    .line 2296
    .line 2297
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2298
    .line 2299
    invoke-static {v14}, Le2/L;->U0(Le2/L;)[F

    .line 2300
    .line 2301
    .line 2302
    move-result-object v12

    .line 2303
    const/16 v30, 0x0

    .line 2304
    .line 2305
    aget v18, v12, v30

    .line 2306
    .line 2307
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2308
    .line 2309
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2310
    .line 2311
    .line 2312
    move-result-object v12

    .line 2313
    const/16 v21, 0x1

    .line 2314
    .line 2315
    aget v19, v12, v21

    .line 2316
    .line 2317
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2318
    .line 2319
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2320
    .line 2321
    .line 2322
    move-result-object v12

    .line 2323
    aget v20, v12, v6

    .line 2324
    .line 2325
    const/16 v17, -0x1

    .line 2326
    .line 2327
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2328
    .line 2329
    .line 2330
    move-result v12

    .line 2331
    if-ge v10, v12, :cond_4e

    .line 2332
    .line 2333
    move v10, v12

    .line 2334
    :cond_4e
    if-ge v10, v9, :cond_4f

    .line 2335
    .line 2336
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2337
    .line 2338
    invoke-static {v14}, Le2/L;->U0(Le2/L;)[F

    .line 2339
    .line 2340
    .line 2341
    move-result-object v12

    .line 2342
    const/16 v30, 0x0

    .line 2343
    .line 2344
    aget v18, v12, v30

    .line 2345
    .line 2346
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2347
    .line 2348
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2349
    .line 2350
    .line 2351
    move-result-object v12

    .line 2352
    const/16 v21, 0x1

    .line 2353
    .line 2354
    aget v19, v12, v21

    .line 2355
    .line 2356
    iget-object v12, v0, Le2/L$d;->p:Le2/L;

    .line 2357
    .line 2358
    invoke-static {v12}, Le2/L;->U0(Le2/L;)[F

    .line 2359
    .line 2360
    .line 2361
    move-result-object v12

    .line 2362
    aget v20, v12, v6

    .line 2363
    .line 2364
    const/16 v17, -0x2

    .line 2365
    .line 2366
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2367
    .line 2368
    .line 2369
    move-result v12

    .line 2370
    if-ge v10, v12, :cond_4f

    .line 2371
    .line 2372
    goto :goto_22

    .line 2373
    :cond_4f
    move v12, v10

    .line 2374
    :goto_22
    if-le v9, v12, :cond_53

    .line 2375
    .line 2376
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2377
    .line 2378
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2379
    .line 2380
    .line 2381
    move-result-object v10

    .line 2382
    const/16 v30, 0x0

    .line 2383
    .line 2384
    aget v10, v10, v30

    .line 2385
    .line 2386
    div-float v18, v10, v27

    .line 2387
    .line 2388
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2389
    .line 2390
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2391
    .line 2392
    .line 2393
    move-result-object v10

    .line 2394
    const/16 v21, 0x1

    .line 2395
    .line 2396
    aget v10, v10, v21

    .line 2397
    .line 2398
    div-float v19, v10, v27

    .line 2399
    .line 2400
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2401
    .line 2402
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2403
    .line 2404
    .line 2405
    move-result-object v10

    .line 2406
    aget v10, v10, v6

    .line 2407
    .line 2408
    add-float/2addr v10, v7

    .line 2409
    div-float v20, v10, v27

    .line 2410
    .line 2411
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2412
    .line 2413
    const/16 v17, 0x1

    .line 2414
    .line 2415
    move/from16 v16, v11

    .line 2416
    .line 2417
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2418
    .line 2419
    .line 2420
    move-result v10

    .line 2421
    if-ge v10, v4, :cond_50

    .line 2422
    .line 2423
    const/4 v4, 0x0

    .line 2424
    goto :goto_23

    .line 2425
    :cond_50
    mul-int/lit8 v10, v10, 0x6

    .line 2426
    .line 2427
    const/16 v28, 0xa

    .line 2428
    .line 2429
    div-int/lit8 v4, v10, 0xa

    .line 2430
    .line 2431
    :goto_23
    if-ge v12, v4, :cond_51

    .line 2432
    .line 2433
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2434
    .line 2435
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2436
    .line 2437
    .line 2438
    move-result-object v10

    .line 2439
    const/16 v30, 0x0

    .line 2440
    .line 2441
    aput v18, v10, v30

    .line 2442
    .line 2443
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2444
    .line 2445
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2446
    .line 2447
    .line 2448
    move-result-object v10

    .line 2449
    const/16 v21, 0x1

    .line 2450
    .line 2451
    aput v19, v10, v21

    .line 2452
    .line 2453
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2454
    .line 2455
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2456
    .line 2457
    .line 2458
    move-result-object v10

    .line 2459
    aput v20, v10, v6

    .line 2460
    .line 2461
    move v12, v4

    .line 2462
    :cond_51
    if-le v9, v12, :cond_55

    .line 2463
    .line 2464
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2465
    .line 2466
    const/16 v19, 0x0

    .line 2467
    .line 2468
    const/high16 v20, 0x3f800000    # 1.0f

    .line 2469
    .line 2470
    const/16 v17, 0x1

    .line 2471
    .line 2472
    const/16 v18, 0x0

    .line 2473
    .line 2474
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2475
    .line 2476
    .line 2477
    move-result v4

    .line 2478
    if-ge v4, v9, :cond_52

    .line 2479
    .line 2480
    const/4 v4, 0x0

    .line 2481
    goto :goto_24

    .line 2482
    :cond_52
    mul-int/lit8 v4, v4, 0x6

    .line 2483
    .line 2484
    const/16 v28, 0xa

    .line 2485
    .line 2486
    div-int/lit8 v4, v4, 0xa

    .line 2487
    .line 2488
    :goto_24
    if-ge v12, v4, :cond_55

    .line 2489
    .line 2490
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2491
    .line 2492
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2493
    .line 2494
    .line 2495
    move-result-object v10

    .line 2496
    const/16 v30, 0x0

    .line 2497
    .line 2498
    aput v26, v10, v30

    .line 2499
    .line 2500
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2501
    .line 2502
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2503
    .line 2504
    .line 2505
    move-result-object v10

    .line 2506
    const/16 v21, 0x1

    .line 2507
    .line 2508
    aput v26, v10, v21

    .line 2509
    .line 2510
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2511
    .line 2512
    invoke-static {v10}, Le2/L;->U0(Le2/L;)[F

    .line 2513
    .line 2514
    .line 2515
    move-result-object v10

    .line 2516
    aput v7, v10, v6

    .line 2517
    .line 2518
    move v12, v4

    .line 2519
    goto :goto_25

    .line 2520
    :cond_53
    move/from16 v16, v11

    .line 2521
    .line 2522
    goto :goto_25

    .line 2523
    :cond_54
    move/from16 v16, v11

    .line 2524
    .line 2525
    const/4 v12, 0x0

    .line 2526
    :cond_55
    :goto_25
    iget-object v4, v0, Le2/L$d;->p:Le2/L;

    .line 2527
    .line 2528
    iget v7, v4, Le2/F;->p:I

    .line 2529
    .line 2530
    if-ne v6, v7, :cond_56

    .line 2531
    .line 2532
    iget-boolean v7, v0, Le2/L$d;->o:Z

    .line 2533
    .line 2534
    if-nez v7, :cond_56

    .line 2535
    .line 2536
    iget-object v4, v4, Le2/F;->n:Le2/X;

    .line 2537
    .line 2538
    invoke-virtual {v4}, Le2/X;->l0()I

    .line 2539
    .line 2540
    .line 2541
    move-result v4

    .line 2542
    if-ne v4, v5, :cond_56

    .line 2543
    .line 2544
    const/4 v4, 0x1

    .line 2545
    goto :goto_26

    .line 2546
    :cond_56
    const/4 v4, 0x0

    .line 2547
    :goto_26
    if-eqz v4, :cond_57

    .line 2548
    .line 2549
    iget-object v14, v0, Le2/L$d;->p:Le2/L;

    .line 2550
    .line 2551
    add-int/lit8 v16, v16, 0x2

    .line 2552
    .line 2553
    invoke-static {v14}, Le2/L;->P0(Le2/L;)[F

    .line 2554
    .line 2555
    .line 2556
    move-result-object v4

    .line 2557
    const/16 v30, 0x0

    .line 2558
    .line 2559
    aget v18, v4, v30

    .line 2560
    .line 2561
    iget-object v4, v0, Le2/L$d;->p:Le2/L;

    .line 2562
    .line 2563
    invoke-static {v4}, Le2/L;->P0(Le2/L;)[F

    .line 2564
    .line 2565
    .line 2566
    move-result-object v4

    .line 2567
    const/4 v7, 0x1

    .line 2568
    aget v19, v4, v7

    .line 2569
    .line 2570
    iget-object v4, v0, Le2/L$d;->p:Le2/L;

    .line 2571
    .line 2572
    invoke-static {v4}, Le2/L;->P0(Le2/L;)[F

    .line 2573
    .line 2574
    .line 2575
    move-result-object v4

    .line 2576
    aget v20, v4, v6

    .line 2577
    .line 2578
    const/16 v17, 0x0

    .line 2579
    .line 2580
    invoke-static/range {v14 .. v20}, Le2/L;->k0(Le2/L;Landroid/graphics/Bitmap;IIFFF)I

    .line 2581
    .line 2582
    .line 2583
    move-result v4

    .line 2584
    goto :goto_27

    .line 2585
    :cond_57
    const/4 v7, 0x1

    .line 2586
    const/4 v4, 0x0

    .line 2587
    :goto_27
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2588
    .line 2589
    iget v11, v10, Le2/F;->p:I

    .line 2590
    .line 2591
    if-ne v7, v11, :cond_5a

    .line 2592
    .line 2593
    invoke-static {v10}, Le2/L;->L0(Le2/L;)Z

    .line 2594
    .line 2595
    .line 2596
    move-result v7

    .line 2597
    if-eqz v7, :cond_58

    .line 2598
    .line 2599
    mul-int/lit8 v3, v3, 0x8

    .line 2600
    .line 2601
    const/16 v28, 0xa

    .line 2602
    .line 2603
    div-int/lit8 v3, v3, 0xa

    .line 2604
    .line 2605
    :cond_58
    if-ltz v3, :cond_59

    .line 2606
    .line 2607
    iget v7, v0, Le2/L$d;->g:I

    .line 2608
    .line 2609
    mul-int/2addr v7, v6

    .line 2610
    add-int/2addr v7, v3

    .line 2611
    div-int/2addr v7, v5

    .line 2612
    iput v7, v0, Le2/L$d;->g:I

    .line 2613
    .line 2614
    goto :goto_28

    .line 2615
    :cond_59
    iget v7, v0, Le2/L$d;->g:I

    .line 2616
    .line 2617
    div-int/2addr v7, v6

    .line 2618
    iput v7, v0, Le2/L$d;->g:I

    .line 2619
    .line 2620
    :goto_28
    iget v7, v0, Le2/L$d;->g:I

    .line 2621
    .line 2622
    move v10, v7

    .line 2623
    move v7, v3

    .line 2624
    goto :goto_2c

    .line 2625
    :cond_5a
    invoke-static {v10}, Le2/L;->L0(Le2/L;)Z

    .line 2626
    .line 2627
    .line 2628
    move-result v7

    .line 2629
    if-eqz v7, :cond_5b

    .line 2630
    .line 2631
    mul-int/lit8 v3, v3, 0x8

    .line 2632
    .line 2633
    const/16 v28, 0xa

    .line 2634
    .line 2635
    div-int/lit8 v3, v3, 0xa

    .line 2636
    .line 2637
    mul-int/lit8 v12, v12, 0x8

    .line 2638
    .line 2639
    div-int/lit8 v12, v12, 0xa

    .line 2640
    .line 2641
    :cond_5b
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 2642
    .line 2643
    iget v7, v7, Le2/F;->s:I

    .line 2644
    .line 2645
    if-ne v7, v6, :cond_5c

    .line 2646
    .line 2647
    move v10, v3

    .line 2648
    goto :goto_29

    .line 2649
    :cond_5c
    move v10, v12

    .line 2650
    :goto_29
    if-ltz v10, :cond_5d

    .line 2651
    .line 2652
    iget v11, v0, Le2/L$d;->g:I

    .line 2653
    .line 2654
    mul-int/2addr v11, v6

    .line 2655
    add-int/2addr v11, v3

    .line 2656
    div-int/2addr v11, v5

    .line 2657
    iput v11, v0, Le2/L$d;->g:I

    .line 2658
    .line 2659
    iget v11, v0, Le2/L$d;->h:I

    .line 2660
    .line 2661
    mul-int/2addr v11, v6

    .line 2662
    add-int/2addr v11, v12

    .line 2663
    div-int/2addr v11, v5

    .line 2664
    iput v11, v0, Le2/L$d;->h:I

    .line 2665
    .line 2666
    iget v11, v0, Le2/L$d;->i:I

    .line 2667
    .line 2668
    mul-int/2addr v11, v6

    .line 2669
    add-int/2addr v11, v4

    .line 2670
    div-int/2addr v11, v5

    .line 2671
    iput v11, v0, Le2/L$d;->i:I

    .line 2672
    .line 2673
    goto :goto_2a

    .line 2674
    :cond_5d
    iget v11, v0, Le2/L$d;->g:I

    .line 2675
    .line 2676
    div-int/2addr v11, v6

    .line 2677
    iput v11, v0, Le2/L$d;->g:I

    .line 2678
    .line 2679
    iget v11, v0, Le2/L$d;->h:I

    .line 2680
    .line 2681
    div-int/2addr v11, v6

    .line 2682
    iput v11, v0, Le2/L$d;->h:I

    .line 2683
    .line 2684
    iget v11, v0, Le2/L$d;->i:I

    .line 2685
    .line 2686
    div-int/2addr v11, v6

    .line 2687
    iput v11, v0, Le2/L$d;->i:I

    .line 2688
    .line 2689
    :goto_2a
    if-ne v7, v6, :cond_5e

    .line 2690
    .line 2691
    iget v7, v0, Le2/L$d;->g:I

    .line 2692
    .line 2693
    goto :goto_2b

    .line 2694
    :cond_5e
    iget v7, v0, Le2/L$d;->h:I

    .line 2695
    .line 2696
    :goto_2b
    move/from16 v40, v7

    .line 2697
    .line 2698
    move v7, v3

    .line 2699
    move v3, v10

    .line 2700
    move/from16 v10, v40

    .line 2701
    .line 2702
    :goto_2c
    iget v11, v0, Le2/L$d;->f:I

    .line 2703
    .line 2704
    if-lt v3, v11, :cond_5f

    .line 2705
    .line 2706
    if-le v3, v10, :cond_5f

    .line 2707
    .line 2708
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2709
    .line 2710
    invoke-static {v3}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 2711
    .line 2712
    .line 2713
    move-result-object v3

    .line 2714
    invoke-virtual {v3}, Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;->N1()V

    .line 2715
    .line 2716
    .line 2717
    const-string v3, "detection"

    .line 2718
    .line 2719
    invoke-static {v3}, Le2/Y;->h(Ljava/lang/String;)V

    .line 2720
    .line 2721
    .line 2722
    :cond_5f
    iget-object v3, v0, Le2/L$d;->p:Le2/L;

    .line 2723
    .line 2724
    invoke-virtual {v3}, Le2/F;->Q()I

    .line 2725
    .line 2726
    .line 2727
    move-result v3

    .line 2728
    sget v11, Le2/F;->c1:I

    .line 2729
    .line 2730
    if-eq v3, v11, :cond_61

    .line 2731
    .line 2732
    int-to-float v3, v10

    .line 2733
    iget-object v10, v0, Le2/L$d;->p:Le2/L;

    .line 2734
    .line 2735
    iget v11, v10, Le2/F;->j0:F

    .line 2736
    .line 2737
    mul-float/2addr v3, v11

    .line 2738
    float-to-int v3, v3

    .line 2739
    iget v11, v10, Le2/F;->k0:I

    .line 2740
    .line 2741
    add-int/lit8 v13, v11, 0x1

    .line 2742
    .line 2743
    iput v13, v10, Le2/F;->k0:I

    .line 2744
    .line 2745
    rem-int/lit8 v14, v11, 0x3

    .line 2746
    .line 2747
    if-nez v14, :cond_60

    .line 2748
    .line 2749
    iget v14, v10, Le2/F;->F:I

    .line 2750
    .line 2751
    const/16 v21, 0x1

    .line 2752
    .line 2753
    add-int/lit8 v14, v14, -0x1

    .line 2754
    .line 2755
    iput v14, v10, Le2/F;->F:I

    .line 2756
    .line 2757
    add-int/2addr v11, v6

    .line 2758
    iput v11, v10, Le2/F;->k0:I

    .line 2759
    .line 2760
    rem-int/lit8 v13, v13, 0x6

    .line 2761
    .line 2762
    if-nez v13, :cond_60

    .line 2763
    .line 2764
    invoke-static {v10}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 2765
    .line 2766
    .line 2767
    move-result-object v10

    .line 2768
    iget-object v11, v0, Le2/L$d;->p:Le2/L;

    .line 2769
    .line 2770
    iget-object v11, v11, Le2/F;->i:Landroid/content/Context;

    .line 2771
    .line 2772
    invoke-virtual {v11}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 2773
    .line 2774
    .line 2775
    move-result-object v11

    .line 2776
    sget v13, Le2/z;->T0:I

    .line 2777
    .line 2778
    invoke-virtual {v11, v13}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 2779
    .line 2780
    .line 2781
    move-result-object v11

    .line 2782
    const-wide/16 v13, 0x3e8

    .line 2783
    .line 2784
    invoke-virtual {v10, v11, v13, v14, v5}, Lcom/winningi/aerox/aeroxsdk/view/a;->I0(Ljava/lang/String;JI)V

    .line 2785
    .line 2786
    .line 2787
    iget-object v5, v0, Le2/L$d;->p:Le2/L;

    .line 2788
    .line 2789
    iget-object v5, v5, Le2/F;->o:Lg2/a;

    .line 2790
    .line 2791
    iget v10, v5, Lg2/a;->f0:I

    .line 2792
    .line 2793
    const/16 v21, 0x1

    .line 2794
    .line 2795
    add-int/lit8 v10, v10, 0x1

    .line 2796
    .line 2797
    iput v10, v5, Lg2/a;->f0:I

    .line 2798
    .line 2799
    :cond_60
    move v10, v3

    .line 2800
    :cond_61
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 2801
    .line 2802
    .line 2803
    move-result-wide v13

    .line 2804
    move/from16 p1, v6

    .line 2805
    .line 2806
    move v3, v7

    .line 2807
    iget-wide v6, v0, Le2/L$d;->k:J

    .line 2808
    .line 2809
    sub-long v6, v13, v6

    .line 2810
    .line 2811
    const/16 v5, 0x22

    .line 2812
    .line 2813
    if-le v2, v5, :cond_62

    .line 2814
    .line 2815
    const/16 v2, 0xc8

    .line 2816
    .line 2817
    move/from16 p2, v9

    .line 2818
    .line 2819
    :goto_2d
    move v5, v10

    .line 2820
    goto :goto_2e

    .line 2821
    :cond_62
    move/from16 p2, v9

    .line 2822
    .line 2823
    move/from16 v2, p2

    .line 2824
    .line 2825
    goto :goto_2d

    .line 2826
    :goto_2e
    int-to-long v9, v2

    .line 2827
    cmp-long v2, v6, v9

    .line 2828
    .line 2829
    if-gez v2, :cond_63

    .line 2830
    .line 2831
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 2832
    .line 2833
    const/4 v7, 0x0

    .line 2834
    iput-boolean v7, v1, Le2/F;->r0:Z

    .line 2835
    .line 2836
    return-void

    .line 2837
    :cond_63
    iput-wide v13, v0, Le2/L$d;->k:J

    .line 2838
    .line 2839
    iget v2, v0, Le2/L$d;->f:I

    .line 2840
    .line 2841
    add-int/lit8 v6, v2, 0x5

    .line 2842
    .line 2843
    if-ge v5, v6, :cond_64

    .line 2844
    .line 2845
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 2846
    .line 2847
    iget-boolean v7, v6, Le2/F;->h0:Z

    .line 2848
    .line 2849
    if-eqz v7, :cond_65

    .line 2850
    .line 2851
    if-lt v5, v2, :cond_65

    .line 2852
    .line 2853
    :cond_64
    const/16 v2, 0xa

    .line 2854
    .line 2855
    const/4 v7, 0x0

    .line 2856
    const/4 v9, 0x1

    .line 2857
    goto :goto_31

    .line 2858
    :cond_65
    iget v2, v6, Le2/F;->e0:I

    .line 2859
    .line 2860
    if-gtz v2, :cond_67

    .line 2861
    .line 2862
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 2863
    .line 2864
    .line 2865
    move-result-wide v2

    .line 2866
    iget-object v4, v0, Le2/L$d;->p:Le2/L;

    .line 2867
    .line 2868
    iget-wide v5, v4, Le2/F;->l0:J

    .line 2869
    .line 2870
    sub-long/2addr v2, v5

    .line 2871
    iget-boolean v5, v4, Le2/F;->m0:Z

    .line 2872
    .line 2873
    if-eqz v5, :cond_66

    .line 2874
    .line 2875
    const/16 v13, 0xbb8

    .line 2876
    .line 2877
    goto :goto_2f

    .line 2878
    :cond_66
    const/16 v13, 0x320

    .line 2879
    .line 2880
    :goto_2f
    int-to-long v5, v13

    .line 2881
    cmp-long v2, v2, v5

    .line 2882
    .line 2883
    if-lez v2, :cond_68

    .line 2884
    .line 2885
    const/4 v7, 0x0

    .line 2886
    iput-boolean v7, v4, Le2/F;->m0:Z

    .line 2887
    .line 2888
    iput-boolean v7, v4, Le2/F;->h0:Z

    .line 2889
    .line 2890
    const/4 v3, 0x1

    .line 2891
    iput-boolean v3, v4, Le2/F;->i0:Z

    .line 2892
    .line 2893
    const/high16 v2, -0x40800000    # -1.0f

    .line 2894
    .line 2895
    iput v2, v4, Le2/F;->j0:F

    .line 2896
    .line 2897
    iget-object v2, v4, Le2/F;->V0:Le2/l$f;

    .line 2898
    .line 2899
    invoke-virtual {v1, v2}, Le2/l;->r(Le2/l$f;)V

    .line 2900
    .line 2901
    .line 2902
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 2903
    .line 2904
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 2905
    .line 2906
    .line 2907
    move-result-wide v2

    .line 2908
    iput-wide v2, v1, Le2/F;->l0:J

    .line 2909
    .line 2910
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 2911
    .line 2912
    const/16 v2, 0xa

    .line 2913
    .line 2914
    iput v2, v1, Le2/F;->f0:I

    .line 2915
    .line 2916
    invoke-static {v8}, Le2/Y;->h(Ljava/lang/String;)V

    .line 2917
    .line 2918
    .line 2919
    goto :goto_30

    .line 2920
    :cond_67
    iget-object v1, v6, Le2/F;->o:Lg2/a;

    .line 2921
    .line 2922
    iget v2, v1, Lg2/a;->n0:I

    .line 2923
    .line 2924
    const/4 v9, 0x1

    .line 2925
    add-int/2addr v2, v9

    .line 2926
    iput v2, v1, Lg2/a;->n0:I

    .line 2927
    .line 2928
    :cond_68
    :goto_30
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 2929
    .line 2930
    const/4 v7, 0x0

    .line 2931
    iput-boolean v7, v1, Le2/F;->r0:Z

    .line 2932
    .line 2933
    return-void

    .line 2934
    :goto_31
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    # Check tracking before setting the capture latch or replacing the preview callback.
    invoke-static {v6}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;
    move-result-object v6
    invoke-static {v6}, Lcom/dactyl/scanner/DactylMatcher;->hasTrackingForCapture(Landroid/app/Activity;)Z
    move-result v6
    if-eqz v6, :goto_30
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 2935
    .line 2936
    iput-boolean v9, v6, Le2/F;->n0:Z

    .line 2937
    .line 2938
    invoke-static {v6}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 2939
    .line 2940
    .line 2941
    move-result-object v6

    .line 2942
    invoke-virtual {v6, v9}, Lcom/winningi/aerox/aeroxsdk/view/a;->v0(Z)V

    .line 2943
    .line 2944
    .line 2945
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 2946
    .line 2947
    invoke-static {v6}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 2948
    .line 2949
    .line 2950
    move-result-object v6

    .line 2951
    invoke-virtual {v6, v7, v9}, Lcom/winningi/aerox/aeroxsdk/view/a;->x0(ZZ)V

    .line 2952
    .line 2953
    .line 2954
    iget-object v6, v0, Le2/L$d;->p:Le2/L;

    .line 2955
    .line 2956
    invoke-static {v6}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 2957
    .line 2958
    .line 2959
    move-result-object v6

    .line 2960
    iget-object v7, v0, Le2/L$d;->p:Le2/L;

    .line 2961
    .line 2962
    iget-object v7, v7, Le2/F;->i:Landroid/content/Context;

    .line 2963
    .line 2964
    invoke-virtual {v7}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 2965
    .line 2966
    .line 2967
    move-result-object v7

    .line 2968
    sget v8, Le2/z;->t0:I

    .line 2969
    .line 2970
    invoke-virtual {v7, v8}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 2971
    .line 2972
    .line 2973
    move-result-object v7

    .line 2974
    invoke-virtual {v6, v7}, Lcom/winningi/aerox/aeroxsdk/view/a;->O0(Ljava/lang/String;)V

    .line 2975
    .line 2976
    .line 2977
    const/4 v6, 0x0

    .line 2978
    invoke-virtual {v1, v6}, Le2/l;->t(Le2/l$j;)V

    .line 2979
    .line 2980
    .line 2981
    new-instance v6, Le2/L$d$d;

    .line 2982
    .line 2983
    invoke-direct {v6, v0}, Le2/L$d$d;-><init>(Le2/L$d;)V

    .line 2984
    .line 2985
    .line 2986
    invoke-virtual {v1, v6}, Le2/l;->s(Le2/l$i;)V

    .line 2987
    .line 2988
    .line 2989
    iput v3, v0, Le2/L$d;->g:I

    .line 2990
    .line 2991
    iput v12, v0, Le2/L$d;->h:I

    .line 2992
    .line 2993
    iput v4, v0, Le2/L$d;->i:I

    .line 2994
    .line 2995
    iget-object v1, v0, Le2/L$d;->p:Le2/L;

    .line 2996
    .line 2997
    iget-boolean v3, v1, Le2/F;->h0:Z

    .line 2998
    .line 2999
    if-eqz v3, :cond_69

    .line 3000
    .line 3001
    iget v3, v0, Le2/L$d;->f:I

    .line 3002
    .line 3003
    add-int/lit8 v3, v3, 0x64

    .line 3004
    .line 3005
    div-int/lit8 v3, v3, 0x2

    .line 3006
    .line 3007
    if-lt v5, v3, :cond_69

    .line 3008
    .line 3009
    move v14, v2

    .line 3010
    goto :goto_32

    .line 3011
    :cond_69
    const/4 v14, 0x0

    .line 3012
    :goto_32
    iput v14, v1, Le2/F;->e0:I

    .line 3013
    .line 3014
    const/4 v7, 0x0

    .line 3015
    iput v7, v0, Le2/L$d;->b:I

    .line 3016
    .line 3017
    :cond_6a
    :goto_33
    return-void
.end method
