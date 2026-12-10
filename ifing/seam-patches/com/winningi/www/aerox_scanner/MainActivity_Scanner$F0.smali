.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->z3(Ljava/lang/String;Z)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic d:Landroid/view/View;

.field final synthetic e:Landroid/widget/EditText;

.field final synthetic f:Z

.field final synthetic g:Landroid/widget/EditText;

.field final synthetic h:Z

.field final synthetic i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;Landroid/widget/EditText;ZLandroid/widget/EditText;Z)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 2
    .line 3
    iput-object p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->d:Landroid/view/View;

    .line 4
    .line 5
    iput-object p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->e:Landroid/widget/EditText;

    .line 6
    .line 7
    iput-boolean p4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->f:Z

    .line 8
    .line 9
    iput-object p5, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->g:Landroid/widget/EditText;

    .line 10
    .line 11
    iput-boolean p6, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->h:Z

    .line 12
    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 14
    .line 15
    .line 16
    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 19

    .line 1
    move-object/from16 v0, p0

    .line 2
    .line 3
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 4
    .line 5
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->d:Landroid/view/View;

    .line 6
    .line 7
    invoke-static {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;)V

    .line 8
    .line 9
    .line 10
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->e:Landroid/widget/EditText;

    .line 11
    .line 12
    invoke-virtual {v1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    .line 13
    .line 14
    .line 15
    move-result-object v1

    .line 16
    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    .line 17
    .line 18
    .line 19
    move-result-object v1

    .line 20
    invoke-virtual {v1}, Ljava/lang/String;->trim()Ljava/lang/String;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    invoke-virtual {v1}, Ljava/lang/String;->length()I

    .line 25
    .line 26
    .line 27
    move-result v2

    .line 28
    const/4 v3, 0x3

    .line 29
    if-lez v2, :cond_0

    .line 30
    .line 31
    if-ge v2, v3, :cond_0

    .line 32
    .line 33
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 34
    .line 35
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 36
    .line 37
    .line 38
    move-result-object v2

    .line 39
    sget v3, Li2/n;->z:I

    .line 40
    .line 41
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 42
    .line 43
    .line 44
    move-result-object v2

    .line 45
    invoke-virtual {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 46
    .line 47
    .line 48
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 49
    .line 50
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 51
    .line 52
    .line 53
    move-result-object v2

    .line 54
    iget-boolean v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->f:Z

    .line 55
    .line 56
    invoke-static {v1, v2, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Z)V

    .line 57
    .line 58
    .line 59
    return-void

    .line 60
    :cond_0
    invoke-virtual {v1}, Ljava/lang/String;->length()I

    .line 61
    .line 62
    .line 63
    move-result v2

    .line 64
    if-lt v2, v3, :cond_1

    .line 65
    .line 66
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 67
    .line 68
    invoke-static {v2, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->r1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 69
    .line 70
    .line 71
    :cond_1
    iget-boolean v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->f:Z

    .line 72
    .line 73
    if-eqz v1, :cond_2

    .line 74
    .line 75
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 76
    .line 77
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 78
    .line 79
    .line 80
    move-result-object v2

    .line 81
    invoke-static {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)Ljava/lang/String;

    .line 82
    .line 83
    .line 84
    move-result-object v2

    .line 85
    invoke-static {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 86
    .line 87
    .line 88
    move-result-object v1

    .line 89
    if-eqz v1, :cond_2

    .line 90
    .line 91
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 92
    .line 93
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 94
    .line 95
    .line 96
    move-result-object v2

    .line 97
    sget v3, Li2/n;->q:I

    .line 98
    .line 99
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 100
    .line 101
    .line 102
    move-result-object v2

    .line 103
    invoke-virtual {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 104
    .line 105
    .line 106
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 107
    .line 108
    const/4 v2, 0x0

    .line 109
    const/4 v3, 0x1

    .line 110
    invoke-static {v1, v2, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Z)V

    .line 111
    .line 112
    .line 113
    return-void

    .line 114
    :cond_2
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->g:Landroid/widget/EditText;

    .line 115
    .line 116
    invoke-virtual {v1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    .line 117
    .line 118
    .line 119
    move-result-object v1

    .line 120
    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    .line 121
    .line 122
    .line 123
    move-result-object v1

    .line 124
    invoke-virtual {v1}, Ljava/lang/String;->trim()Ljava/lang/String;

    .line 125
    .line 126
    .line 127
    move-result-object v1

    .line 128
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 129
    .line 130
    invoke-static {v2, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 131
    .line 132
    .line 133
    iget-boolean v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->f:Z

    .line 134
    .line 135
    if-eqz v1, :cond_3

    .line 136
    .line 137
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 138
    .line 139
    new-instance v2, Li2/b;

    .line 140
    .line 141
    invoke-direct {v2}, Li2/b;-><init>()V

    .line 142
    .line 143
    .line 144
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 145
    .line 146
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 147
    .line 148
    .line 149
    move-result v3

    .line 150
    iget-object v4, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 151
    .line 152
    invoke-static {v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 153
    .line 154
    .line 155
    move-result v4

    .line 156
    invoke-virtual {v2, v3, v4}, Li2/b;->i(II)Li2/b;

    .line 157
    .line 158
    .line 159
    move-result-object v2

    .line 160
    invoke-static {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;)V

    .line 161
    .line 162
    .line 163
    goto :goto_0

    .line 164
    :cond_3
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 165
    .line 166
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 167
    .line 168
    .line 169
    move-result-object v2

    .line 170
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 171
    .line 172
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 173
    .line 174
    .line 175
    move-result v3

    .line 176
    invoke-virtual {v2, v3}, Li2/b;->q(I)Li2/b;

    .line 177
    .line 178
    .line 179
    move-result-object v2

    .line 180
    invoke-static {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;)V

    .line 181
    .line 182
    .line 183
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 184
    .line 185
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 186
    .line 187
    .line 188
    move-result-object v2

    .line 189
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 190
    .line 191
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 192
    .line 193
    .line 194
    move-result v3

    .line 195
    invoke-virtual {v2, v3}, Li2/b;->n(I)Li2/b;

    .line 196
    .line 197
    .line 198
    move-result-object v2

    .line 199
    invoke-static {v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;)V

    .line 200
    .line 201
    .line 202
    :goto_0
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 203
    .line 204
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 205
    .line 206
    .line 207
    move-result-object v2

    .line 208
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 209
    .line 210
    iget-object v4, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 211
    .line 212
    invoke-static {v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 213
    .line 214
    .line 215
    move-result v4

    .line 216
    iget-object v5, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 217
    .line 218
    invoke-static {v5}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 219
    .line 220
    .line 221
    move-result v5

    .line 222
    # Dactyl: format for a NEW tag comes from the Settings default; edits keep the stored format.
    iget-boolean v6, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->f:Z

    if-eqz v6, :dactyl_c_keep

    iget-object v6, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    invoke-static {v6}, Lcom/dactyl/scanner/DactylSettings;->isDefaultWsq(Landroid/content/Context;)Z

    move-result v6

    # The browser-entry rewrite rebuilds the record from j0, so seed the session format too.
    # j0 is private, so write it through the existing bridge setter d1.
    iget-object v7, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    invoke-static {v7, v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V

    goto :dactyl_c_done

    :dactyl_c_keep
    iget-object v6, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 223
    .line 224
    invoke-static {v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 225
    .line 226
    .line 227
    move-result v6

    :dactyl_c_done

    .line 228
    iget-object v7, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 229
    .line 230
    invoke-static {v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 231
    .line 232
    .line 233
    move-result-object v7

    .line 234
    iget-object v8, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 235
    .line 236
    invoke-static {v8}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 237
    .line 238
    .line 239
    move-result-object v8

    .line 240
    iget-object v9, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 241
    .line 242
    invoke-virtual {v9}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L2()Ljava/lang/String;

    .line 243
    .line 244
    .line 245
    move-result-object v10

    .line 246
    invoke-static {v9, v10}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->u1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 247
    .line 248
    .line 249
    iget-object v9, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 250
    .line 251
    invoke-static {v9}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->y0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 252
    .line 253
    .line 254
    move-result-object v9

    .line 255
    iget-object v11, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 256
    .line 257
    invoke-static {v11}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 258
    .line 259
    .line 260
    move-result v12

    .line 261
    iget-object v13, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 262
    .line 263
    invoke-static {v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 264
    .line 265
    .line 266
    move-result v13

    .line 267
    invoke-static {v11, v12, v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->D1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;II)Ljava/lang/String;

    .line 268
    .line 269
    .line 270
    move-result-object v11

    .line 271
    iget-object v12, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 272
    .line 273
    invoke-static {v12}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->v0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 274
    .line 275
    .line 276
    move-result-object v12

    .line 277
    iget-object v13, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 278
    .line 279
    invoke-static {v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 280
    .line 281
    .line 282
    move-result v13

    .line 283
    iget-object v14, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 284
    .line 285
    invoke-static {v14}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 286
    .line 287
    .line 288
    move-result v14

    .line 289
    iget-boolean v15, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->f:Z

    .line 290
    .line 291
    const/16 v16, 0x0

    .line 292
    .line 293
    if-eqz v15, :cond_4

    .line 294
    .line 295
    move/from16 v15, v16

    .line 296
    .line 297
    :goto_1
    move-object/from16 p1, v3

    .line 298
    .line 299
    goto :goto_2

    .line 300
    :cond_4
    iget-object v15, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 301
    .line 302
    invoke-static {v15}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 303
    .line 304
    .line 305
    move-result v15

    .line 306
    goto :goto_1

    .line 307
    :goto_2
    iget-boolean v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->f:Z

    .line 308
    .line 309
    if-eqz v3, :cond_5

    .line 310
    .line 311
    goto :goto_3

    .line 312
    :cond_5
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 313
    .line 314
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I

    .line 315
    .line 316
    .line 317
    move-result v16

    .line 318
    :goto_3
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 319
    .line 320
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;

    .line 321
    .line 322
    .line 323
    move-result-object v17

    .line 324
    iget-object v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 325
    .line 326
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->x0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 327
    .line 328
    .line 329
    move-result-object v18

    .line 330
    move-object v3, v10

    .line 331
    move-object v10, v9

    .line 332
    move-object v9, v3

    .line 333
    move-object/from16 v3, p1

    .line 334
    .line 335
    invoke-direct/range {v3 .. v18}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;-><init>(ZZZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IIIILi2/b;Ljava/lang/String;)V

    .line 336
    .line 337
    .line 338
    invoke-static {v1, v2, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)Z

    .line 339
    .line 340
    .line 341
    iget-boolean v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->h:Z

    .line 342
    .line 343
    if-eqz v1, :cond_6

    .line 344
    .line 345
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 346
    .line 347
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 348
    .line 349
    .line 350
    :cond_6
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 351
    .line 352
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 353
    .line 354
    .line 355
    return-void
.end method
