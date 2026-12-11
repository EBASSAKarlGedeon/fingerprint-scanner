.class Le2/L$f;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Le2/l$j;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Le2/L;->I0(Landroid/graphics/YuvImage;[BLe2/l;[I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic a:Landroid/graphics/YuvImage;

.field final synthetic b:[B

.field final synthetic c:[I

.field final synthetic d:Le2/L;


# direct methods
.method constructor <init>(Le2/L;Landroid/graphics/YuvImage;[B[I)V
    .locals 0

    .line 1
    iput-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 2
    .line 3
    iput-object p2, p0, Le2/L$f;->a:Landroid/graphics/YuvImage;

    .line 4
    .line 5
    iput-object p3, p0, Le2/L$f;->b:[B

    .line 6
    .line 7
    iput-object p4, p0, Le2/L$f;->c:[I

    .line 8
    .line 9
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 10
    .line 11
    .line 12
    return-void
.end method


# virtual methods
.method public a([BILe2/l;)V
    .locals 11

    .line 1
    iget-object v0, p0, Le2/L$f;->d:Le2/L;

    .line 2
    .line 3
    iget-boolean v0, v0, Le2/F;->H:Z

    .line 4
    .line 5
    if-eqz v0, :cond_0

    .line 6
    .line 7
    goto/16 :goto_0

    .line 8
    .line 9
    :cond_0
    iget-object v0, p0, Le2/L$f;->d:Le2/L;

    .line 10
    .line 11
    iget v1, v0, Le2/F;->U:I

    .line 12
    .line 13
    if-lez v1, :cond_8

    .line 14
    .line 15
    invoke-static {v0}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 16
    .line 17
    .line 18
    move-result-object v0

    .line 19
    invoke-virtual {v0}, Lcom/winningi/aerox/aeroxsdk/view/a;->s1()F

    .line 20
    .line 21
    .line 22
    move-result v0

    .line 23
    iget-object v1, p0, Le2/L$f;->d:Le2/L;

    .line 24
    .line 25
    iget v1, v1, Le2/F;->d:I

    .line 26
    .line 27
    int-to-float v1, v1

    .line 28
    cmpl-float v0, v0, v1

    .line 29
    .line 30
    const-string v1, "shutter"

    .line 31
    .line 32
    const/4 v2, 0x0

    .line 33
    const/4 v3, 0x0

    .line 34
    const/4 v4, 0x1

    .line 35
    if-lez v0, :cond_1

    .line 36
    .line 37
    invoke-static {v1}, Le2/Y;->h(Ljava/lang/String;)V

    .line 38
    .line 39
    .line 40
    iget-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 41
    .line 42
    iput v3, p1, Le2/F;->U:I

    .line 43
    .line 44
    invoke-virtual {p3, v2}, Le2/l;->t(Le2/l$j;)V

    .line 45
    .line 46
    .line 47
    iget-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 48
    .line 49
    iput-boolean v4, p1, Le2/F;->W:Z

    .line 50
    .line 51
    iget-object p2, p0, Le2/L$f;->a:Landroid/graphics/YuvImage;

    .line 52
    .line 53
    iget-object v0, p0, Le2/L$f;->b:[B

    .line 54
    .line 55
    iget-object v1, p0, Le2/L$f;->c:[I

    .line 56
    .line 57
    invoke-virtual {p1, p2, v0, p3, v1}, Le2/L;->t0(Landroid/graphics/YuvImage;[BLe2/l;[I)V

    .line 58
    .line 59
    .line 60
    return-void

    .line 61
    :cond_1
    invoke-virtual {p3}, Le2/l;->A()Landroid/util/Size;

    .line 62
    .line 63
    .line 64
    move-result-object v0

    .line 65
    invoke-virtual {v0}, Landroid/util/Size;->getWidth()I

    .line 66
    .line 67
    .line 68
    move-result v8

    .line 69
    invoke-virtual {p3}, Le2/l;->A()Landroid/util/Size;

    .line 70
    .line 71
    .line 72
    move-result-object v0

    .line 73
    invoke-virtual {v0}, Landroid/util/Size;->getHeight()I

    .line 74
    .line 75
    .line 76
    move-result v9

    .line 77
    new-instance v5, Landroid/graphics/YuvImage;

    .line 78
    .line 79
    const/4 v10, 0x0

    .line 80
    move-object v6, p1

    .line 81
    move v7, p2

    .line 82
    invoke-direct/range {v5 .. v10}, Landroid/graphics/YuvImage;-><init>([BIII[I)V

    .line 83
    .line 84
    .line 85
    iget-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 86
    .line 87
    const-string p2, "finger"

    .line 88
    .line 89
    invoke-static {p1, v5, v2, p2}, Le2/L;->l0(Le2/L;Landroid/graphics/YuvImage;Landroid/graphics/Bitmap;Ljava/lang/String;)I

    .line 90
    .line 91
    .line 92
    move-result p1

    .line 93
    iget-object p2, p0, Le2/L$f;->d:Le2/L;

    .line 94
    .line 95
    invoke-static {p2}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 96
    .line 97
    .line 98
    move-result-object p2

    .line 99
    invoke-virtual {p2}, Lcom/winningi/aerox/aeroxsdk/view/a;->s1()F

    .line 100
    .line 101
    .line 102
    move-result p2

    .line 103
    const/high16 v0, 0x42c80000    # 100.0f

    .line 104
    .line 105
    div-float/2addr p2, v0

    .line 106
    float-to-int p2, p2

    .line 107
    rsub-int/lit8 p2, p2, 0x19

    .line 108
    .line 109
    invoke-static {}, Le2/e;->G()Z

    .line 110
    .line 111
    .line 112
    move-result v0

    .line 113
    if-eqz v0, :cond_2

    .line 114
    .line 115
    mul-int/lit8 p2, p2, 0x8

    .line 116
    .line 117
    div-int/lit8 p2, p2, 0xa

    .line 118
    .line 119
    :cond_2
    iget-object v0, p0, Le2/L$f;->d:Le2/L;

    .line 120
    .line 121
    iget v5, v0, Le2/F;->V:I

    .line 122
    .line 123
    if-nez v5, :cond_3

    .line 124
    .line 125
    iget v1, v0, Le2/F;->Y:I

    .line 126
    .line 127
    sub-int/2addr v1, p1

    .line 128
    if-le v1, p2, :cond_5

    .line 129
    .line 130
    iput v4, v0, Le2/F;->V:I

    .line 131
    .line 132
    iget p1, v0, Le2/F;->T:I

    .line 133
    .line 134
    iput p1, v0, Le2/F;->U:I

    .line 135
    .line 136
    const-string p1, "flash_torch"

    .line 137
    .line 138
    invoke-virtual {v0, p3, p1}, Le2/F;->N(Le2/l;Ljava/lang/String;)V

    .line 139
    .line 140
    .line 141
    return-void

    .line 142
    :cond_3
    const/4 v6, 0x2

    .line 143
    if-ne v5, v4, :cond_4

    .line 144
    .line 145
    iget p2, v0, Le2/F;->Y:I

    .line 146
    .line 147
    add-int/lit8 p2, p2, -0xa

    .line 148
    .line 149
    if-le p1, p2, :cond_5

    .line 150
    .line 151
    iput v6, v0, Le2/F;->V:I

    .line 152
    .line 153
    iget p1, v0, Le2/F;->T:I

    .line 154
    .line 155
    iput p1, v0, Le2/F;->U:I

    .line 156
    .line 157
    const-string p1, "flash_off"

    .line 158
    .line 159
    invoke-virtual {v0, p3, p1}, Le2/F;->N(Le2/l;Ljava/lang/String;)V

    .line 160
    .line 161
    .line 162
    return-void

    .line 163
    :cond_4
    if-ne v5, v6, :cond_5

    .line 164
    .line 165
    iget v5, v0, Le2/F;->Y:I

    .line 166
    .line 167
    sub-int/2addr v5, p1

    .line 168
    if-le v5, p2, :cond_5

    .line 169
    .line 170
    invoke-static {v1}, Le2/Y;->h(Ljava/lang/String;)V

    .line 171
    .line 172
    .line 173
    iget-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 174
    .line 175
    iput v3, p1, Le2/F;->U:I

    .line 176
    .line 177
    invoke-virtual {p3, v2}, Le2/l;->t(Le2/l$j;)V

    .line 178
    .line 179
    .line 180
    iget-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 181
    .line 182
    iput-boolean v4, p1, Le2/F;->W:Z

    .line 183
    .line 184
    iget-object p2, p0, Le2/L$f;->a:Landroid/graphics/YuvImage;

    .line 185
    .line 186
    iget-object v0, p0, Le2/L$f;->b:[B

    .line 187
    .line 188
    iget-object v1, p0, Le2/L$f;->c:[I

    .line 189
    .line 190
    invoke-virtual {p1, p2, v0, p3, v1}, Le2/L;->t0(Landroid/graphics/YuvImage;[BLe2/l;[I)V

    .line 191
    .line 192
    .line 193
    return-void

    .line 194
    :cond_5
    iget p1, v0, Le2/F;->U:I

    .line 195
    .line 196
    if-le p1, v4, :cond_6

    .line 197
    .line 198
    sub-int/2addr p1, v4

    .line 199
    iput p1, v0, Le2/F;->U:I

    .line 200
    .line 201
    return-void

    .line 202
    :cond_6
    iget-object p1, v0, Le2/F;->o:Lg2/a;

    .line 203
    .line 204
    iget p2, p1, Lg2/a;->t0:I

    .line 205
    .line 206
    add-int/2addr p2, v4

    .line 207
    iput p2, p1, Lg2/a;->t0:I

    .line 208
    .line 209
    iput v3, v0, Le2/F;->U:I

    .line 210
    .line 211
    invoke-virtual {p3, v2}, Le2/l;->t(Le2/l$j;)V

    .line 212
    .line 213
    .line 214
    iget-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 215
    .line 216
    iput-boolean v3, p1, Le2/F;->W:Z

    .line 217
    .line 218
    iget p2, p1, Le2/F;->F:I

    .line 219
    .line 220
    add-int/lit8 p2, p2, -0x5

    .line 221
    .line 222
    iput p2, p1, Le2/F;->F:I

    .line 223
    .line 224
    # Dactyl: limitless updater - a failed shutter burst retries forever.
    # The old budget check latched G/H here once the shrinking budget ran
    # out, leaving no frame callback registered and freezing the preview.
    goto :cond_7

    .line 233
    :cond_7
    invoke-virtual {p3}, Le2/l;->N()V

    .line 234
    .line 235
    .line 236
    iget-object p1, p0, Le2/L$f;->d:Le2/L;

    .line 237
    .line 238
    invoke-virtual {p1, p3}, Le2/L;->r(Le2/l;)V

    .line 239
    .line 240
    .line 241
    :cond_8
    :goto_0
    return-void
.end method
