.class public Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;
.super Landroidx/fragment/app/j;
.source "SourceFile"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;,
        Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;,
        Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;
    }
.end annotation


# static fields
.field private static l1:Landroid/app/AlertDialog;

.field private static m1:Landroid/app/AlertDialog;


# instance fields
.field private final A0:Ljava/lang/String;

.field private B0:I

.field private final C:Ljava/lang/String;

.field private final C0:I

.field private final D:Ljava/lang/String;

.field private final D0:I

.field private E:Ljava/lang/Boolean;

.field private E0:I

.field private F:I

.field private F0:[F

.field private G:Ljava/util/ArrayList;

.field private G0:[F

.field private H:Z

.field private H0:F

.field private final I:I

.field private I0:F

.field private final J:I

.field private J0:F

.field private final K:I

.field private K0:F

.field private final L:Ljava/lang/String;

.field L0:Ljava/util/Timer;

.field private M:Lf2/c;

.field private M0:Z

.field private N:Lf2/e;

.field N0:Z

.field private O:Lcom/winningi/www/aerox_scanner/g;

.field O0:Z

.field private P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

.field P0:Ljava/util/concurrent/ExecutorService;

.field private Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

.field private Q0:Ljava/util/ArrayList;

.field private R:Landroid/widget/RelativeLayout;

.field R0:Ljava/lang/String;

.field private S:Landroid/widget/LinearLayout;

.field S0:Landroid/graphics/Bitmap;

.field private T:Lcom/google/android/material/tabs/TabLayout;

.field T0:Landroid/graphics/Bitmap;

.field private U:Landroidx/viewpager/widget/ViewPager;

.field private final U0:I

.field private V:Landroid/widget/LinearLayout;

.field private final V0:I

.field private W:Landroid/view/View;

.field private final W0:I

.field private X:Landroid/widget/LinearLayout;

.field private final X0:I

.field private Y:Landroid/widget/FrameLayout;

.field private Y0:I

.field private Z:Z

.field private Z0:F

.field private a0:Z

.field private a1:F

.field private b0:Ljava/lang/String;

.field private b1:F

.field private c0:Ljava/lang/String;

.field private c1:F

.field private d0:I

.field private d1:Landroid/graphics/Bitmap;

.field private e0:Ljava/lang/String;

.field private e1:Z

.field private f0:Ljava/lang/String;

.field public f1:Ljava/lang/String;

.field private g0:Ljava/lang/String;

.field private final g1:Ljava/lang/String;

.field private h0:Z

.field private h1:Lcom/android/billingclient/api/a;

.field private i0:Z

.field private i1:LB0/j;

.field private j0:Z

.field private final j1:LB0/b;

.field private k0:I

.field private final k1:LB0/f;

.field private l0:I

.field private m0:Ljava/lang/String;

.field private n0:Ljava/lang/String;

.field private o0:I

.field private p0:I

.field private q0:Li2/b;

.field private r0:Ljava/lang/String;

.field private s0:Ld1/a;

.field private t0:Z

.field private final u0:I

.field private final v0:I

.field private w0:Z

.field private x0:J

.field private y0:Z

.field private final z0:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 4

    .line 1
    invoke-direct {p0}, Landroidx/fragment/app/j;-><init>()V

    .line 2
    .line 3
    .line 4
    const-string v0, "DactylScanner"

    .line 5
    .line 6
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C:Ljava/lang/String;

    .line 7
    .line 8
    const-string v0, "DactylSdk"

    .line 9
    .line 10
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->D:Ljava/lang/String;

    .line 11
    .line 12
    const/16 v0, 0x64

    .line 13
    .line 14
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I:I

    .line 15
    .line 16
    const/4 v0, 0x1

    .line 17
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->J:I

    .line 18
    .line 19
    const/4 v1, 0x2

    .line 20
    iput v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K:I

    .line 21
    .line 22
    const-string v2, "3ADF19FF-C8A8-442F-93BF-D09E1B379B37"

    .line 23
    .line 24
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L:Ljava/lang/String;

    .line 25
    .line 26
    sget-object v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 27
    .line 28
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 29
    .line 30
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 31
    .line 32
    const-string v2, "Dactyl"

    .line 33
    .line 34
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 35
    .line 36
    const-string v2, ""

    .line 37
    .line 38
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 39
    .line 40
    new-instance v2, Li2/b;

    .line 41
    .line 42
    invoke-direct {v2}, Li2/b;-><init>()V

    .line 43
    .line 44
    .line 45
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 46
    .line 47
    const/4 v2, 0x6

    .line 48
    iput v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->u0:I

    .line 49
    .line 50
    const/16 v2, 0x8

    .line 51
    .line 52
    iput v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->v0:I

    .line 53
    .line 54
    const-string v2, "agreement_confirm"

    .line 55
    .line 56
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->z0:Ljava/lang/String;

    .line 57
    .line 58
    const-string v2, "PREF_KEY_LAST_TAG_NUM"

    .line 59
    .line 60
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->A0:Ljava/lang/String;

    .line 61
    .line 62
    const/4 v2, 0x3

    .line 63
    iput v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0:I

    .line 64
    .line 65
    const/16 v3, 0xc

    .line 66
    .line 67
    iput v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->D0:I

    .line 68
    .line 69
    const/high16 v3, 0x40000000    # 2.0f

    .line 70
    .line 71
    iput v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I0:F

    .line 72
    .line 73
    const/4 v3, 0x0

    .line 74
    iput-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N0:Z

    .line 75
    .line 76
    iput-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O0:Z

    .line 77
    .line 78
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U0:I

    .line 79
    .line 80
    iput v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V0:I

    .line 81
    .line 82
    iput v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W0:I

    .line 83
    .line 84
    const/4 v0, 0x4

    .line 85
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->X0:I

    .line 86
    .line 87
    iput v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y0:I

    .line 88
    .line 89
    const/4 v0, 0x0

    .line 90
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z0:F

    .line 91
    .line 92
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a1:F

    .line 93
    .line 94
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b1:F

    .line 95
    .line 96
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c1:F

    .line 97
    .line 98
    const-string v0, "inapp"

    .line 99
    .line 100
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g1:Ljava/lang/String;

    .line 101
    .line 102
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$v;

    .line 103
    .line 104
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$v;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 105
    .line 106
    .line 107
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i1:LB0/j;

    .line 108
    .line 109
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$x;

    .line 110
    .line 111
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$x;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 112
    .line 113
    .line 114
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j1:LB0/b;

    .line 115
    .line 116
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$y;

    .line 117
    .line 118
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$y;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 119
    .line 120
    .line 121
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k1:LB0/f;

    .line 122
    .line 123
    return-void
.end method

.method static bridge synthetic A0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->F:I

    return p0
.end method

.method static bridge synthetic A1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->z2()V

    return-void
.end method

.method private A2()V
    .locals 3

    .line 1
    new-instance v0, Ljava/util/ArrayList;

    .line 2
    .line 3
    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 4
    .line 5
    .line 6
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G:Ljava/util/ArrayList;

    .line 7
    .line 8
    const-string v1, "android.permission.CAMERA"

    .line 9
    .line 10
    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 11
    .line 12
    .line 13
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 14
    .line 15
    const/16 v1, 0x1d

    .line 16
    .line 17
    if-gt v0, v1, :cond_0

    .line 18
    .line 19
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G:Ljava/util/ArrayList;

    .line 20
    .line 21
    const-string v1, "android.permission.READ_PHONE_STATE"

    .line 22
    .line 23
    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 24
    .line 25
    .line 26
    :cond_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G:Ljava/util/ArrayList;

    .line 27
    .line 28
    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    .line 29
    .line 30
    .line 31
    move-result-object v0

    .line 32
    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    .line 33
    .line 34
    .line 35
    move-result v1

    .line 36
    const/4 v2, 0x0

    .line 37
    if-eqz v1, :cond_2

    .line 38
    .line 39
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    .line 40
    .line 41
    .line 42
    move-result-object v1

    .line 43
    check-cast v1, Ljava/lang/String;

    .line 44
    .line 45
    invoke-virtual {p0, v1}, Landroid/content/Context;->checkSelfPermission(Ljava/lang/String;)I

    .line 46
    .line 47
    .line 48
    move-result v1

    .line 49
    if-eqz v1, :cond_1

    .line 50
    .line 51
    move v0, v2

    .line 52
    goto :goto_0

    .line 53
    :cond_2
    const/4 v0, 0x1

    .line 54
    :goto_0
    iput-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H:Z

    .line 55
    .line 56
    if-nez v0, :cond_3

    .line 57
    .line 58
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G:Ljava/util/ArrayList;

    .line 59
    .line 60
    new-array v1, v2, [Ljava/lang/String;

    .line 61
    .line 62
    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    .line 63
    .line 64
    .line 65
    move-result-object v0

    .line 66
    check-cast v0, [Ljava/lang/String;

    .line 67
    .line 68
    const/16 v1, 0x64

    .line 69
    .line 70
    invoke-virtual {p0, v0, v1}, Landroid/app/Activity;->requestPermissions([Ljava/lang/String;I)V

    .line 71
    .line 72
    .line 73
    return-void

    .line 74
    :cond_3
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h3()V

    .line 75
    .line 76
    .line 77
    return-void
.end method

.method static bridge synthetic B0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    return-object p0
.end method

.method static bridge synthetic B1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)Z
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->B2(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method private B2(Ljava/lang/String;)Z
    .locals 14

    .line 1
    new-instance v0, Lcom/winningi/www/aerox_scanner/a;

    .line 2
    .line 3
    invoke-direct {v0}, Lcom/winningi/www/aerox_scanner/a;-><init>()V

    .line 4
    .line 5
    .line 6
    const/4 v9, 0x0

    .line 7
    move v1, v9

    .line 8
    :goto_0
    const/16 v2, 0xc

    .line 9
    .line 10
    const/4 v10, 0x1

    .line 11
    if-ge v1, v2, :cond_2

    .line 12
    .line 13
    add-int/lit8 v11, v1, 0x1

    .line 14
    .line 15
    invoke-virtual {p0, p1, v11}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O2(Ljava/lang/String;I)Ljava/lang/String;

    .line 16
    .line 17
    .line 18
    move-result-object v1

    .line 19
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 20
    .line 21
    invoke-virtual {v2, v1, v10, v9}, Lcom/winningi/www/aerox_scanner/g;->e(Ljava/lang/String;ZZ)[B

    .line 22
    .line 23
    .line 24
    move-result-object v1

    .line 25
    if-eqz v1, :cond_1

    .line 26
    .line 27
    array-length v2, v1

    .line 28
    invoke-static {v1, v9, v2}, Landroid/graphics/BitmapFactory;->decodeByteArray([BII)Landroid/graphics/Bitmap;

    .line 29
    .line 30
    .line 31
    move-result-object v1

    .line 32
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getWidth()I

    .line 33
    .line 34
    .line 35
    move-result v12

    .line 36
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getHeight()I

    .line 37
    .line 38
    .line 39
    move-result v13

    .line 40
    mul-int v2, v12, v13

    .line 41
    .line 42
    new-array v3, v2, [B

    .line 43
    .line 44
    const/4 v7, 0x0

    .line 45
    const/4 v8, 0x1

    .line 46
    const/4 v2, 0x0

    .line 47
    const/16 v4, 0x7f

    .line 48
    .line 49
    const/16 v5, 0x7f

    .line 50
    .line 51
    const/16 v6, 0x7f

    .line 52
    .line 53
    invoke-virtual/range {v0 .. v8}, Lcom/winningi/www/aerox_scanner/a;->b(Landroid/graphics/Bitmap;[B[BIIIZZ)V

    .line 54
    .line 55
    .line 56
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 57
    .line 58
    invoke-virtual {v1, v12, v13, v3}, Lf2/c;->a(II[B)[B

    .line 59
    .line 60
    .line 61
    move-result-object v1

    .line 62
    if-nez v1, :cond_0

    .line 63
    .line 64
    return v9

    .line 65
    :cond_0
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 66
    .line 67
    iget-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 68
    .line 69
    invoke-virtual {p0, v3, v11}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q2(Ljava/lang/String;I)Ljava/lang/String;

    .line 70
    .line 71
    .line 72
    move-result-object v3

    .line 73
    invoke-virtual {v2, v3, v1, v10, v9}, Lcom/winningi/www/aerox_scanner/g;->g(Ljava/lang/String;[BZZ)Z

    .line 74
    .line 75
    .line 76
    :cond_1
    move v1, v11

    .line 77
    goto :goto_0

    .line 78
    :cond_2
    return v10
.end method

.method private B3(Li2/b;I)V
    .locals 38

    .line 1
    move-object/from16 v1, p0

    .line 2
    .line 3
    move-object/from16 v2, p1

    .line 4
    .line 5
    move/from16 v3, p2

    .line 6
    .line 7
    const/4 v14, 0x2

    .line 8
    const/4 v7, 0x0

    .line 9
    const/4 v15, 0x1

    .line 10
    iput-boolean v15, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t0:Z

    .line 11
    .line 12
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 13
    .line 14
    iput-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 15
    .line 16
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->j:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 17
    .line 18
    iput-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 19
    .line 20
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 21
    .line 22
    const/4 v8, 0x4

    .line 23
    invoke-virtual {v0, v8}, Landroid/view/View;->setVisibility(I)V

    .line 24
    .line 25
    .line 26
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 27
    .line 28
    const/16 v4, 0x23

    .line 29
    .line 30
    if-ge v0, v4, :cond_0

    .line 31
    .line 32
    invoke-static {v7}, Lcom/winningi/www/aerox_scanner/c;->d0(Z)V

    .line 33
    .line 34
    .line 35
    :cond_0
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R:Landroid/widget/RelativeLayout;

    .line 36
    .line 37
    invoke-static {v0}, Landroidx/core/view/Y;->h0(Landroid/view/View;)V

    .line 38
    .line 39
    .line 40
    invoke-virtual {v1}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 41
    .line 42
    .line 43
    move-result-object v0

    .line 44
    sget v4, Li2/m;->b:I

    .line 45
    .line 46
    const/4 v5, 0x0

    .line 47
    invoke-virtual {v0, v4, v5}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 48
    .line 49
    .line 50
    move-result-object v9

    .line 51
    sget v0, Li2/l;->k0:I

    .line 52
    .line 53
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 54
    .line 55
    .line 56
    move-result-object v0

    .line 57
    check-cast v0, Landroid/widget/ImageView;

    .line 58
    .line 59
    if-ne v3, v15, :cond_1

    .line 60
    .line 61
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 62
    .line 63
    .line 64
    move-result-object v4

    .line 65
    sget v6, Li2/k;->G:I

    .line 66
    .line 67
    invoke-static {v4, v6, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 68
    .line 69
    .line 70
    move-result-object v4

    .line 71
    invoke-virtual {v0, v4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 72
    .line 73
    .line 74
    goto :goto_0

    .line 75
    :cond_1
    if-ne v3, v14, :cond_2

    .line 76
    .line 77
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 78
    .line 79
    .line 80
    move-result-object v4

    .line 81
    sget v6, Li2/k;->C:I

    .line 82
    .line 83
    invoke-static {v4, v6, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 84
    .line 85
    .line 86
    move-result-object v4

    .line 87
    invoke-virtual {v0, v4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 88
    .line 89
    .line 90
    goto :goto_0

    .line 91
    :cond_2
    const/4 v4, 0x3

    .line 92
    if-ne v3, v4, :cond_3

    .line 93
    .line 94
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 95
    .line 96
    .line 97
    move-result-object v4

    .line 98
    sget v6, Li2/k;->E:I

    .line 99
    .line 100
    invoke-static {v4, v6, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 101
    .line 102
    .line 103
    move-result-object v4

    .line 104
    invoke-virtual {v0, v4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 105
    .line 106
    .line 107
    goto :goto_0

    .line 108
    :cond_3
    if-ne v3, v8, :cond_4

    .line 109
    .line 110
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 111
    .line 112
    .line 113
    move-result-object v4

    .line 114
    sget v6, Li2/k;->F:I

    .line 115
    .line 116
    invoke-static {v4, v6, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 117
    .line 118
    .line 119
    move-result-object v4

    .line 120
    invoke-virtual {v0, v4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 121
    .line 122
    .line 123
    goto :goto_0

    .line 124
    :cond_4
    const/4 v4, 0x5

    .line 125
    if-ne v3, v4, :cond_5

    .line 126
    .line 127
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 128
    .line 129
    .line 130
    move-result-object v4

    .line 131
    sget v6, Li2/k;->D:I

    .line 132
    .line 133
    invoke-static {v4, v6, v5}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 134
    .line 135
    .line 136
    move-result-object v4

    .line 137
    invoke-virtual {v0, v4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 138
    .line 139
    .line 140
    :cond_5
    :goto_0
    sget v0, Li2/l;->x1:I

    .line 141
    .line 142
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 143
    .line 144
    .line 145
    move-result-object v0

    .line 146
    move-object v10, v0

    .line 147
    check-cast v10, Landroid/widget/TextView;

    .line 148
    .line 149
    invoke-static {v3}, Lcom/winningi/www/aerox_scanner/c;->Y(I)Ljava/lang/String;

    .line 150
    .line 151
    .line 152
    move-result-object v0

    .line 153
    invoke-virtual {v10, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 154
    .line 155
    .line 156
    sget v0, Li2/l;->A0:I

    .line 157
    .line 158
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 159
    .line 160
    .line 161
    move-result-object v0

    .line 162
    move-object/from16 v16, v0

    .line 163
    .line 164
    check-cast v16, Landroid/widget/ImageView;

    .line 165
    .line 166
    sget v0, Li2/l;->X0:I

    .line 167
    .line 168
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 169
    .line 170
    .line 171
    move-result-object v11

    .line 172
    sget v0, Li2/l;->U0:I

    .line 173
    .line 174
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 175
    .line 176
    .line 177
    move-result-object v12

    .line 178
    const/high16 v0, 0x42480000    # 50.0f

    .line 179
    .line 180
    iput v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->J0:F

    .line 181
    .line 182
    sget v0, Li2/l;->S0:I

    .line 183
    .line 184
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 185
    .line 186
    .line 187
    move-result-object v0

    .line 188
    move-object v13, v0

    .line 189
    check-cast v13, Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 190
    .line 191
    sget v0, Li2/l;->b0:I

    .line 192
    .line 193
    invoke-virtual {v13, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 194
    .line 195
    .line 196
    move-result-object v0

    .line 197
    check-cast v0, Landroid/widget/ImageView;

    .line 198
    .line 199
    sget v4, Li2/l;->s1:I

    .line 200
    .line 201
    invoke-virtual {v13, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 202
    .line 203
    .line 204
    move-result-object v4

    .line 205
    check-cast v4, Landroid/widget/TextView;

    .line 206
    .line 207
    iget v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->J0:F

    .line 208
    .line 209
    invoke-direct {v1, v13, v0, v4, v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i3(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/TextView;F)V

    .line 210
    .line 211
    .line 212
    sget v6, Li2/l;->W0:I

    .line 213
    .line 214
    invoke-virtual {v9, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 215
    .line 216
    .line 217
    move-result-object v6

    .line 218
    move/from16 v17, v7

    .line 219
    .line 220
    sget v7, Li2/l;->y1:I

    .line 221
    .line 222
    invoke-virtual {v9, v7}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 223
    .line 224
    .line 225
    move-result-object v7

    .line 226
    check-cast v7, Landroid/widget/TextView;

    .line 227
    .line 228
    move/from16 v18, v15

    .line 229
    .line 230
    sget v15, Li2/l;->G1:I

    .line 231
    .line 232
    invoke-virtual {v9, v15}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 233
    .line 234
    .line 235
    move-result-object v15

    .line 236
    check-cast v15, Landroid/widget/TextView;

    .line 237
    .line 238
    sget v14, Li2/l;->a:I

    .line 239
    .line 240
    invoke-virtual {v9, v14}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 241
    .line 242
    .line 243
    move-result-object v14

    .line 244
    check-cast v14, Lcom/winningi/www/aerox_scanner/AnimationImageView;

    .line 245
    .line 246
    move-object/from16 v19, v6

    .line 247
    .line 248
    add-int/lit8 v6, v3, -0x1

    .line 249
    .line 250
    invoke-virtual {v2, v6}, Li2/b;->e(I)F

    .line 251
    .line 252
    .line 253
    move-result v20

    .line 254
    const/high16 v21, 0x41200000    # 10.0f

    .line 255
    .line 256
    div-float v5, v20, v21

    .line 257
    .line 258
    invoke-virtual {v14, v5}, Lcom/winningi/www/aerox_scanner/AnimationImageView;->setScaleFactor(F)V

    .line 259
    .line 260
    .line 261
    sget v5, Li2/l;->Y0:I

    .line 262
    .line 263
    invoke-virtual {v9, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 264
    .line 265
    .line 266
    move-result-object v5

    .line 267
    move-object v14, v5

    .line 268
    check-cast v14, Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 269
    .line 270
    sget v5, Li2/l;->T0:I

    .line 271
    .line 272
    invoke-virtual {v9, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 273
    .line 274
    .line 275
    move-result-object v5

    .line 276
    check-cast v5, Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 277
    .line 278
    sget v8, Li2/l;->q0:I

    .line 279
    .line 280
    invoke-virtual {v9, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 281
    .line 282
    .line 283
    move-result-object v8

    .line 284
    check-cast v8, Landroid/widget/ImageView;

    .line 285
    .line 286
    move-object/from16 v21, v0

    .line 287
    .line 288
    sget v0, Li2/l;->n0:I

    .line 289
    .line 290
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 291
    .line 292
    .line 293
    move-result-object v0

    .line 294
    check-cast v0, Landroidx/appcompat/widget/AppCompatImageView;

    .line 295
    .line 296
    sget v1, Li2/l;->N0:I

    .line 297
    .line 298
    invoke-virtual {v9, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 299
    .line 300
    .line 301
    move-result-object v1

    .line 302
    move-object/from16 v23, v1

    .line 303
    .line 304
    check-cast v23, Landroid/widget/ImageView;

    .line 305
    .line 306
    sget v1, Li2/l;->O0:I

    .line 307
    .line 308
    invoke-virtual {v9, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 309
    .line 310
    .line 311
    move-result-object v1

    .line 312
    move-object/from16 v24, v1

    .line 313
    .line 314
    check-cast v24, Landroid/widget/ImageView;

    .line 315
    .line 316
    sget v1, Li2/l;->r1:I

    .line 317
    .line 318
    invoke-virtual {v9, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 319
    .line 320
    .line 321
    move-result-object v1

    .line 322
    check-cast v1, Landroid/widget/TextView;

    .line 323
    .line 324
    move-object/from16 v25, v1

    .line 325
    .line 326
    sget v1, Li2/l;->E1:I

    .line 327
    .line 328
    invoke-virtual {v9, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 329
    .line 330
    .line 331
    move-result-object v1

    .line 332
    check-cast v1, Landroid/widget/TextView;

    .line 333
    .line 334
    move-object/from16 v26, v1

    .line 335
    .line 336
    sget v1, Li2/l;->M1:I

    .line 337
    .line 338
    invoke-virtual {v9, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 339
    .line 340
    .line 341
    move-result-object v1

    .line 342
    check-cast v1, Landroid/widget/TextView;

    .line 343
    .line 344
    move/from16 v27, v6

    .line 345
    .line 346
    const/4 v6, 0x4

    .line 347
    invoke-virtual {v0, v6}, Landroid/view/View;->setVisibility(I)V

    .line 348
    .line 349
    .line 350
    invoke-virtual {v2}, Li2/b;->j()Z

    .line 351
    .line 352
    .line 353
    move-result v20

    .line 354
    const/16 v28, 0x0

    .line 355
    .line 356
    const/high16 v29, 0x43340000    # 180.0f

    .line 357
    .line 358
    if-eqz v20, :cond_6

    .line 359
    .line 360
    move/from16 v6, v29

    .line 361
    .line 362
    goto :goto_1

    .line 363
    :cond_6
    move/from16 v6, v28

    .line 364
    .line 365
    :goto_1
    invoke-virtual {v14, v6}, Landroid/view/View;->setRotationY(F)V

    .line 366
    .line 367
    .line 368
    invoke-virtual {v2}, Li2/b;->j()Z

    .line 369
    .line 370
    .line 371
    move-result v6

    .line 372
    if-eqz v6, :cond_7

    .line 373
    .line 374
    move/from16 v6, v29

    .line 375
    .line 376
    goto :goto_2

    .line 377
    :cond_7
    move/from16 v6, v28

    .line 378
    .line 379
    :goto_2
    invoke-virtual {v10, v6}, Landroid/view/View;->setRotationY(F)V

    .line 380
    .line 381
    .line 382
    invoke-virtual/range {p0 .. p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 383
    .line 384
    .line 385
    move-result-object v6

    .line 386
    move-object/from16 v30, v0

    .line 387
    .line 388
    sget v0, Li2/j;->k:I

    .line 389
    .line 390
    move-object/from16 v31, v1

    .line 391
    .line 392
    const/4 v1, 0x0

    .line 393
    invoke-virtual {v6, v0, v1}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 394
    .line 395
    .line 396
    move-result v0

    .line 397
    invoke-virtual {v5, v0}, Landroid/view/View;->setBackgroundColor(I)V

    .line 398
    .line 399
    .line 400
    invoke-virtual {v8}, Landroid/widget/ImageView;->clearColorFilter()V

    .line 401
    .line 402
    .line 403
    const/4 v6, 0x1

    .line 404
    move-object/from16 v0, p0

    .line 405
    .line 406
    move-object v1, v5

    .line 407
    move-object/from16 v22, v14

    .line 408
    .line 409
    move-object/from16 v14, v19

    .line 410
    .line 411
    const/16 v20, 0x4

    .line 412
    .line 413
    move v5, v3

    .line 414
    move-object/from16 v19, v4

    .line 415
    .line 416
    move-object/from16 v3, v25

    .line 417
    .line 418
    move-object v4, v2

    .line 419
    move-object/from16 v25, v7

    .line 420
    .line 421
    move-object/from16 v2, v26

    .line 422
    .line 423
    move/from16 v7, v27

    .line 424
    .line 425
    move-object/from16 v26, v8

    .line 426
    .line 427
    move-object/from16 v8, v31

    .line 428
    .line 429
    invoke-direct/range {v0 .. v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j3(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/TextView;Li2/b;IZ)V

    .line 430
    .line 431
    .line 432
    move-object v5, v2

    .line 433
    move-object v6, v3

    .line 434
    move-object v2, v4

    .line 435
    move-object v3, v1

    .line 436
    move-object v1, v0

    .line 437
    sget-object v0, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    .line 438
    .line 439
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 440
    .line 441
    .line 442
    move-result-object v4

    .line 443
    move-object/from16 v27, v3

    .line 444
    .line 445
    sget v3, Li2/n;->H:I

    .line 446
    .line 447
    invoke-virtual {v4, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 448
    .line 449
    .line 450
    move-result-object v3

    .line 451
    invoke-virtual {v2, v7}, Li2/b;->d(I)F

    .line 452
    .line 453
    .line 454
    move-result v4

    .line 455
    invoke-static {v4}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    .line 456
    .line 457
    .line 458
    move-result-object v4

    .line 459
    const/4 v7, 0x2

    .line 460
    new-array v2, v7, [Ljava/lang/Object;

    .line 461
    .line 462
    aput-object v3, v2, v17

    .line 463
    .line 464
    aput-object v4, v2, v18

    .line 465
    .line 466
    const-string v3, "%s : %2.1f"

    .line 467
    .line 468
    invoke-static {v0, v3, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    .line 469
    .line 470
    .line 471
    move-result-object v0

    .line 472
    invoke-virtual {v8, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 473
    .line 474
    .line 475
    move-object v2, v5

    .line 476
    new-instance v5, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$H0;

    .line 477
    .line 478
    invoke-direct {v5, v1, v11, v9, v12}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$H0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;Landroid/view/View;Landroid/view/View;)V

    .line 479
    .line 480
    .line 481
    move-object v7, v13

    .line 482
    new-instance v13, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$I0;

    .line 483
    .line 484
    invoke-direct {v13, v1, v11, v12}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$I0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;Landroid/view/View;)V

    .line 485
    .line 486
    .line 487
    sget v0, Li2/l;->p2:I

    .line 488
    .line 489
    invoke-virtual {v9, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 490
    .line 491
    .line 492
    move-result-object v4

    .line 493
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$J0;

    .line 494
    .line 495
    move-object/from16 v3, v21

    .line 496
    .line 497
    move-object/from16 v21, v11

    .line 498
    .line 499
    move-object v11, v3

    .line 500
    move-object v8, v2

    .line 501
    move-object/from16 v17, v15

    .line 502
    .line 503
    move-object/from16 v12, v19

    .line 504
    .line 505
    move-object/from16 v32, v25

    .line 506
    .line 507
    move-object/from16 v3, v26

    .line 508
    .line 509
    move-object/from16 v2, v27

    .line 510
    .line 511
    move-object v15, v9

    .line 512
    move-object/from16 v19, v10

    .line 513
    .line 514
    move-object v9, v6

    .line 515
    move-object v10, v7

    .line 516
    move-object/from16 v6, p1

    .line 517
    .line 518
    move/from16 v7, p2

    .line 519
    .line 520
    invoke-direct/range {v0 .. v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$J0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/view/View;Ljava/lang/Runnable;Li2/b;ILandroid/widget/TextView;Landroid/widget/TextView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Ljava/lang/Runnable;)V

    .line 521
    .line 522
    .line 523
    move-object v3, v2

    .line 524
    move-object v2, v8

    .line 525
    move-object v6, v9

    .line 526
    move-object v7, v10

    .line 527
    invoke-virtual {v15, v0}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 528
    .line 529
    .line 530
    sget v0, Li2/l;->V0:I

    .line 531
    .line 532
    invoke-virtual {v15, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 533
    .line 534
    .line 535
    move-result-object v10

    .line 536
    invoke-virtual {v10}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    .line 537
    .line 538
    .line 539
    move-result-object v0

    .line 540
    invoke-virtual {v10}, Landroid/view/View;->getWidth()I

    .line 541
    .line 542
    .line 543
    move-result v4

    .line 544
    iput v4, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 545
    .line 546
    const/high16 v4, 0x42c80000    # 100.0f

    .line 547
    .line 548
    invoke-static {v4, v1}, Lcom/winningi/www/aerox_scanner/c;->V(FLandroid/content/Context;)F

    .line 549
    .line 550
    .line 551
    move-result v4

    .line 552
    const/high16 v5, 0x41000000    # 8.0f

    .line 553
    .line 554
    invoke-static {v5, v1}, Lcom/winningi/www/aerox_scanner/c;->U(FLandroid/content/Context;)F

    .line 555
    .line 556
    .line 557
    move-result v5

    .line 558
    add-float/2addr v4, v5

    .line 559
    float-to-int v4, v4

    .line 560
    iput v4, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 561
    .line 562
    invoke-virtual {v10, v0}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 563
    .line 564
    .line 565
    sget v0, Li2/l;->Q:I

    .line 566
    .line 567
    invoke-virtual {v15, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 568
    .line 569
    .line 570
    move-result-object v0

    .line 571
    move-object v13, v0

    .line 572
    check-cast v13, Landroid/widget/ImageButton;

    .line 573
    .line 574
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$K0;

    .line 575
    .line 576
    move-object v5, v2

    .line 577
    move-object v4, v3

    .line 578
    move-object v8, v11

    .line 579
    move-object v9, v12

    .line 580
    move-object/from16 v2, p1

    .line 581
    .line 582
    move/from16 v3, p2

    .line 583
    .line 584
    invoke-direct/range {v0 .. v9}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$K0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;ILandroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/TextView;)V

    .line 585
    .line 586
    .line 587
    move-object v6, v4

    .line 588
    invoke-virtual {v13, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 589
    .line 590
    .line 591
    sget v0, Li2/l;->Z:I

    .line 592
    .line 593
    invoke-virtual {v15, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 594
    .line 595
    .line 596
    move-result-object v0

    .line 597
    move-object v8, v0

    .line 598
    check-cast v8, Landroid/widget/ImageButton;

    .line 599
    .line 600
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$L0;

    .line 601
    .line 602
    move-object/from16 v1, p0

    .line 603
    .line 604
    move-object v5, v10

    .line 605
    move-object/from16 v4, v19

    .line 606
    .line 607
    move-object/from16 v3, v22

    .line 608
    .line 609
    invoke-direct/range {v0 .. v5}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$L0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/view/View;)V

    .line 610
    .line 611
    .line 612
    invoke-virtual {v8, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 613
    .line 614
    .line 615
    sget v0, Li2/l;->W:I

    .line 616
    .line 617
    invoke-virtual {v15, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 618
    .line 619
    .line 620
    move-result-object v0

    .line 621
    check-cast v0, Landroid/widget/ImageButton;

    .line 622
    .line 623
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$M0;

    .line 624
    .line 625
    invoke-direct {v2, v1, v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$M0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroidx/constraintlayout/widget/ConstraintLayout;)V

    .line 626
    .line 627
    .line 628
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 629
    .line 630
    .line 631
    sget v0, Li2/l;->P:I

    .line 632
    .line 633
    invoke-virtual {v15, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 634
    .line 635
    .line 636
    move-result-object v0

    .line 637
    check-cast v0, Landroid/widget/ImageButton;

    .line 638
    .line 639
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$N0;

    .line 640
    .line 641
    invoke-direct {v2, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$N0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 642
    .line 643
    .line 644
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 645
    .line 646
    .line 647
    invoke-virtual/range {p1 .. p1}, Li2/b;->j()Z

    .line 648
    .line 649
    .line 650
    move-result v0

    .line 651
    if-eqz v0, :cond_8

    .line 652
    .line 653
    move/from16 v0, v29

    .line 654
    .line 655
    goto :goto_3

    .line 656
    :cond_8
    move/from16 v0, v28

    .line 657
    .line 658
    :goto_3
    invoke-virtual {v14, v0}, Landroid/view/View;->setRotationY(F)V

    .line 659
    .line 660
    .line 661
    invoke-static/range {p2 .. p2}, Lcom/winningi/www/aerox_scanner/c;->Y(I)Ljava/lang/String;

    .line 662
    .line 663
    .line 664
    move-result-object v0

    .line 665
    move-object/from16 v2, v32

    .line 666
    .line 667
    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 668
    .line 669
    .line 670
    invoke-virtual/range {p1 .. p1}, Li2/b;->j()Z

    .line 671
    .line 672
    .line 673
    move-result v0

    .line 674
    if-eqz v0, :cond_9

    .line 675
    .line 676
    move/from16 v0, v29

    .line 677
    .line 678
    goto :goto_4

    .line 679
    :cond_9
    move/from16 v0, v28

    .line 680
    .line 681
    :goto_4
    invoke-virtual {v2, v0}, Landroid/view/View;->setRotationY(F)V

    .line 682
    .line 683
    .line 684
    new-instance v31, Landroid/view/animation/ScaleAnimation;

    .line 685
    .line 686
    invoke-virtual {v6}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    .line 687
    .line 688
    .line 689
    move-result-object v0

    .line 690
    iget v0, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 691
    .line 692
    int-to-float v0, v0

    .line 693
    const/high16 v2, 0x40000000    # 2.0f

    .line 694
    .line 695
    div-float v37, v0, v2

    .line 696
    .line 697
    const/high16 v32, 0x3f800000    # 1.0f

    .line 698
    .line 699
    const/high16 v33, 0x3f800000    # 1.0f

    .line 700
    .line 701
    const/high16 v34, 0x3fc00000    # 1.5f

    .line 702
    .line 703
    const v35, 0x3f4ccccd    # 0.8f

    .line 704
    .line 705
    .line 706
    const/16 v36, 0x0

    .line 707
    .line 708
    invoke-direct/range {v31 .. v37}, Landroid/view/animation/ScaleAnimation;-><init>(FFFFFF)V

    .line 709
    .line 710
    .line 711
    move-object/from16 v0, v31

    .line 712
    .line 713
    const/4 v2, 0x2

    .line 714
    invoke-virtual {v0, v2}, Landroid/view/animation/Animation;->setRepeatMode(I)V

    .line 715
    .line 716
    .line 717
    const/4 v2, -0x1

    .line 718
    invoke-virtual {v0, v2}, Landroid/view/animation/Animation;->setRepeatCount(I)V

    .line 719
    .line 720
    .line 721
    new-instance v2, Landroid/view/animation/AnimationSet;

    .line 722
    .line 723
    move/from16 v4, v18

    .line 724
    .line 725
    invoke-direct {v2, v4}, Landroid/view/animation/AnimationSet;-><init>(Z)V

    .line 726
    .line 727
    .line 728
    invoke-virtual {v2, v0}, Landroid/view/animation/AnimationSet;->addAnimation(Landroid/view/animation/Animation;)V

    .line 729
    .line 730
    .line 731
    const-wide/16 v4, 0x2bc

    .line 732
    .line 733
    invoke-virtual {v2, v4, v5}, Landroid/view/animation/AnimationSet;->setDuration(J)V

    .line 734
    .line 735
    .line 736
    invoke-virtual {v6, v2}, Landroid/view/View;->startAnimation(Landroid/view/animation/Animation;)V

    .line 737
    .line 738
    .line 739
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$O0;

    .line 740
    .line 741
    move-object v13, v3

    .line 742
    move-object v3, v6

    .line 743
    move-object v8, v7

    .line 744
    move-object v2, v14

    .line 745
    move-object/from16 v10, v16

    .line 746
    .line 747
    move-object/from16 v4, v17

    .line 748
    .line 749
    move-object/from16 v9, v21

    .line 750
    .line 751
    move-object/from16 v5, v23

    .line 752
    .line 753
    move-object/from16 v6, v24

    .line 754
    .line 755
    move-object/from16 v7, v30

    .line 756
    .line 757
    move/from16 v14, p2

    .line 758
    .line 759
    invoke-direct/range {v0 .. v12}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$O0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroidx/appcompat/widget/AppCompatImageView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/view/View;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/TextView;)V

    .line 760
    .line 761
    .line 762
    move-object v7, v8

    .line 763
    sget v3, Li2/l;->u1:I

    .line 764
    .line 765
    invoke-virtual {v15, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 766
    .line 767
    .line 768
    move-result-object v3

    .line 769
    check-cast v3, Landroid/widget/TextView;

    .line 770
    .line 771
    const-string v4, "10"

    .line 772
    .line 773
    invoke-virtual {v3, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 774
    .line 775
    .line 776
    new-instance v4, Ljava/util/Timer;

    .line 777
    .line 778
    invoke-direct {v4}, Ljava/util/Timer;-><init>()V

    .line 779
    .line 780
    .line 781
    new-instance v5, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$P0;

    .line 782
    .line 783
    invoke-direct {v5, v1, v3, v4, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$P0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/TextView;Ljava/util/Timer;Ljava/lang/Runnable;)V

    .line 784
    .line 785
    .line 786
    const-wide/16 v23, 0x0

    .line 787
    .line 788
    const-wide/16 v25, 0x3e8

    .line 789
    .line 790
    move-object/from16 v21, v4

    .line 791
    .line 792
    move-object/from16 v22, v5

    .line 793
    .line 794
    invoke-virtual/range {v21 .. v26}, Ljava/util/Timer;->schedule(Ljava/util/TimerTask;JJ)V

    .line 795
    .line 796
    .line 797
    move-object/from16 v3, v21

    .line 798
    .line 799
    new-instance v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Q0;

    .line 800
    .line 801
    invoke-direct {v4, v1, v13, v3, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Q0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroidx/constraintlayout/widget/ConstraintLayout;Ljava/util/Timer;Ljava/lang/Runnable;)V

    .line 802
    .line 803
    .line 804
    invoke-virtual {v2, v4}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 805
    .line 806
    .line 807
    const/4 v6, 0x4

    .line 808
    invoke-virtual {v7, v6}, Landroid/view/View;->setVisibility(I)V

    .line 809
    .line 810
    .line 811
    invoke-virtual {v9, v6}, Landroid/view/View;->setVisibility(I)V

    .line 812
    .line 813
    .line 814
    sget v0, Li2/l;->h:I

    .line 815
    .line 816
    invoke-virtual {v15, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 817
    .line 818
    .line 819
    move-result-object v0

    .line 820
    check-cast v0, Landroid/widget/Button;

    .line 821
    .line 822
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$S0;

    .line 823
    .line 824
    move-object/from16 v13, p1

    .line 825
    .line 826
    invoke-direct {v2, v1, v13, v14}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$S0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;I)V

    .line 827
    .line 828
    .line 829
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 830
    .line 831
    .line 832
    sget v0, Li2/l;->g:I

    .line 833
    .line 834
    invoke-virtual {v15, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 835
    .line 836
    .line 837
    move-result-object v0

    .line 838
    check-cast v0, Landroid/widget/Button;

    .line 839
    .line 840
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$T0;

    .line 841
    .line 842
    invoke-direct {v2, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$T0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 843
    .line 844
    .line 845
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 846
    .line 847
    .line 848
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V:Landroid/widget/LinearLayout;

    .line 849
    .line 850
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 851
    .line 852
    .line 853
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V:Landroid/widget/LinearLayout;

    .line 854
    .line 855
    invoke-virtual {v0, v15}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 856
    .line 857
    .line 858
    return-void
.end method

.method static bridge synthetic C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic C1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C2(I)V

    return-void
.end method

.method private C2(I)V
    .locals 9

    invoke-static {}, Lcom/dactyl/scanner/DactylSequence;->cameraLaunchBlocked()Z
    move-result v0
    if-eqz v0, :capture_available
    return-void

    :capture_available
    invoke-static {p0, p1}, Lcom/dactyl/scanner/DactylMatcher;->isPreparing(Landroid/app/Activity;I)Z
    move-result v0
    if-nez v0, :matcher_preserve_flags

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 2
    .line 3
    add-int/lit8 v1, p1, -0x1

    .line 4
    .line 5
    const/4 v2, 0x0

    .line 6
    invoke-virtual {v0, v1, v2}, Li2/b;->s(II)V

    :matcher_preserve_flags
    add-int/lit8 v1, p1, -0x1
    const/4 v2, 0x0

    .line 7
    .line 8
    .line 9
    new-instance v0, Lf2/b;

    .line 10
    .line 11
    invoke-direct {v0}, Lf2/b;-><init>()V

    .line 12
    .line 13
    .line 14
    const/4 v3, 0x2

    .line 15
    invoke-virtual {v0, v3}, Lf2/b;->K(I)V

    .line 16
    .line 17
    .line 18
    iget-object v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 19
    .line 20
    iget-object v4, v4, Lcom/winningi/www/aerox_scanner/g;->d:Ljava/lang/String;

    .line 21
    .line 22
    invoke-virtual {v0, v4}, Lf2/b;->z(Ljava/lang/String;)V

    .line 23
    .line 24
    .line 25
    const/16 v4, 0xb

    .line 26
    .line 27
    if-lt p1, v4, :cond_1

    .line 28
    .line 29
    iget-object v5, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 30
    .line 31
    if-ne p1, v4, :cond_0

    .line 32
    .line 33
    const/16 v4, 0xea

    .line 34
    .line 35
    goto :goto_0

    .line 36
    :cond_0
    const/16 v4, 0x315

    .line 37
    .line 38
    :goto_0
    iget v6, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 39
    .line 40
    iget v7, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 41
    .line 42
    const/4 v8, 0x3

    .line 43
    invoke-virtual {v5, v8, v4, v6, v7}, Lf2/c;->l(IIII)Ljava/lang/String;

    .line 44
    .line 45
    .line 46
    move-result-object v4

    .line 47
    invoke-virtual {v0, v4}, Lf2/b;->J(Ljava/lang/String;)V

    .line 48
    .line 49
    .line 50
    goto :goto_1

    .line 51
    :cond_1
    iget-object v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 52
    .line 53
    iget v5, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 54
    .line 55
    iget v6, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 56
    .line 57
    const/4 v7, 0x1

    .line 58
    invoke-virtual {v4, v7, p1, v5, v6}, Lf2/c;->l(IIII)Ljava/lang/String;

    .line 59
    .line 60
    .line 61
    move-result-object v4

    .line 62
    invoke-virtual {v0, v4}, Lf2/b;->J(Ljava/lang/String;)V

    .line 63
    .line 64
    .line 65
    :goto_1
    iget-object v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E:Ljava/lang/Boolean;

    .line 66
    .line 67
    invoke-virtual {v4}, Ljava/lang/Boolean;->booleanValue()Z

    .line 68
    .line 69
    .line 70
    move-result v4

    .line 71
    invoke-virtual {v0, v4}, Lf2/b;->M(Z)V

    .line 72
    .line 73
    .line 74
    iget v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 75
    .line 76
    iget-object v5, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 77
    .line 78
    invoke-virtual {v5, v1}, Li2/b;->d(I)F

    .line 79
    .line 80
    .line 81
    move-result v1

    .line 82
    invoke-virtual {v0, v4, p1, v1}, Lf2/b;->C(IIF)V

    # Dactyl fast-lane: AUTO sessions arm the remaining-finger count on the launch config.
    invoke-static {}, Lcom/dactyl/scanner/DactylSequence;->launchCaptureCount()I

    move-result v1

    if-lez v1, :cond_dactyl_fc

    invoke-virtual {v0, v1}, Lf2/b;->L(I)V

    :cond_dactyl_fc
    .line 83
    .line 84
    .line 85
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 86
    .line 87
    invoke-virtual {p1, p0, v0}, Lf2/c;->w(Landroid/content/Context;Lf2/b;)Landroid/content/Intent;

    .line 88
    .line 89
    .line 90
    move-result-object p1

    .line 91
    if-eqz p1, :cond_3

    .line 92
    .line 93
    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    .line 94
    .line 95
    .line 96
    move-result-object v0

    .line 97
    if-eqz v0, :cond_3

    .line 98
    .line 99
    const-string v0, "result_success"

    .line 100
    .line 101
    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    .line 102
    .line 103
    .line 104
    move-result-object v1

    .line 105
    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 106
    .line 107
    .line 108
    move-result v0

    .line 109
    if-eqz v0, :cond_2

    .line 110
    .line 111
    invoke-static {p0, p1, v3}, Lcom/dactyl/scanner/DactylMatcher;->startCapture(Landroid/app/Activity;Landroid/content/Intent;I)V

    .line 112
    .line 113
    .line 114
    return-void

    .line 115
    :cond_2
    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    .line 116
    .line 117
    .line 118
    move-result-object p1

    .line 119
    invoke-static {p0, p1, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    .line 120
    .line 121
    .line 122
    move-result-object p1

    .line 123
    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    .line 124
    .line 125
    .line 126
    :cond_3
    return-void
.end method

.method private C3()V
    .locals 3

    .line 1
    invoke-virtual {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O3()V

    .line 2
    .line 3
    .line 4
    invoke-static {}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor()Ljava/util/concurrent/ExecutorService;

    .line 5
    .line 6
    .line 7
    move-result-object v0

    .line 8
    new-instance v1, Landroid/os/Handler;

    .line 9
    .line 10
    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    .line 11
    .line 12
    .line 13
    move-result-object v2

    .line 14
    invoke-direct {v1, v2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 15
    .line 16
    .line 17
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$t0;

    .line 18
    .line 19
    invoke-direct {v2, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$t0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/os/Handler;)V

    .line 20
    .line 21
    .line 22
    invoke-interface {v0, v2}, Ljava/util/concurrent/Executor;->execute(Ljava/lang/Runnable;)V

    .line 23
    .line 24
    .line 25
    return-void
.end method

.method static bridge synthetic D0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/google/android/material/tabs/TabLayout;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T:Lcom/google/android/material/tabs/TabLayout;

    return-object p0
.end method

.method static bridge synthetic D1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;II)Ljava/lang/String;
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E2(II)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private D2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/g;->e:Ljava/lang/String;
    invoke-static {v0}, Lcom/dactyl/scanner/DactylProfileNames;->next(Ljava/lang/String;)Ljava/lang/String;
    move-result-object v0
    return-object v0
.end method

.method private D3()V
    .locals 11

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 2
    .line 3
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 4
    .line 5
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->g:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 6
    .line 7
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 8
    .line 9
    invoke-direct {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;)V

    .line 10
    .line 11
    .line 12
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 13
    .line 14
    const/4 v1, 0x0

    .line 15
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 16
    .line 17
    .line 18
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 19
    .line 20
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 21
    .line 22
    .line 23
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 24
    .line 25
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 26
    .line 27
    .line 28
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 29
    .line 30
    .line 31
    move-result-object v0

    .line 32
    sget v2, Li2/m;->p:I

    .line 33
    .line 34
    const/4 v3, 0x0

    .line 35
    invoke-virtual {v0, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 36
    .line 37
    .line 38
    move-result-object v0

    .line 39
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w2()V

    .line 40
    .line 41
    .line 42
    new-instance v2, Ljava/util/ArrayList;

    .line 43
    .line 44
    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    .line 45
    .line 46
    .line 47
    iget-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 48
    .line 49
    const-string v4, ".tag"

    .line 50
    .line 51
    const/4 v5, 0x1

    .line 52
    invoke-virtual {v3, v4, v5}, Lcom/winningi/www/aerox_scanner/g;->h(Ljava/lang/String;Z)Ljava/util/ArrayList;

    .line 53
    .line 54
    .line 55
    move-result-object v3

    .line 56
    invoke-virtual {v3}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    .line 57
    .line 58
    .line 59
    move-result-object v4

    .line 60
    move v6, v1

    .line 61
    move v7, v6

    .line 62
    :cond_0
    :goto_0
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    .line 63
    .line 64
    .line 65
    move-result v8

    .line 66
    if-eqz v8, :cond_2

    .line 67
    .line 68
    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    .line 69
    .line 70
    .line 71
    move-result-object v8

    .line 72
    check-cast v8, Ljava/lang/String;

    .line 73
    .line 74
    invoke-direct {p0, v8}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g3(Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 75
    .line 76
    .line 77
    move-result-object v8

    .line 78
    if-eqz v8, :cond_0

    .line 79
    .line 80
    invoke-virtual {v2, v8}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 81
    .line 82
    .line 83
    iget-boolean v9, v8, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 84
    .line 85
    if-nez v9, :cond_1

    .line 86
    .line 87
    add-int/2addr v6, v5

    .line 88
    :cond_1
    iget-boolean v8, v8, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b:Z

    .line 89
    .line 90
    if-eqz v8, :cond_0

    .line 91
    .line 92
    add-int/2addr v7, v5

    .line 93
    goto :goto_0

    .line 94
    :cond_2
    sget v4, Li2/l;->m2:I

    .line 95
    .line 96
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 97
    .line 98
    .line 99
    move-result-object v4

    .line 100
    check-cast v4, Landroid/widget/TextView;

    .line 101
    .line 102
    sget-object v8, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    .line 103
    .line 104
    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    .line 105
    .line 106
    .line 107
    move-result v9

    .line 108
    invoke-static {v9}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 109
    .line 110
    .line 111
    move-result-object v9

    .line 112
    new-array v10, v5, [Ljava/lang/Object;

    .line 113
    .line 114
    aput-object v9, v10, v1

    .line 115
    .line 116
    const-string v9, "%d"

    .line 117
    .line 118
    invoke-static {v8, v9, v10}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    .line 119
    .line 120
    .line 121
    move-result-object v10

    .line 122
    invoke-virtual {v4, v10}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 123
    .line 124
    .line 125
    sget v4, Li2/l;->k2:I

    .line 126
    .line 127
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 128
    .line 129
    .line 130
    move-result-object v4

    .line 131
    check-cast v4, Landroid/widget/TextView;

    .line 132
    .line 133
    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 134
    .line 135
    .line 136
    move-result-object v6

    .line 137
    new-array v10, v5, [Ljava/lang/Object;

    .line 138
    .line 139
    aput-object v6, v10, v1

    .line 140
    .line 141
    invoke-static {v8, v9, v10}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    .line 142
    .line 143
    .line 144
    move-result-object v6

    .line 145
    invoke-virtual {v4, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 146
    .line 147
    .line 148
    sget v4, Li2/l;->l2:I

    .line 149
    .line 150
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 151
    .line 152
    .line 153
    move-result-object v4

    .line 154
    check-cast v4, Landroid/widget/TextView;

    .line 155
    .line 156
    invoke-static {v7}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 157
    .line 158
    .line 159
    move-result-object v6

    .line 160
    new-array v7, v5, [Ljava/lang/Object;

    .line 161
    .line 162
    aput-object v6, v7, v1

    .line 163
    .line 164
    invoke-static {v8, v9, v7}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    .line 165
    .line 166
    .line 167
    move-result-object v6

    .line 168
    invoke-virtual {v4, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 169
    .line 170
    .line 171
    new-instance v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u0;

    .line 172
    .line 173
    invoke-direct {v4, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 174
    .line 175
    .line 176
    invoke-static {v2, v4}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    .line 177
    .line 178
    .line 179
    sget v4, Li2/l;->d1:I

    .line 180
    .line 181
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 182
    .line 183
    .line 184
    move-result-object v4

    .line 185
    check-cast v4, Landroid/widget/ListView;

    .line 186
    .line 187
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;

    .line 188
    .line 189
    invoke-direct {v6, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/util/ArrayList;)V

    .line 190
    .line 191
    .line 192
    invoke-virtual {v4, v6}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 193
    .line 194
    .line 195
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$w0;

    .line 196
    .line 197
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$w0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 198
    .line 199
    .line 200
    invoke-virtual {v4, v2}, Landroid/widget/AdapterView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 201
    .line 202
    .line 203
    sget v2, Li2/l;->b1:I

    .line 204
    .line 205
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 206
    .line 207
    .line 208
    move-result-object v2

    .line 209
    check-cast v2, Landroid/widget/LinearLayout;

    .line 210
    .line 211
    sget v4, Li2/l;->o0:I

    .line 212
    .line 213
    invoke-virtual {v2, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 214
    .line 215
    .line 216
    move-result-object v4

    .line 217
    check-cast v4, Landroid/widget/ImageView;

    .line 218
    .line 219
    sget v6, Li2/l;->F1:I

    .line 220
    .line 221
    invoke-virtual {v2, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 222
    .line 223
    .line 224
    move-result-object v2

    .line 225
    check-cast v2, Landroid/widget/TextView;

    .line 226
    .line 227
    invoke-virtual {v3}, Ljava/util/ArrayList;->size()I

    .line 228
    .line 229
    .line 230
    move-result v3

    .line 231
    if-lez v3, :cond_3

    .line 232
    .line 233
    const v1, 0x3d4ccccd    # 0.05f

    .line 234
    .line 235
    .line 236
    invoke-virtual {v4, v1}, Landroid/view/View;->setAlpha(F)V

    .line 237
    .line 238
    .line 239
    const/4 v1, 0x4

    .line 240
    invoke-virtual {v2, v1}, Landroid/view/View;->setVisibility(I)V

    .line 241
    .line 242
    .line 243
    goto :goto_1

    .line 244
    :cond_3
    const/high16 v3, 0x3f800000    # 1.0f

    .line 245
    .line 246
    invoke-virtual {v4, v3}, Landroid/view/View;->setAlpha(F)V

    .line 247
    .line 248
    .line 249
    invoke-virtual {v2, v1}, Landroid/view/View;->setVisibility(I)V

    .line 250
    .line 251
    .line 252
    :goto_1
    sget v1, Li2/l;->X:I

    .line 253
    .line 254
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 255
    .line 256
    .line 257
    move-result-object v1

    .line 258
    check-cast v1, Landroid/widget/ImageButton;

    .line 259
    .line 260
    sget v2, Li2/l;->Y:I

    .line 261
    .line 262
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 263
    .line 264
    .line 265
    move-result-object v2

    .line 266
    check-cast v2, Landroid/widget/ImageButton;

    .line 267
    .line 268
    iget v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->B0:I

    .line 269
    .line 270
    if-nez v3, :cond_4

    .line 271
    .line 272
    sget v3, Li2/k;->s:I

    .line 273
    .line 274
    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 275
    .line 276
    .line 277
    goto :goto_2

    .line 278
    :cond_4
    if-ne v3, v5, :cond_5

    .line 279
    .line 280
    sget v3, Li2/k;->q:I

    .line 281
    .line 282
    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 283
    .line 284
    .line 285
    goto :goto_2

    .line 286
    :cond_5
    const/4 v4, 0x2

    .line 287
    if-ne v3, v4, :cond_6

    .line 288
    .line 289
    sget v3, Li2/k;->u:I

    .line 290
    .line 291
    invoke-virtual {v1, v3}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 292
    .line 293
    .line 294
    goto :goto_2

    .line 295
    :cond_6
    const/4 v4, 0x3

    .line 296
    if-ne v3, v4, :cond_7

    .line 297
    .line 298
    sget v3, Li2/k;->w:I

    .line 299
    .line 300
    invoke-virtual {v1, v3}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 301
    .line 302
    .line 303
    :cond_7
    :goto_2
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$x0;

    .line 304
    .line 305
    invoke-direct {v3, p0, v2, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$x0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageButton;Landroid/widget/ImageButton;)V

    .line 306
    .line 307
    .line 308
    invoke-virtual {v1, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 309
    .line 310
    .line 311
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$y0;

    .line 312
    .line 313
    invoke-direct {v3, p0, v2, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$y0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageButton;Landroid/widget/ImageButton;)V

    .line 314
    .line 315
    .line 316
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 317
    .line 318
    .line 319
    sget v1, Li2/l;->h:I

    .line 320
    .line 321
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 322
    .line 323
    .line 324
    move-result-object v1

    .line 325
    check-cast v1, Landroid/widget/Button;

    .line 326
    .line 327
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z0;

    .line 328
    .line 329
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 330
    .line 331
    .line 332
    invoke-virtual {v1, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 333
    .line 334
    .line 335
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 336
    .line 337
    invoke-virtual {v1, v0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 338
    .line 339
    .line 340
    return-void
.end method

.method static bridge synthetic E0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->B0:I

    return p0
.end method

.method static bridge synthetic E1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)Z
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->F2(Ljava/lang/String;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)Z

    move-result p0

    return p0
.end method

.method private E2(II)Ljava/lang/String;
    .locals 3

    .line 1
    const/4 v0, 0x1

    .line 2
    invoke-static {p0, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q3(Landroid/content/Context;I)Ljava/lang/String;

    .line 3
    .line 4
    .line 5
    move-result-object p2

    .line 6
    if-nez p1, :cond_0

    .line 7
    .line 8
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 9
    .line 10
    .line 11
    move-result-object p1

    .line 12
    sget v1, Le2/z;->V:I

    .line 13
    .line 14
    :goto_0
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 15
    .line 16
    .line 17
    move-result-object p1

    .line 18
    goto :goto_1

    .line 19
    :cond_0
    if-ne p1, v0, :cond_1

    .line 20
    .line 21
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 22
    .line 23
    .line 24
    move-result-object p1

    .line 25
    sget v1, Le2/z;->W:I

    .line 26
    .line 27
    goto :goto_0

    .line 28
    :cond_1
    const-string p1, "?"

    .line 29
    .line 30
    :goto_1
    const/4 v1, 0x2

    .line 31
    new-array v1, v1, [Ljava/lang/Object;

    .line 32
    .line 33
    const/4 v2, 0x0

    .line 34
    aput-object p2, v1, v2

    .line 35
    .line 36
    aput-object p1, v1, v0

    .line 37
    .line 38
    const-string p1, "%s / %s"

    .line 39
    .line 40
    invoke-static {p1, v1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    .line 41
    .line 42
    .line 43
    move-result-object p1

    .line 44
    return-object p1
.end method

.method private E3(I)V
    .locals 7

    .line 1
    iget-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->y0:Z

    .line 2
    .line 3
    const/4 v1, 0x1

    .line 4
    if-nez v0, :cond_0

    .line 5
    .line 6
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I3()V

    .line 7
    .line 8
    .line 9
    iput-boolean v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->y0:Z

    .line 10
    .line 11
    :cond_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 12
    .line 13
    invoke-virtual {v0}, Ljava/lang/Enum;->ordinal()I

    .line 14
    .line 15
    .line 16
    move-result v0

    .line 17
    sget-object v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 18
    .line 19
    invoke-virtual {v2}, Ljava/lang/Enum;->ordinal()I

    .line 20
    .line 21
    .line 22
    move-result v3

    .line 23
    if-eq v0, v3, :cond_1

    .line 24
    .line 25
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K2()V

    .line 26
    .line 27
    .line 28
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a3()Z

    .line 29
    .line 30
    .line 31
    :cond_1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 32
    .line 33
    invoke-virtual {v0, v1}, Lf2/e;->e(I)V

    .line 34
    .line 35
    .line 36
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 37
    .line 38
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 39
    .line 40
    .line 41
    move-result-object v0

    .line 42
    sget v2, Li2/m;->q:I

    .line 43
    .line 44
    const/4 v3, 0x0

    .line 45
    invoke-virtual {v0, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 46
    .line 47
    .line 48
    move-result-object v0

    .line 49
    check-cast v0, Landroid/widget/LinearLayout;

    .line 50
    .line 51
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S:Landroid/widget/LinearLayout;

    .line 52
    .line 53
    sget v2, Li2/l;->q1:I

    .line 54
    .line 55
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 56
    .line 57
    .line 58
    move-result-object v0

    .line 59
    check-cast v0, Lcom/google/android/material/tabs/TabLayout;

    .line 60
    .line 61
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T:Lcom/google/android/material/tabs/TabLayout;

    .line 62
    .line 63
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S:Landroid/widget/LinearLayout;

    .line 64
    .line 65
    sget v2, Li2/l;->n2:I

    .line 66
    .line 67
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 68
    .line 69
    .line 70
    move-result-object v0

    .line 71
    check-cast v0, Landroidx/viewpager/widget/ViewPager;

    .line 72
    .line 73
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U:Landroidx/viewpager/widget/ViewPager;

    .line 74
    .line 75
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T:Lcom/google/android/material/tabs/TabLayout;

    .line 76
    .line 77
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$I;

    .line 78
    .line 79
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$I;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 80
    .line 81
    .line 82
    const-wide/16 v3, 0x3e8

    .line 83
    .line 84
    invoke-virtual {v0, v2, v3, v4}, Landroid/view/View;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 85
    .line 86
    .line 87
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 88
    .line 89
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 90
    .line 91
    .line 92
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 93
    .line 94
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 95
    .line 96
    .line 97
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U:Landroidx/viewpager/widget/ViewPager;

    .line 98
    .line 99
    new-instance v2, Li2/f;

    .line 100
    .line 101
    invoke-virtual {p0}, Landroidx/fragment/app/j;->O()Landroidx/fragment/app/x;

    .line 102
    .line 103
    .line 104
    move-result-object v3

    .line 105
    const/4 v4, 0x3

    .line 106
    invoke-direct {v2, v3, v4}, Li2/f;-><init>(Landroidx/fragment/app/x;I)V

    .line 107
    .line 108
    .line 109
    invoke-virtual {v0, v2}, Landroidx/viewpager/widget/ViewPager;->setAdapter(Landroidx/viewpager/widget/a;)V

    .line 110
    .line 111
    .line 112
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T:Lcom/google/android/material/tabs/TabLayout;

    .line 113
    .line 114
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U:Landroidx/viewpager/widget/ViewPager;

    .line 115
    .line 116
    invoke-virtual {v0, v2, v1}, Lcom/google/android/material/tabs/TabLayout;->H(Landroidx/viewpager/widget/ViewPager;Z)V

    .line 117
    .line 118
    .line 119
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U:Landroidx/viewpager/widget/ViewPager;

    .line 120
    .line 121
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$J;

    .line 122
    .line 123
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$J;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 124
    .line 125
    .line 126
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnScrollChangeListener(Landroid/view/View$OnScrollChangeListener;)V

    .line 127
    .line 128
    .line 129
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T:Lcom/google/android/material/tabs/TabLayout;

    .line 130
    .line 131
    const/4 v2, 0x0

    .line 132
    invoke-virtual {v0, p1, v2, v1}, Lcom/google/android/material/tabs/TabLayout;->F(IFZ)V

    .line 133
    .line 134
    .line 135
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U:Landroidx/viewpager/widget/ViewPager;

    .line 136
    .line 137
    invoke-virtual {v0, p1, v1}, Landroidx/viewpager/widget/ViewPager;->M(IZ)V

    .line 153
    .line 154
    .line 155
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S:Landroid/widget/LinearLayout;

    .line 156
    .line 157
    sget v0, Li2/l;->W1:I

    .line 158
    .line 159
    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 160
    .line 161
    .line 162
    move-result-object p1

    .line 163
    check-cast p1, Landroid/widget/TextView;

    .line 164
    .line 165
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S:Landroid/widget/LinearLayout;

    .line 166
    .line 167
    sget v2, Li2/l;->I:I

    .line 168
    .line 169
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 170
    .line 171
    .line 172
    move-result-object v0

    .line 173
    check-cast v0, Landroid/widget/ImageButton;

    .line 174
    .line 175
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S:Landroid/widget/LinearLayout;

    .line 176
    .line 177
    sget v3, Li2/l;->H:I

    .line 178
    .line 179
    invoke-virtual {v2, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 180
    .line 181
    .line 182
    move-result-object v2

    .line 183
    check-cast v2, Landroid/widget/ImageButton;

    .line 184
    .line 185
    new-instance v3, Landroid/view/animation/AnimationSet;

    .line 186
    .line 187
    invoke-direct {v3, v1}, Landroid/view/animation/AnimationSet;-><init>(Z)V

    .line 188
    .line 189
    .line 190
    new-instance v4, Landroid/view/animation/AlphaAnimation;

    .line 191
    .line 192
    const/high16 v5, 0x3f000000    # 0.5f

    .line 193
    .line 194
    const/high16 v6, 0x3f800000    # 1.0f

    .line 195
    .line 196
    invoke-direct {v4, v5, v6}, Landroid/view/animation/AlphaAnimation;-><init>(FF)V

    .line 197
    .line 198
    .line 199
    const-wide/16 v5, 0x258

    .line 200
    .line 201
    invoke-virtual {v4, v5, v6}, Landroid/view/animation/Animation;->setDuration(J)V

    .line 202
    .line 203
    .line 204
    const/4 v5, 0x2

    .line 205
    invoke-virtual {v4, v5}, Landroid/view/animation/Animation;->setRepeatMode(I)V

    .line 206
    .line 207
    .line 208
    const/4 v5, -0x1

    .line 209
    invoke-virtual {v4, v5}, Landroid/view/animation/Animation;->setRepeatCount(I)V

    .line 210
    .line 211
    .line 212
    invoke-virtual {v3, v4}, Landroid/view/animation/AnimationSet;->addAnimation(Landroid/view/animation/Animation;)V

    .line 213
    .line 214
    .line 215
    invoke-virtual {v2, v3}, Landroid/view/View;->startAnimation(Landroid/view/animation/Animation;)V

    .line 216
    .line 217
    .line 218
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$K;

    .line 219
    .line 220
    invoke-direct {v3, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$K;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 221
    .line 222
    .line 223
    invoke-virtual {v0, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 224
    .line 225
    .line 226
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$L;

    .line 227
    .line 228
    invoke-direct {v3, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$L;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 229
    .line 230
    .line 231
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 232
    .line 233
    .line 234
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w2()V

    .line 235
    .line 236
    .line 237
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 238
    .line 239
    const-string v3, ".tag"

    .line 240
    .line 241
    invoke-virtual {v2, v3, v1}, Lcom/winningi/www/aerox_scanner/g;->h(Ljava/lang/String;Z)Ljava/util/ArrayList;

    .line 242
    .line 243
    .line 244
    move-result-object v1

    .line 245
    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    .line 246
    .line 247
    .line 248
    move-result v2

    .line 249
    const/4 v3, 0x4

    .line 250
    const/4 v4, 0x0

    .line 251
    if-lez v2, :cond_2

    .line 252
    .line 253
    move v2, v4

    .line 254
    goto :goto_0

    .line 255
    :cond_2
    move v2, v3

    .line 256
    :goto_0
    invoke-virtual {p1, v2}, Landroid/view/View;->setVisibility(I)V

    .line 257
    .line 258
    .line 259
    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    .line 260
    .line 261
    .line 262
    move-result p1

    .line 263
    if-lez p1, :cond_3

    .line 264
    .line 265
    move v3, v4

    .line 266
    :cond_3
    invoke-virtual {v0, v3}, Landroid/view/View;->setVisibility(I)V

    .line 267
    .line 268
    .line 269
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S:Landroid/widget/LinearLayout;

    .line 270
    .line 271
    sget v0, Li2/l;->r0:I

    .line 272
    .line 273
    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 274
    .line 275
    .line 276
    move-result-object p1

    .line 277
    check-cast p1, Landroid/widget/ImageView;

    .line 278
    .line 279
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$M;

    .line 280
    .line 281
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$M;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 282
    .line 283
    .line 284
    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 285
    .line 286
    .line 287
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V:Landroid/widget/LinearLayout;

    .line 288
    .line 289
    invoke-virtual {p1}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 290
    .line 291
    .line 292
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V:Landroid/widget/LinearLayout;

    .line 293
    .line 294
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S:Landroid/widget/LinearLayout;

    .line 295
    .line 296
    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 297
    .line 298
    .line 299
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V:Landroid/widget/LinearLayout;

    .line 300
    .line 301
    invoke-virtual {p1, v4}, Landroid/view/View;->setVisibility(I)V

    .line 302
    .line 303
    .line 304
    return-void
.end method

.method static bridge synthetic F0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Landroid/graphics/Bitmap;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d1:Landroid/graphics/Bitmap;

    return-object p0
.end method

.method static bridge synthetic F1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Z)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2, p3, p4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H2(Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Z)V

    return-void
.end method

.method private F2(Ljava/lang/String;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)Z
    .locals 3

    .line 1
    :try_start_0
    new-instance v0, Lorg/json/JSONObject;

    .line 2
    .line 3
    invoke-direct {v0}, Lorg/json/JSONObject;-><init>()V

    .line 4
    .line 5
    .line 6
    const-string v1, "editable"

    .line 7
    .line 8
    iget-boolean v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 9
    .line 10
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    .line 11
    .line 12
    .line 13
    move-result-object v2

    .line 14
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 15
    .line 16
    .line 17
    const-string v1, "sharable"

    .line 18
    .line 19
    iget-boolean v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b:Z

    .line 20
    .line 21
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    .line 22
    .line 23
    .line 24
    move-result-object v2

    .line 25
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 26
    .line 27
    .line 28
    const-string v1, "wsq"

    .line 29
    .line 30
    iget-boolean v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->c:Z

    .line 31
    .line 32
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    .line 33
    .line 34
    .line 35
    move-result-object v2

    .line 36
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 37
    .line 38
    .line 39
    const-string v1, "name"

    .line 40
    .line 41
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->d:Ljava/lang/String;

    .line 42
    .line 43
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 44
    .line 45
    .line 46
    const-string v1, "create_time"

    .line 47
    .line 48
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->e:Ljava/lang/String;

    .line 49
    .line 50
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 51
    .line 52
    .line 53
    const-string v1, "time"

    .line 54
    .line 55
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->f:Ljava/lang/String;

    .line 56
    .line 57
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 58
    .line 59
    .line 60
    const-string v1, "payment_time"

    .line 61
    .line 62
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->g:Ljava/lang/String;

    .line 63
    .line 64
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 65
    .line 66
    .line 67
    const-string v1, "description"

    .line 68
    .line 69
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->h:Ljava/lang/String;

    .line 70
    .line 71
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 72
    .line 73
    .line 74
    const-string v1, "memo"

    .line 75
    .line 76
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->i:Ljava/lang/String;

    .line 77
    .line 78
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 79
    .line 80
    .line 81
    const-string v1, "gender"

    .line 82
    .line 83
    iget v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->j:I

    .line 84
    .line 85
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 86
    .line 87
    .line 88
    move-result-object v2

    .line 89
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 90
    .line 91
    .line 92
    const-string v1, "age"

    .line 93
    .line 94
    iget v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->k:I

    .line 95
    .line 96
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 97
    .line 98
    .line 99
    move-result-object v2

    .line 100
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 101
    .line 102
    .line 103
    const-string v1, "count"

    .line 104
    .line 105
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->l:Ljava/lang/String;

    .line 106
    .line 107
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 108
    .line 109
    .line 110
    const-string v1, "palm_count"

    .line 111
    .line 112
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->m:Ljava/lang/String;

    .line 113
    .line 114
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 115
    .line 116
    .line 117
    const-string v1, "measure_data"

    .line 118
    .line 119
    iget-object v2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->n:Li2/b;

    .line 120
    .line 121
    invoke-static {v2}, Li2/b;->b(Li2/b;)Ljava/lang/String;

    .line 122
    .line 123
    .line 124
    move-result-object v2

    .line 125
    invoke-virtual {v0, v1, v2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 126
    .line 127
    .line 128
    const-string v1, "pw"

    .line 129
    .line 130
    iget-object p2, p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->o:Ljava/lang/String;

    .line 131
    .line 132
    invoke-virtual {v0, v1, p2}, Lorg/json/JSONObject;->accumulate(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    .line 133
    .line 134
    .line 135
    invoke-virtual {v0}, Lorg/json/JSONObject;->toString()Ljava/lang/String;

    .line 136
    .line 137
    .line 138
    move-result-object p2
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 139
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 140
    .line 141
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P2(Ljava/lang/String;)Ljava/lang/String;

    .line 142
    .line 143
    .line 144
    move-result-object p1

    .line 145
    invoke-virtual {p2}, Ljava/lang/String;->getBytes()[B

    .line 146
    .line 147
    .line 148
    move-result-object p2

    .line 149
    const/4 v1, 0x1

    .line 150
    invoke-virtual {v0, p1, p2, v1, v1}, Lcom/winningi/www/aerox_scanner/g;->g(Ljava/lang/String;[BZZ)Z

    .line 151
    .line 152
    .line 153
    move-result p1

    .line 154
    return p1

    .line 155
    :catch_0
    move-exception p1

    .line 156
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    .line 157
    .line 158
    .line 159
    const/4 p1, 0x0

    .line 160
    return p1
.end method

.method private F3(Z)V
    .locals 0

    # Dactyl: ad display is intentionally disabled.
    return-void
.end method

.method static bridge synthetic G0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic G1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I2()V

    return-void
.end method

.method private G2(Ljava/lang/String;)V
    .locals 0

    .line 1
    return-void
.end method

.method private G3()V
    .locals 4

    .line 1
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    sget v1, Li2/m;->d:I

    .line 6
    .line 7
    const/4 v2, 0x0

    .line 8
    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 9
    .line 10
    .line 11
    move-result-object v0

    .line 12
    new-instance v1, Landroid/app/AlertDialog$Builder;

    .line 13
    .line 14
    const v2, 0x0

    .line 15
    .line 16
    .line 17
    invoke-direct {v1, p0, v2}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 18
    .line 19
    .line 20
    invoke-virtual {v1, v0}, Landroid/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroid/app/AlertDialog$Builder;

    .line 21
    .line 22
    .line 23
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 24
    .line 25
    .line 26
    move-result v2

    .line 27
    if-eqz v2, :cond_0

    .line 28
    .line 29
    goto :goto_0

    .line 30
    :cond_0
    invoke-virtual {v1}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 31
    .line 32
    .line 33
    move-result-object v1

    .line 34
    if-nez v1, :cond_1

    .line 35
    .line 36
    :goto_0
    return-void

    .line 37
    :cond_1
    invoke-virtual {v1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 38
    .line 39
    .line 40
    move-result-object v2

    .line 41
    if-eqz v2, :cond_2

    .line 42
    .line 43
    const/high16 v3, 0x3f400000    # 0.75f

    .line 44
    .line 45
    invoke-virtual {v2, v3}, Landroid/view/Window;->setDimAmount(F)V

    .line 46
    .line 47
    .line 48
    const/16 v3, 0x50

    .line 49
    .line 50
    invoke-virtual {v2, v3}, Landroid/view/Window;->setGravity(I)V

    .line 51
    .line 52
    .line 53
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$e0;

    .line 54
    .line 55
    invoke-direct {v3, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$e0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/Window;)V

    .line 56
    .line 57
    .line 58
    invoke-virtual {v1, v3}, Landroid/app/Dialog;->setOnShowListener(Landroid/content/DialogInterface$OnShowListener;)V

    .line 59
    .line 60
    .line 61
    :cond_2
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$f0;

    .line 62
    .line 63
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$f0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 64
    .line 65
    .line 66
    invoke-virtual {v1, v2}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 67
    .line 68
    .line 69
    invoke-virtual {v1}, Landroid/app/Dialog;->show()V

    .line 70
    .line 71
    .line 72
    sput-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 73
    .line 74
    sget v2, Li2/l;->b:I

    .line 75
    .line 76
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 77
    .line 78
    .line 79
    move-result-object v2

    .line 80
    check-cast v2, Landroid/widget/Button;

    .line 81
    .line 82
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$g0;

    .line 83
    .line 84
    invoke-direct {v3, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$g0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 85
    .line 86
    .line 87
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 88
    .line 89
    .line 90
    sget v2, Li2/l;->e:I

    .line 91
    .line 92
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 93
    .line 94
    .line 95
    move-result-object v2

    .line 96
    check-cast v2, Landroid/widget/Button;

    .line 97
    .line 98
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$h0;

    .line 99
    .line 100
    invoke-direct {v3, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$h0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 101
    .line 102
    .line 103
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 104
    .line 105
    .line 106
    sget v2, Li2/l;->c:I

    .line 107
    .line 108
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 109
    .line 110
    .line 111
    move-result-object v2

    .line 112
    check-cast v2, Landroid/widget/Button;

    .line 113
    .line 114
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$i0;

    .line 115
    .line 116
    invoke-direct {v3, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$i0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 117
    .line 118
    .line 119
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 120
    .line 121
    .line 122
    sget v2, Li2/l;->f:I

    .line 123
    .line 124
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 125
    .line 126
    .line 127
    move-result-object v2

    .line 128
    check-cast v2, Landroid/widget/Button;

    .line 129
    .line 130
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j0;

    .line 131
    .line 132
    invoke-direct {v3, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 133
    .line 134
    .line 135
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 136
    .line 137
    .line 138
    sget v2, Li2/l;->d:I

    .line 139
    .line 140
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 141
    .line 142
    .line 143
    move-result-object v0

    .line 144
    check-cast v0, Landroid/widget/Button;

    .line 145
    .line 146
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$l0;

    .line 147
    .line 148
    invoke-direct {v2, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$l0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 149
    .line 150
    .line 151
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 152
    .line 153
    .line 154
    return-void
.end method

.method static bridge synthetic H0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    return p0
.end method

.method static bridge synthetic H1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->J2(Ljava/lang/String;)V

    return-void
.end method

.method private H2(Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Z)V
    .locals 7

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 2
    .line 3
    iget v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 4
    .line 5
    const/4 v2, 0x1

    .line 6
    invoke-virtual {p0, v0, v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 7
    .line 8
    .line 9
    move-result-object v0

    .line 10
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 11
    .line 12
    invoke-virtual {v1, v0, v2, v2}, Lcom/winningi/www/aerox_scanner/g;->e(Ljava/lang/String;ZZ)[B

    .line 13
    .line 14
    .line 15
    move-result-object v0

    .line 16
    const/4 v1, 0x0

    .line 17
    if-eqz v0, :cond_0

    .line 18
    .line 19
    iget-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 20
    .line 21
    invoke-virtual {v3}, Landroid/graphics/Bitmap;->recycle()V

    .line 22
    .line 23
    .line 24
    array-length v3, v0

    .line 25
    invoke-static {v0, v1, v3}, Landroid/graphics/BitmapFactory;->decodeByteArray([BII)Landroid/graphics/Bitmap;

    .line 26
    .line 27
    .line 28
    move-result-object v0

    .line 29
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 30
    .line 31
    :cond_0
    invoke-virtual {p3, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 32
    .line 33
    .line 34
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 35
    .line 36
    iget v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 37
    .line 38
    const/high16 v3, 0x3f800000    # 1.0f

    .line 39
    .line 40
    invoke-static {v0, v1, v3}, Lcom/winningi/www/aerox_scanner/c;->W(Landroid/graphics/Bitmap;IF)Landroid/graphics/Bitmap;

    .line 41
    .line 42
    .line 43
    move-result-object v0

    .line 44
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 45
    .line 46
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    .line 47
    .line 48
    .line 49
    move-result-object v1

    .line 50
    invoke-virtual {v0, v1, v2}, Landroid/graphics/Bitmap;->copy(Landroid/graphics/Bitmap$Config;Z)Landroid/graphics/Bitmap;

    .line 51
    .line 52
    .line 53
    move-result-object v0

    .line 54
    if-eqz p4, :cond_1

    .line 55
    .line 56
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 57
    .line 58
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    .line 59
    .line 60
    .line 61
    move-result-object v4

    .line 62
    invoke-virtual {v1, v4, v2}, Landroid/graphics/Bitmap;->copy(Landroid/graphics/Bitmap$Config;Z)Landroid/graphics/Bitmap;

    .line 63
    .line 64
    .line 65
    move-result-object v1

    .line 66
    iput-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T0:Landroid/graphics/Bitmap;

    .line 67
    .line 68
    sget v1, Li2/k;->c:I

    .line 69
    .line 70
    invoke-virtual {p3, v1}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 71
    .line 72
    .line 73
    invoke-virtual {p3, v3}, Landroid/view/View;->setAlpha(F)V

    .line 74
    .line 75
    .line 76
    goto :goto_0

    .line 77
    :cond_1
    invoke-virtual {v0}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    .line 78
    .line 79
    .line 80
    move-result-object v1

    .line 81
    invoke-virtual {v0, v1, v2}, Landroid/graphics/Bitmap;->copy(Landroid/graphics/Bitmap$Config;Z)Landroid/graphics/Bitmap;

    .line 82
    .line 83
    .line 84
    move-result-object v1

    .line 85
    iput-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T0:Landroid/graphics/Bitmap;

    .line 86
    .line 87
    sget v1, Li2/k;->b:I

    .line 88
    .line 89
    invoke-virtual {p3, v1}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 90
    .line 91
    .line 92
    invoke-virtual {p3, v3}, Landroid/view/View;->setAlpha(F)V

    .line 93
    .line 94
    .line 95
    :goto_0
    new-instance v1, Landroid/graphics/drawable/BitmapDrawable;

    .line 96
    .line 97
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 98
    .line 99
    .line 100
    move-result-object v2

    .line 101
    iget-object v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S0:Landroid/graphics/Bitmap;

    .line 102
    .line 103
    invoke-direct {v1, v2, v4}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    .line 104
    .line 105
    .line 106
    invoke-virtual {v1}, Landroid/graphics/drawable/BitmapDrawable;->mutate()Landroid/graphics/drawable/Drawable;

    .line 107
    .line 108
    .line 109
    move-result-object v2

    .line 110
    new-instance v4, Landroid/graphics/LightingColorFilter;

    .line 111
    .line 112
    sget v5, Li2/j;->j:I

    .line 113
    .line 114
    invoke-virtual {p0, v5}, Landroid/content/Context;->getColor(I)I

    .line 115
    .line 116
    .line 117
    move-result v5

    .line 118
    const v6, 0xffffff

    .line 119
    .line 120
    .line 121
    invoke-direct {v4, v6, v5}, Landroid/graphics/LightingColorFilter;-><init>(II)V

    .line 122
    .line 123
    .line 124
    invoke-virtual {v2, v4}, Landroid/graphics/drawable/Drawable;->setColorFilter(Landroid/graphics/ColorFilter;)V

    .line 125
    .line 126
    .line 127
    new-instance v2, Landroid/graphics/drawable/BitmapDrawable;

    .line 128
    .line 129
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 130
    .line 131
    .line 132
    move-result-object v4

    .line 133
    invoke-direct {v2, v4, v0}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    .line 134
    .line 135
    .line 136
    invoke-virtual {v2}, Landroid/graphics/drawable/BitmapDrawable;->mutate()Landroid/graphics/drawable/Drawable;

    .line 137
    .line 138
    .line 139
    move-result-object v0

    .line 140
    new-instance v4, Landroid/graphics/LightingColorFilter;

    .line 141
    .line 142
    sget v5, Li2/j;->i:I

    .line 143
    .line 144
    invoke-virtual {p0, v5}, Landroid/content/Context;->getColor(I)I

    .line 145
    .line 146
    .line 147
    move-result v5

    .line 148
    invoke-direct {v4, v6, v5}, Landroid/graphics/LightingColorFilter;-><init>(II)V

    .line 149
    .line 150
    .line 151
    invoke-virtual {v0, v4}, Landroid/graphics/drawable/Drawable;->setColorFilter(Landroid/graphics/ColorFilter;)V

    .line 152
    .line 153
    .line 154
    if-eqz p4, :cond_2

    .line 155
    .line 156
    move-object v0, v1

    .line 157
    goto :goto_1

    .line 158
    :cond_2
    move-object v0, v2

    .line 159
    :goto_1
    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 160
    .line 161
    .line 162
    const/4 v0, 0x0

    .line 163
    invoke-virtual {p1, v0}, Landroid/view/View;->setAlpha(F)V

    .line 164
    .line 165
    .line 166
    invoke-virtual {p1}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    .line 167
    .line 168
    .line 169
    move-result-object p1

    .line 170
    const-wide/16 v4, 0x4b0

    .line 171
    .line 172
    invoke-virtual {p1, v4, v5}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    .line 173
    .line 174
    .line 175
    move-result-object p1

    .line 176
    invoke-virtual {p1, v3}, Landroid/view/ViewPropertyAnimator;->alpha(F)Landroid/view/ViewPropertyAnimator;

    .line 177
    .line 178
    .line 179
    invoke-virtual {p2, v3}, Landroid/view/View;->setAlpha(F)V

    .line 180
    .line 181
    .line 182
    if-eqz p4, :cond_3

    .line 183
    .line 184
    move-object v1, v2

    .line 185
    :cond_3
    invoke-virtual {p2, v1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 186
    .line 187
    .line 188
    invoke-virtual {p2}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    .line 189
    .line 190
    .line 191
    move-result-object p1

    .line 192
    invoke-virtual {p1, v4, v5}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    .line 193
    .line 194
    .line 195
    move-result-object p1

    .line 196
    invoke-virtual {p1, v0}, Landroid/view/ViewPropertyAnimator;->alpha(F)Landroid/view/ViewPropertyAnimator;

    .line 197
    .line 198
    .line 199
    invoke-virtual {p3}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    .line 200
    .line 201
    .line 202
    move-result-object p1

    .line 203
    const-wide/16 v0, 0x12c

    .line 204
    .line 205
    invoke-virtual {p1, v0, v1}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    .line 206
    .line 207
    .line 208
    move-result-object p1

    .line 209
    const p2, 0x3f866666    # 1.05f

    .line 210
    .line 211
    .line 212
    invoke-virtual {p1, p2}, Landroid/view/ViewPropertyAnimator;->scaleX(F)Landroid/view/ViewPropertyAnimator;

    .line 213
    .line 214
    .line 215
    move-result-object p1

    .line 216
    invoke-virtual {p1, p2}, Landroid/view/ViewPropertyAnimator;->scaleY(F)Landroid/view/ViewPropertyAnimator;

    .line 217
    .line 218
    .line 219
    move-result-object p1

    .line 220
    new-instance p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$b;

    .line 221
    .line 222
    invoke-direct {p2, p0, p3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$b;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageView;)V

    .line 223
    .line 224
    .line 225
    invoke-virtual {p1, p2}, Landroid/view/ViewPropertyAnimator;->withEndAction(Ljava/lang/Runnable;)Landroid/view/ViewPropertyAnimator;

    .line 226
    .line 227
    .line 228
    return-void
.end method

.method private H3()V
    .locals 4

    .line 1
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    sget v1, Li2/m;->j:I

    .line 6
    .line 7
    const/4 v2, 0x0

    .line 8
    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 9
    .line 10
    .line 11
    move-result-object v0

    .line 12
    new-instance v1, Landroid/app/AlertDialog$Builder;

    .line 13
    .line 14
    const v2, 0x0

    .line 15
    .line 16
    .line 17
    invoke-direct {v1, p0, v2}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 18
    .line 19
    .line 20
    invoke-virtual {v1, v0}, Landroid/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroid/app/AlertDialog$Builder;

    .line 21
    .line 22
    .line 23
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 24
    .line 25
    .line 26
    move-result v2

    .line 27
    if-nez v2, :cond_1

    .line 28
    .line 29
    invoke-virtual {v1}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 30
    .line 31
    .line 32
    move-result-object v1

    .line 33
    if-eqz v1, :cond_1

    .line 34
    .line 35
    invoke-virtual {v1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 36
    .line 37
    .line 38
    move-result-object v2

    .line 39
    if-eqz v2, :cond_0

    .line 40
    .line 41
    const v3, 0x3f333333    # 0.7f

    .line 42
    .line 43
    .line 44
    invoke-virtual {v2, v3}, Landroid/view/Window;->setDimAmount(F)V

    .line 45
    .line 46
    .line 47
    const/16 v3, 0x11

    .line 48
    .line 49
    invoke-virtual {v2, v3}, Landroid/view/Window;->setGravity(I)V

    .line 50
    .line 51
    .line 52
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$b0;

    .line 53
    .line 54
    invoke-direct {v3, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$b0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/Window;)V

    .line 55
    .line 56
    .line 57
    invoke-virtual {v1, v3}, Landroid/app/Dialog;->setOnShowListener(Landroid/content/DialogInterface$OnShowListener;)V

    .line 58
    .line 59
    .line 60
    :cond_0
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$c0;

    .line 61
    .line 62
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$c0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 63
    .line 64
    .line 65
    invoke-virtual {v1, v2}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 66
    .line 67
    .line 68
    invoke-virtual {v1}, Landroid/app/Dialog;->show()V

    .line 69
    .line 70
    .line 71
    sput-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 72
    .line 73
    sget v2, Li2/l;->h:I

    .line 74
    .line 75
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 76
    .line 77
    .line 78
    move-result-object v0

    .line 79
    check-cast v0, Landroid/widget/Button;

    .line 80
    .line 81
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$d0;

    .line 82
    .line 83
    invoke-direct {v2, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$d0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 84
    .line 85
    .line 86
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 87
    .line 88
    .line 89
    :cond_1
    return-void
.end method

.method static bridge synthetic I0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    return p0
.end method

.method static bridge synthetic I1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P2(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private I2()V
    .locals 1

    .line 1
    const/4 v0, 0x1

    .line 2
    invoke-virtual {p0, v0}, Landroid/app/Activity;->moveTaskToBack(Z)Z

    .line 3
    .line 4
    .line 5
    invoke-virtual {p0}, Landroid/app/Activity;->finishAffinity()V

    .line 6
    .line 7
    .line 8
    invoke-static {}, Ljava/lang/System;->runFinalization()V

    .line 9
    .line 10
    .line 11
    const/4 v0, 0x0

    .line 12
    invoke-static {v0}, Ljava/lang/System;->exit(I)V

    .line 13
    .line 14
    .line 15
    return-void
.end method

.method private I3()V
    .locals 5

    .line 1
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    sget v1, Li2/m;->e:I

    .line 6
    .line 7
    const/4 v2, 0x0

    .line 8
    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 9
    .line 10
    .line 11
    move-result-object v0

    .line 12
    sget v1, Li2/l;->P0:I

    .line 13
    .line 14
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 15
    .line 16
    .line 17
    move-result-object v1

    .line 18
    check-cast v1, Landroid/widget/ImageView;

    .line 19
    .line 20
    invoke-virtual {v1}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    .line 21
    .line 22
    .line 23
    move-result-object v2

    .line 24
    const-wide/16 v3, 0x12c

    .line 25
    .line 26
    invoke-virtual {v2, v3, v4}, Landroid/view/ViewPropertyAnimator;->setStartDelay(J)Landroid/view/ViewPropertyAnimator;

    .line 27
    .line 28
    .line 29
    move-result-object v2

    .line 30
    const-wide/16 v3, 0x190

    .line 31
    .line 32
    invoke-virtual {v2, v3, v4}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    .line 33
    .line 34
    .line 35
    move-result-object v2

    .line 36
    const v3, 0x3f19999a    # 0.6f

    .line 37
    .line 38
    .line 39
    invoke-virtual {v2, v3}, Landroid/view/ViewPropertyAnimator;->scaleX(F)Landroid/view/ViewPropertyAnimator;

    .line 40
    .line 41
    .line 42
    move-result-object v2

    .line 43
    invoke-virtual {v2, v3}, Landroid/view/ViewPropertyAnimator;->scaleY(F)Landroid/view/ViewPropertyAnimator;

    .line 44
    .line 45
    .line 46
    move-result-object v2

    .line 47
    const/high16 v3, 0x43b40000    # 360.0f

    .line 48
    .line 49
    invoke-virtual {v2, v3}, Landroid/view/ViewPropertyAnimator;->rotationX(F)Landroid/view/ViewPropertyAnimator;

    .line 50
    .line 51
    .line 52
    move-result-object v2

    .line 53
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$D;

    .line 54
    .line 55
    invoke-direct {v3, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$D;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageView;)V

    .line 56
    .line 57
    .line 58
    invoke-virtual {v2, v3}, Landroid/view/ViewPropertyAnimator;->withEndAction(Ljava/lang/Runnable;)Landroid/view/ViewPropertyAnimator;

    .line 59
    .line 60
    .line 61
    new-instance v1, Landroid/app/AlertDialog$Builder;

    .line 62
    .line 63
    const v2, 0x0

    .line 64
    .line 65
    .line 66
    invoke-direct {v1, p0, v2}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 67
    .line 68
    .line 69
    const/4 v2, 0x0

    .line 70
    invoke-virtual {v1, v2}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 71
    .line 72
    .line 73
    invoke-virtual {v1, v0}, Landroid/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroid/app/AlertDialog$Builder;

    .line 74
    .line 75
    .line 76
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 77
    .line 78
    .line 79
    move-result v2

    .line 80
    if-nez v2, :cond_2

    .line 81
    .line 82
    invoke-virtual {v1}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 83
    .line 84
    .line 85
    move-result-object v1

    .line 86
    if-nez v1, :cond_0

    .line 87
    .line 88
    goto :goto_0

    .line 89
    :cond_0
    invoke-virtual {v1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 90
    .line 91
    .line 92
    move-result-object v2

    .line 93
    if-eqz v2, :cond_1

    .line 94
    .line 95
    const/high16 v3, 0x3f400000    # 0.75f

    .line 96
    .line 97
    invoke-virtual {v2, v3}, Landroid/view/Window;->setDimAmount(F)V

    .line 98
    .line 99
    .line 100
    const v3, 0x106000d

    .line 101
    .line 102
    .line 103
    invoke-virtual {v2, v3}, Landroid/view/Window;->setBackgroundDrawableResource(I)V

    .line 104
    .line 105
    .line 106
    const/16 v3, 0x11

    .line 107
    .line 108
    invoke-virtual {v2, v3}, Landroid/view/Window;->setGravity(I)V

    .line 109
    .line 110
    .line 111
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F;

    .line 112
    .line 113
    invoke-direct {v3, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/Window;)V

    .line 114
    .line 115
    .line 116
    invoke-virtual {v1, v3}, Landroid/app/Dialog;->setOnShowListener(Landroid/content/DialogInterface$OnShowListener;)V

    .line 117
    .line 118
    .line 119
    :cond_1
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$G;

    .line 120
    .line 121
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$G;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 122
    .line 123
    .line 124
    invoke-virtual {v1, v2}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 125
    .line 126
    .line 127
    invoke-virtual {v1}, Landroid/app/Dialog;->show()V

    .line 128
    .line 129
    .line 130
    sput-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 131
    .line 132
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$H;

    .line 133
    .line 134
    invoke-direct {v2, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$H;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 135
    .line 136
    .line 137
    const-wide/16 v3, 0x9c4

    .line 138
    .line 139
    invoke-virtual {v0, v2, v3, v4}, Landroid/view/View;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 140
    .line 141
    .line 142
    :cond_2
    :goto_0
    return-void
.end method

.method static bridge synthetic J0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)F
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I0:F

    return p0
.end method

.method static bridge synthetic J1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R2(I)V

    return-void
.end method

.method private J2(Ljava/lang/String;)V
    .locals 3

    .line 1
    const-string v0, "export_for_share()"

    .line 2
    .line 3
    invoke-direct {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G2(Ljava/lang/String;)V

    .line 4
    .line 5
    .line 6
    iget-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    .line 7
    .line 8
    if-eqz v0, :cond_0

    .line 9
    .line 10
    invoke-virtual {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O3()V

    .line 11
    .line 12
    .line 13
    invoke-static {}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor()Ljava/util/concurrent/ExecutorService;

    .line 14
    .line 15
    .line 16
    move-result-object v0

    .line 17
    new-instance v1, Landroid/os/Handler;

    .line 18
    .line 19
    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    .line 20
    .line 21
    .line 22
    move-result-object v2

    .line 23
    invoke-direct {v1, v2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 24
    .line 25
    .line 26
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$i1;

    .line 27
    .line 28
    invoke-direct {v2, p0, p1, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$i1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Landroid/os/Handler;)V

    .line 29
    .line 30
    .line 31
    invoke-interface {v0, v2}, Ljava/util/concurrent/Executor;->execute(Ljava/lang/Runnable;)V

    .line 32
    .line 33
    .line 34
    :cond_0
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->J3()V

    .line 35
    .line 36
    .line 37
    return-void
.end method

.method private J3()V
    .locals 6

    .line 1
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    sget v1, Li2/m;->f:I

    .line 6
    .line 7
    const/4 v2, 0x0

    .line 8
    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 9
    .line 10
    .line 11
    move-result-object v0

    .line 12
    sget v1, Li2/l;->L:I

    .line 13
    .line 14
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 15
    .line 16
    .line 17
    move-result-object v1

    .line 18
    check-cast v1, Landroid/widget/EditText;

    .line 19
    .line 20
    sget v2, Li2/l;->M:I

    .line 21
    .line 22
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 23
    .line 24
    .line 25
    move-result-object v2

    .line 26
    check-cast v2, Landroid/widget/EditText;

    .line 27
    .line 28
    const/4 v3, 0x0

    .line 29
    iput-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w0:Z

    .line 30
    .line 31
    new-instance v4, Landroid/app/AlertDialog$Builder;

    .line 32
    .line 33
    const v5, 0x0

    .line 34
    .line 35
    .line 36
    invoke-direct {v4, p0, v5}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 37
    .line 38
    .line 39
    invoke-virtual {v4, v3}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 40
    .line 41
    .line 42
    invoke-virtual {v4, v0}, Landroid/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroid/app/AlertDialog$Builder;

    .line 43
    .line 44
    .line 45
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 46
    .line 47
    .line 48
    move-result-object v0

    .line 49
    sget v3, Li2/n;->i:I

    .line 50
    .line 51
    invoke-virtual {v0, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 52
    .line 53
    .line 54
    move-result-object v0

    .line 55
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$l;

    .line 56
    .line 57
    invoke-direct {v3, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$l;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/EditText;)V

    .line 58
    .line 59
    .line 60
    invoke-virtual {v4, v0, v3}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 61
    .line 62
    .line 63
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 64
    .line 65
    .line 66
    move-result v0

    .line 67
    if-nez v0, :cond_1

    .line 68
    .line 69
    invoke-virtual {v4}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 70
    .line 71
    .line 72
    move-result-object v0

    .line 73
    if-eqz v0, :cond_1

    .line 74
    .line 75
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 76
    .line 77
    .line 78
    move-result-object v3

    .line 79
    if-eqz v3, :cond_0

    .line 80
    .line 81
    const/high16 v4, 0x3f400000    # 0.75f

    .line 82
    .line 83
    invoke-virtual {v3, v4}, Landroid/view/Window;->setDimAmount(F)V

    .line 84
    .line 85
    .line 86
    const/16 v4, 0x10

    .line 87
    .line 88
    invoke-virtual {v3, v4}, Landroid/view/Window;->setSoftInputMode(I)V

    .line 89
    .line 90
    .line 91
    :cond_0
    invoke-virtual {v0}, Landroid/app/Dialog;->show()V

    .line 92
    .line 93
    .line 94
    sput-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 95
    .line 96
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$w;

    .line 97
    .line 98
    invoke-direct {v3, p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$w;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/EditText;)V

    .line 99
    .line 100
    .line 101
    invoke-virtual {v1, v3}, Landroid/view/View;->post(Ljava/lang/Runnable;)Z

    .line 102
    .line 103
    .line 104
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$A;

    .line 105
    .line 106
    invoke-direct {v3, p0, v1, v2, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$A;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/EditText;Landroid/widget/EditText;Landroid/app/AlertDialog;)V

    .line 107
    .line 108
    .line 109
    invoke-virtual {v2, v3}, Landroid/widget/TextView;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 110
    .line 111
    .line 112
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$B;

    .line 113
    .line 114
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$B;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 115
    .line 116
    .line 117
    invoke-virtual {v0, v1}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 118
    .line 119
    .line 120
    :cond_1
    return-void
.end method

.method static bridge synthetic K0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/util/ArrayList;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q0:Ljava/util/ArrayList;

    return-object p0
.end method

.method static bridge synthetic K1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Ljava/util/List;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->S2(Ljava/lang/String;Ljava/util/List;)V

    return-void
.end method

.method private declared-synchronized K2()V
    .locals 2

    .line 1
    monitor-enter p0

    .line 2
    :try_start_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 3
    .line 4
    if-eqz v0, :cond_1

    .line 5
    .line 6
    iget-boolean v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z:Z

    .line 7
    .line 8
    if-nez v1, :cond_0

    .line 9
    .line 10
    goto :goto_0

    .line 11
    :cond_0
    invoke-virtual {v0}, Lf2/c;->b()Z

    .line 12
    .line 13
    .line 14
    const/4 v0, 0x0

    .line 15
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 16
    .line 17
    const/4 v0, 0x0

    .line 18
    iput-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 19
    .line 20
    monitor-exit p0

    .line 21
    return-void

    .line 22
    :catchall_0
    move-exception v0

    .line 23
    goto :goto_1

    .line 24
    :cond_1
    :goto_0
    monitor-exit p0

    .line 25
    return-void

    .line 26
    :goto_1
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 27
    throw v0
.end method

.method private K3(Ljava/lang/String;)V
    .locals 4

    .line 1
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 2
    .line 3
    const v1, 0x0

    .line 4
    .line 5
    .line 6
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 7
    .line 8
    .line 9
    const/4 v1, 0x0

    .line 10
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    sget v2, Li2/k;->g:I

    .line 18
    .line 19
    const/4 v3, 0x0

    .line 20
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 25
    .line 26
    .line 27
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 28
    .line 29
    .line 30
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 31
    .line 32
    .line 33
    move-result-object p1

    .line 34
    sget v1, Li2/n;->E:I

    .line 35
    .line 36
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 37
    .line 38
    .line 39
    move-result-object p1

    .line 40
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 41
    .line 42
    .line 43
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 44
    .line 45
    .line 46
    move-result-object p1

    .line 47
    sget v1, Li2/n;->j:I

    .line 48
    .line 49
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 50
    .line 51
    .line 52
    move-result-object p1

    .line 53
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p;

    .line 54
    .line 55
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 56
    .line 57
    .line 58
    invoke-virtual {v0, p1, v1}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 59
    .line 60
    .line 61
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 62
    .line 63
    .line 64
    move-result-object p1

    .line 65
    sget v1, Li2/n;->i:I

    .line 66
    .line 67
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 68
    .line 69
    .line 70
    move-result-object p1

    .line 71
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q;

    .line 72
    .line 73
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 74
    .line 75
    .line 76
    invoke-virtual {v0, p1, v1}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 77
    .line 78
    .line 79
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 80
    .line 81
    .line 82
    move-result p1

    .line 83
    if-nez p1, :cond_1

    .line 84
    .line 85
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 86
    .line 87
    .line 88
    move-result-object p1

    .line 89
    if-eqz p1, :cond_1

    .line 90
    .line 91
    invoke-virtual {p1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 92
    .line 93
    .line 94
    move-result-object v0

    .line 95
    if-eqz v0, :cond_0

    .line 96
    .line 97
    const/high16 v1, 0x3f400000    # 0.75f

    .line 98
    .line 99
    invoke-virtual {v0, v1}, Landroid/view/Window;->setDimAmount(F)V

    .line 100
    .line 101
    .line 102
    :cond_0
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$r;

    .line 103
    .line 104
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$r;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 105
    .line 106
    .line 107
    invoke-virtual {p1, v0}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 108
    .line 109
    .line 110
    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    .line 111
    .line 112
    .line 113
    sput-object p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 114
    .line 115
    :cond_1
    return-void
.end method

.method static bridge synthetic L0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Landroidx/viewpager/widget/ViewPager;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U:Landroidx/viewpager/widget/ViewPager;

    return-object p0
.end method

.method static bridge synthetic L1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V2(Landroid/view/View;)V

    return-void
.end method

.method private L3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)V
    .locals 8

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)V

    .line 2
    .line 3
    .line 4
    const-string v0, "showDialogTagMenuMore()"

    .line 5
    .line 6
    invoke-direct {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G2(Ljava/lang/String;)V

    .line 7
    .line 8
    .line 9
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 10
    .line 11
    .line 12
    move-result-object v0

    .line 13
    sget v1, Li2/m;->g:I

    .line 14
    .line 15
    const/4 v2, 0x0

    .line 16
    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 17
    .line 18
    .line 19
    move-result-object v0

    .line 20
    sget v1, Li2/l;->K0:I

    .line 21
    .line 22
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 23
    .line 24
    .line 25
    move-result-object v1

    .line 26
    check-cast v1, Landroid/widget/ImageView;

    .line 27
    .line 28
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 29
    .line 30
    .line 31
    move-result-object v3

    .line 32
    iget v4, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->j:I

    .line 33
    .line 34
    if-nez v4, :cond_0

    .line 35
    .line 36
    sget v4, Li2/k;->B:I

    .line 37
    .line 38
    goto :goto_0

    .line 39
    :cond_0
    sget v4, Li2/k;->A:I

    .line 40
    .line 41
    :goto_0
    invoke-static {v3, v4, v2}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 42
    .line 43
    .line 44
    move-result-object v3

    .line 45
    invoke-virtual {v1, v3}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 46
    .line 47
    .line 48
    sget v1, Li2/l;->S1:I

    .line 49
    .line 50
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 51
    .line 52
    .line 53
    move-result-object v1

    .line 54
    check-cast v1, Landroid/widget/TextView;

    .line 55
    .line 56
    iget-object v3, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->d:Ljava/lang/String;

    invoke-static {v3}, Lcom/dactyl/scanner/DactylUi;->displayTagName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    .line 57
    .line 58
    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 59
    .line 60
    .line 61
    iget-boolean v3, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b:Z

    .line 62
    .line 63
    if-eqz v3, :cond_1

    .line 64
    .line 65
    sget v3, Li2/j;->a:I

    .line 66
    .line 67
    invoke-virtual {p0, v3}, Landroid/content/Context;->getColor(I)I

    .line 68
    .line 69
    .line 70
    move-result v3

    .line 71
    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 72
    .line 73
    .line 74
    goto :goto_2

    .line 75
    :cond_1
    iget-boolean v3, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 76
    .line 77
    if-eqz v3, :cond_2

    .line 78
    .line 79
    sget v3, Le2/u;->i:I

    .line 80
    .line 81
    goto :goto_1

    .line 82
    :cond_2
    sget v3, Le2/u;->l:I

    .line 83
    .line 84
    :goto_1
    invoke-virtual {p0, v3}, Landroid/content/Context;->getColor(I)I

    .line 85
    .line 86
    .line 87
    move-result v3

    .line 88
    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 89
    .line 90
    .line 91
    :goto_2
    sget v1, Li2/l;->M0:I

    .line 92
    .line 93
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 94
    .line 95
    .line 96
    move-result-object v1

    .line 97
    check-cast v1, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 98
    .line 99
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 100
    .line 101
    .line 102
    move-result-object v3

    .line 103
    iget-boolean v4, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 104
    .line 105
    if-eqz v4, :cond_3

    .line 106
    .line 107
    sget v4, Li2/k;->z:I

    .line 108
    .line 109
    goto :goto_3

    .line 110
    :cond_3
    sget v4, Li2/k;->j:I

    .line 111
    .line 112
    :goto_3
    invoke-static {v3, v4, v2}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 113
    .line 114
    .line 115
    move-result-object v2

    .line 116
    invoke-virtual {v1, v2}, Landroidx/appcompat/widget/n;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 117
    .line 118
    .line 119
    iget-boolean v2, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 120
    .line 121
    const/4 v3, 0x0

    .line 122
    const/4 v4, 0x1

    .line 123
    if-nez v2, :cond_4

    .line 124
    .line 125
    iget-boolean v2, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b:Z

    .line 126
    .line 127
    if-nez v2, :cond_4

    .line 128
    .line 129
    move v2, v4

    .line 130
    goto :goto_4

    .line 131
    :cond_4
    move v2, v3

    .line 132
    :goto_4
    invoke-virtual {v1, v2}, Lcom/winningi/www/aerox_scanner/AnimationImageButton;->setEnabled(Z)V

    .line 133
    .line 134
    .line 135
    sget v2, Li2/l;->P1:I

    .line 136
    .line 137
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 138
    .line 139
    .line 140
    move-result-object v2

    .line 141
    check-cast v2, Landroid/widget/TextView;

    .line 142
    .line 143
    iget-object v5, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->h:Ljava/lang/String;

    .line 144
    .line 145
    invoke-virtual {v2, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 146
    .line 147
    .line 148
    sget v2, Li2/l;->U1:I

    .line 149
    .line 150
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 151
    .line 152
    .line 153
    move-result-object v2

    .line 154
    check-cast v2, Landroid/widget/TextView;

    .line 155
    .line 156
    iget-object v5, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->f:Ljava/lang/String;

    .line 157
    .line 158
    invoke-virtual {v2, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 159
    .line 160
    .line 161
    sget v2, Li2/l;->R1:I

    .line 162
    .line 163
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 164
    .line 165
    .line 166
    move-result-object v2

    .line 167
    check-cast v2, Landroid/widget/TextView;

    .line 168
    .line 169
    iget-boolean v5, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 170
    .line 171
    if-eqz v5, :cond_5

    .line 172
    .line 173
    invoke-virtual {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a()I

    .line 174
    .line 175
    .line 176
    move-result v5

    .line 177
    if-nez v5, :cond_5

    .line 178
    .line 179
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 180
    .line 181
    .line 182
    move-result-object v5

    .line 183
    sget v6, Li2/n;->n:I

    .line 184
    .line 185
    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 186
    .line 187
    .line 188
    move-result-object v5

    .line 189
    goto :goto_5

    .line 190
    :cond_5
    iget-boolean v5, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 191
    .line 192
    if-eqz v5, :cond_6

    .line 193
    .line 194
    invoke-virtual {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a()I

    .line 195
    .line 196
    .line 197
    move-result v5

    .line 198
    if-lez v5, :cond_6

    .line 199
    .line 200
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 201
    .line 202
    .line 203
    move-result-object v5

    .line 204
    sget v6, Li2/n;->o:I

    .line 205
    .line 206
    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 207
    .line 208
    .line 209
    move-result-object v5

    .line 210
    goto :goto_5

    .line 211
    :cond_6
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 212
    .line 213
    .line 214
    move-result-object v5

    .line 215
    sget v6, Li2/n;->p:I

    .line 216
    .line 217
    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 218
    .line 219
    .line 220
    move-result-object v5

    .line 221
    :goto_5
    new-instance v6, Ljava/lang/StringBuilder;

    .line 222
    .line 223
    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    .line 224
    .line 225
    .line 226
    invoke-virtual {v6, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 227
    .line 228
    .line 229
    const-string v5, "                 "

    .line 230
    .line 231
    invoke-virtual {v6, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 232
    .line 233
    .line 234
    iget-object v5, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->i:Ljava/lang/String;

    .line 235
    .line 236
    invoke-virtual {v6, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 237
    .line 238
    .line 239
    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 240
    .line 241
    .line 242
    move-result-object v5

    .line 243
    invoke-virtual {v2, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 244
    .line 245
    .line 246
    sget-object v5, Landroid/text/TextUtils$TruncateAt;->MARQUEE:Landroid/text/TextUtils$TruncateAt;

    .line 247
    .line 248
    invoke-virtual {v2, v5}, Landroid/widget/TextView;->setEllipsize(Landroid/text/TextUtils$TruncateAt;)V

    .line 249
    .line 250
    .line 251
    invoke-virtual {v2, v4}, Landroid/widget/TextView;->setSelected(Z)V

    .line 252
    .line 253
    .line 254
    new-instance v2, Landroid/app/AlertDialog$Builder;

    .line 255
    .line 256
    const v5, 0x0

    .line 257
    .line 258
    .line 259
    invoke-direct {v2, p0, v5}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 260
    .line 261
    .line 262
    invoke-virtual {v2, v0}, Landroid/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroid/app/AlertDialog$Builder;

    .line 263
    .line 264
    .line 265
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 266
    .line 267
    .line 268
    move-result v5

    .line 269
    if-eqz v5, :cond_7

    .line 270
    .line 271
    goto :goto_6

    .line 272
    :cond_7
    invoke-virtual {v2}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 273
    .line 274
    .line 275
    move-result-object v2

    .line 276
    if-nez v2, :cond_8

    .line 277
    .line 278
    :goto_6
    return-void

    .line 279
    :cond_8
    sget v5, Li2/l;->E:I

    .line 280
    .line 281
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 282
    .line 283
    .line 284
    move-result-object v5

    .line 285
    check-cast v5, Landroid/widget/Button;

    .line 286
    .line 287
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$m0;

    .line 288
    .line 289
    invoke-direct {v6, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$m0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 290
    .line 291
    .line 292
    invoke-virtual {v5, v6}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 293
    .line 294
    .line 295
    sget v5, Li2/l;->C:I

    .line 296
    .line 297
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 298
    .line 299
    .line 300
    move-result-object v5

    .line 301
    check-cast v5, Landroid/widget/Button;

    .line 302
    .line 303
    iget-boolean v6, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 304
    .line 305
    invoke-virtual {v5, v6}, Landroid/view/View;->setEnabled(Z)V

    .line 306
    .line 307
    .line 308
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$n0;

    .line 309
    .line 310
    invoke-direct {v6, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$n0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 311
    .line 312
    .line 313
    invoke-virtual {v5, v6}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 314
    .line 315
    .line 316
    sget v5, Li2/l;->F:I

    .line 317
    .line 318
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 319
    .line 320
    .line 321
    move-result-object v5

    .line 322
    check-cast v5, Landroid/widget/Button;

    .line 323
    .line 324
    iget v6, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 325
    .line 326
    iget v7, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 327
    .line 328
    add-int/2addr v6, v7

    .line 329
    if-lez v6, :cond_9

    .line 330
    .line 331
    move v3, v4

    .line 332
    :cond_9
    invoke-virtual {v5, v3}, Landroid/view/View;->setEnabled(Z)V

    .line 333
    .line 334
    .line 335
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o0;

    .line 336
    .line 337
    invoke-direct {v3, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 338
    .line 339
    .line 340
    invoke-virtual {v5, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 341
    .line 342
    .line 343
    sget v3, Li2/l;->D:I

    .line 344
    .line 345
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 346
    .line 347
    .line 348
    move-result-object v0

    .line 349
    check-cast v0, Landroid/widget/Button;

    .line 350
    .line 351
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p0;

    .line 352
    .line 353
    invoke-direct {v3, p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$p0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/app/AlertDialog;)V

    .line 354
    .line 355
    .line 356
    invoke-virtual {v0, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 357
    .line 358
    .line 359
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q0;

    .line 360
    .line 361
    invoke-direct {v0, p0, p1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;Landroid/app/AlertDialog;)V

    .line 362
    .line 363
    .line 364
    invoke-virtual {v1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 365
    .line 366
    .line 367
    invoke-virtual {v2}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 368
    .line 369
    .line 370
    move-result-object p1

    .line 371
    if-eqz p1, :cond_a

    .line 372
    .line 373
    const/high16 v0, 0x3f400000    # 0.75f

    .line 374
    .line 375
    invoke-virtual {p1, v0}, Landroid/view/Window;->setDimAmount(F)V

    .line 376
    .line 377
    .line 378
    const/16 v0, 0x11

    .line 379
    .line 380
    invoke-virtual {p1, v0}, Landroid/view/Window;->setGravity(I)V

    .line 381
    .line 382
    .line 383
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$r0;

    .line 384
    .line 385
    invoke-direct {v0, p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$r0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/Window;)V

    .line 386
    .line 387
    .line 388
    invoke-virtual {v2, v0}, Landroid/app/Dialog;->setOnShowListener(Landroid/content/DialogInterface$OnShowListener;)V

    .line 389
    .line 390
    .line 391
    :cond_a
    new-instance p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$s0;

    .line 392
    .line 393
    invoke-direct {p1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$s0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 394
    .line 395
    .line 396
    invoke-virtual {v2, p1}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 397
    .line 398
    .line 399
    invoke-virtual {v2}, Landroid/app/Dialog;->show()V

    .line 400
    .line 401
    .line 402
    sput-object v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 403
    .line 404
    return-void
.end method

.method static bridge synthetic M0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Landroid/view/View;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    return-object p0
.end method

.method static bridge synthetic M1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b3()V

    return-void
.end method

.method private M3(Ljava/lang/String;Ljava/lang/Runnable;)V
    .locals 4

    .line 1
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 2
    .line 3
    const v1, 0x0

    .line 4
    .line 5
    .line 6
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 7
    .line 8
    .line 9
    const/4 v1, 0x0

    .line 10
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    sget v2, Li2/k;->g:I

    .line 18
    .line 19
    const/4 v3, 0x0

    .line 20
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 25
    .line 26
    .line 27
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 28
    .line 29
    .line 30
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 31
    .line 32
    .line 33
    move-result-object p1

    .line 34
    sget v1, Li2/n;->U:I

    .line 35
    .line 36
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 37
    .line 38
    .line 39
    move-result-object p1

    .line 40
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 41
    .line 42
    .line 43
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 44
    .line 45
    .line 46
    move-result-object p1

    .line 47
    sget v1, Li2/n;->i:I

    .line 48
    .line 49
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 50
    .line 51
    .line 52
    move-result-object p1

    .line 53
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$f1;

    .line 54
    .line 55
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$f1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 56
    .line 57
    .line 58
    invoke-virtual {v0, p1, v1}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 59
    .line 60
    .line 61
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 62
    .line 63
    .line 64
    move-result-object p1

    .line 65
    sget v1, Li2/n;->j:I

    .line 66
    .line 67
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 68
    .line 69
    .line 70
    move-result-object p1

    .line 71
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$g1;

    .line 72
    .line 73
    invoke-direct {v1, p0, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$g1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/Runnable;)V

    .line 74
    .line 75
    .line 76
    invoke-virtual {v0, p1, v1}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 77
    .line 78
    .line 79
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 80
    .line 81
    .line 82
    move-result p1

    .line 83
    if-nez p1, :cond_1

    .line 84
    .line 85
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 86
    .line 87
    .line 88
    move-result-object p1

    .line 89
    if-eqz p1, :cond_1

    .line 90
    .line 91
    invoke-virtual {p1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 92
    .line 93
    .line 94
    move-result-object p2

    .line 95
    if-eqz p2, :cond_0

    .line 96
    .line 97
    const/high16 v0, 0x3f400000    # 0.75f

    .line 98
    .line 99
    invoke-virtual {p2, v0}, Landroid/view/Window;->setDimAmount(F)V

    .line 100
    .line 101
    .line 102
    :cond_0
    new-instance p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$h1;

    .line 103
    .line 104
    invoke-direct {p2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$h1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 105
    .line 106
    .line 107
    invoke-virtual {p1, p2}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 108
    .line 109
    .line 110
    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    .line 111
    .line 112
    .line 113
    sput-object p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 114
    .line 115
    :cond_1
    return-void
.end method

.method static bridge synthetic N0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic N1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)I
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c3(Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method private N3()V
    .locals 3

    .line 1
    const-string v0, "input_method"

    .line 2
    .line 3
    invoke-virtual {p0, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    .line 4
    .line 5
    .line 6
    move-result-object v0

    .line 7
    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    .line 8
    .line 9
    const/4 v1, 0x2

    .line 10
    const/4 v2, 0x1

    .line 11
    invoke-virtual {v0, v1, v2}, Landroid/view/inputmethod/InputMethodManager;->toggleSoftInput(II)V

    .line 12
    .line 13
    .line 14
    return-void
.end method

.method static bridge synthetic O0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic O1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)Z
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d3(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method static bridge synthetic P0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y0:I

    return-void
.end method

.method static bridge synthetic P1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;IILjava/lang/String;)Z
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2, p3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e3(IILjava/lang/String;)Z

    move-result p0

    return p0
.end method

.method private P2(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 1
    new-instance v0, Ljava/lang/StringBuilder;

    .line 2
    .line 3
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 4
    .line 5
    .line 6
    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 7
    .line 8
    .line 9
    const-string p1, ".tag"

    .line 10
    .line 11
    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 12
    .line 13
    .line 14
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 15
    .line 16
    .line 17
    move-result-object p1

    .line 18
    return-object p1
.end method

.method static bridge synthetic Q0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;F)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c1:F

    return-void
.end method

.method static bridge synthetic Q1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/Runnable;Z)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f3(Ljava/lang/Runnable;Z)V

    return-void
.end method

.method public static Q3(Landroid/content/Context;I)Ljava/lang/String;
    .locals 1

    .line 1
    const/4 v0, 0x2

    .line 2
    if-eq p1, v0, :cond_3

    .line 3
    .line 4
    const/4 v0, 0x3

    .line 5
    if-eq p1, v0, :cond_2

    .line 6
    .line 7
    const/4 v0, 0x4

    .line 8
    if-eq p1, v0, :cond_1

    .line 9
    .line 10
    const/4 v0, 0x5

    .line 11
    if-eq p1, v0, :cond_0

    .line 12
    .line 13
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 14
    .line 15
    .line 16
    move-result-object p0

    .line 17
    sget p1, Le2/z;->q:I

    .line 18
    .line 19
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 20
    .line 21
    .line 22
    move-result-object p0

    .line 23
    return-object p0

    .line 24
    :cond_0
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 25
    .line 26
    .line 27
    move-result-object p0

    .line 28
    sget p1, Le2/z;->p:I

    .line 29
    .line 30
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 31
    .line 32
    .line 33
    move-result-object p0

    .line 34
    return-object p0

    .line 35
    :cond_1
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 36
    .line 37
    .line 38
    move-result-object p0

    .line 39
    sget p1, Le2/z;->o:I

    .line 40
    .line 41
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 42
    .line 43
    .line 44
    move-result-object p0

    .line 45
    return-object p0

    .line 46
    :cond_2
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 47
    .line 48
    .line 49
    move-result-object p0

    .line 50
    sget p1, Le2/z;->n:I

    .line 51
    .line 52
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 53
    .line 54
    .line 55
    move-result-object p0

    .line 56
    return-object p0

    .line 57
    :cond_3
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 58
    .line 59
    .line 60
    move-result-object p0

    .line 61
    sget p1, Le2/z;->m:I

    .line 62
    .line 63
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 64
    .line 65
    .line 66
    move-result-object p0

    .line 67
    return-object p0
.end method

.method static bridge synthetic R0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;F)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b1:F

    return-void
.end method

.method static bridge synthetic R1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g3(Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    move-result-object p0

    return-object p0
.end method

.method private R2(I)V
    .locals 3

    .line 1
    invoke-static {}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor()Ljava/util/concurrent/ExecutorService;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    new-instance v1, Landroid/os/Handler;

    .line 6
    .line 7
    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    .line 8
    .line 9
    .line 10
    move-result-object v2

    .line 11
    invoke-direct {v1, v2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 12
    .line 13
    .line 14
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$C;

    .line 15
    .line 16
    invoke-direct {v2, p0, v1, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$C;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/os/Handler;I)V

    .line 17
    .line 18
    .line 19
    invoke-interface {v0, v2}, Ljava/util/concurrent/Executor;->execute(Ljava/lang/Runnable;)V

    .line 20
    .line 21
    .line 22
    return-void
.end method

.method public static R3(Landroid/content/Context;I)Ljava/lang/String;
    .locals 1

    .line 1
    const/16 v0, 0xea

    .line 2
    .line 3
    if-eq p1, v0, :cond_1

    .line 4
    .line 5
    const/16 v0, 0x315

    .line 6
    .line 7
    if-eq p1, v0, :cond_0

    .line 8
    .line 9
    packed-switch p1, :pswitch_data_0

    .line 10
    .line 11
    .line 12
    const-string p0, "UnKnown"

    .line 13
    .line 14
    return-object p0

    .line 15
    :pswitch_0
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 16
    .line 17
    .line 18
    move-result-object p0

    .line 19
    sget p1, Le2/z;->g0:I

    .line 20
    .line 21
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 22
    .line 23
    .line 24
    move-result-object p0

    .line 25
    return-object p0

    .line 26
    :pswitch_1
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 27
    .line 28
    .line 29
    move-result-object p0

    .line 30
    sget p1, Le2/z;->G0:I

    .line 31
    .line 32
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 33
    .line 34
    .line 35
    move-result-object p0

    .line 36
    return-object p0

    .line 37
    :pswitch_2
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 38
    .line 39
    .line 40
    move-result-object p0

    .line 41
    sget p1, Le2/z;->i0:I

    .line 42
    .line 43
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 44
    .line 45
    .line 46
    move-result-object p0

    .line 47
    return-object p0

    .line 48
    :pswitch_3
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 49
    .line 50
    .line 51
    move-result-object p0

    .line 52
    sget p1, Le2/z;->k0:I

    .line 53
    .line 54
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 55
    .line 56
    .line 57
    move-result-object p0

    .line 58
    return-object p0

    .line 59
    :pswitch_4
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 60
    .line 61
    .line 62
    move-result-object p0

    .line 63
    sget p1, Le2/z;->j0:I

    .line 64
    .line 65
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 66
    .line 67
    .line 68
    move-result-object p0

    .line 69
    return-object p0

    .line 70
    :pswitch_5
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 71
    .line 72
    .line 73
    move-result-object p0

    .line 74
    sget p1, Le2/z;->h0:I

    .line 75
    .line 76
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 77
    .line 78
    .line 79
    move-result-object p0

    .line 80
    return-object p0

    .line 81
    :pswitch_6
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 82
    .line 83
    .line 84
    move-result-object p0

    .line 85
    sget p1, Le2/z;->l0:I

    .line 86
    .line 87
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 88
    .line 89
    .line 90
    move-result-object p0

    .line 91
    return-object p0

    .line 92
    :pswitch_7
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 93
    .line 94
    .line 95
    move-result-object p0

    .line 96
    sget p1, Le2/z;->I0:I

    .line 97
    .line 98
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 99
    .line 100
    .line 101
    move-result-object p0

    .line 102
    return-object p0

    .line 103
    :pswitch_8
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 104
    .line 105
    .line 106
    move-result-object p0

    .line 107
    sget p1, Le2/z;->K0:I

    .line 108
    .line 109
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 110
    .line 111
    .line 112
    move-result-object p0

    .line 113
    return-object p0

    .line 114
    :pswitch_9
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 115
    .line 116
    .line 117
    move-result-object p0

    .line 118
    sget p1, Le2/z;->J0:I

    .line 119
    .line 120
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 121
    .line 122
    .line 123
    move-result-object p0

    .line 124
    return-object p0

    .line 125
    :pswitch_a
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 126
    .line 127
    .line 128
    move-result-object p0

    .line 129
    sget p1, Le2/z;->H0:I

    .line 130
    .line 131
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 132
    .line 133
    .line 134
    move-result-object p0

    .line 135
    return-object p0

    .line 136
    :pswitch_b
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 137
    .line 138
    .line 139
    move-result-object p0

    .line 140
    sget p1, Le2/z;->L0:I

    .line 141
    .line 142
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 143
    .line 144
    .line 145
    move-result-object p0

    .line 146
    return-object p0

    .line 147
    :cond_0
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 148
    .line 149
    .line 150
    move-result-object p0

    .line 151
    sget p1, Le2/z;->g0:I

    .line 152
    .line 153
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 154
    .line 155
    .line 156
    move-result-object p0

    .line 157
    return-object p0

    .line 158
    :cond_1
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 159
    .line 160
    .line 161
    move-result-object p0

    .line 162
    sget p1, Le2/z;->G0:I

    .line 163
    .line 164
    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 165
    .line 166
    .line 167
    move-result-object p0

    .line 168
    return-object p0

    .line 169
    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_b
        :pswitch_a
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method static bridge synthetic S0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;F)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a1:F

    return-void
.end method

.method static bridge synthetic S1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/TextView;F)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2, p3, p4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i3(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/TextView;F)V

    return-void
.end method

.method private S2(Ljava/lang/String;Ljava/util/List;)V
    .locals 1

    .line 1
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    .line 2
    .line 3
    .line 4
    const-string v0, "subs"

    .line 5
    .line 6
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 7
    .line 8
    .line 9
    move-result v0

    .line 10
    if-nez v0, :cond_1

    .line 11
    .line 12
    const-string v0, "inapp"

    .line 13
    .line 14
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 15
    .line 16
    .line 17
    move-result p1

    .line 18
    if-eqz p1, :cond_0

    .line 19
    .line 20
    invoke-virtual {p0, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T2(Ljava/util/List;)V

    .line 21
    .line 22
    .line 23
    return-void

    .line 24
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    .line 25
    .line 26
    const-string p2, "Undefined purchase type!"

    .line 27
    .line 28
    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    .line 29
    .line 30
    .line 31
    throw p1

    .line 32
    :cond_1
    invoke-virtual {p0, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U2(Ljava/util/List;)V

    .line 33
    .line 34
    .line 35
    return-void
.end method

.method static bridge synthetic T0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;F)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z0:F

    return-void
.end method

.method static bridge synthetic T1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/TextView;Li2/b;IZ)V
    .locals 0

    .line 1
    invoke-direct/range {p0 .. p6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j3(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/TextView;Li2/b;IZ)V

    return-void
.end method

.method private T3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)V
    .locals 1

    .line 1
    if-eqz p1, :cond_0

    .line 2
    .line 3
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->d:Ljava/lang/String;

    .line 4
    .line 5
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 6
    .line 7
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->e:Ljava/lang/String;

    .line 8
    .line 9
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0:Ljava/lang/String;

    .line 10
    .line 11
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->f:Ljava/lang/String;

    .line 12
    .line 13
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0:Ljava/lang/String;

    .line 14
    .line 15
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->g:Ljava/lang/String;

    .line 16
    .line 17
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g0:Ljava/lang/String;

    .line 18
    .line 19
    iget-boolean v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a:Z

    .line 20
    .line 21
    iput-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 22
    .line 23
    iget-boolean v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->b:Z

    .line 24
    .line 25
    iput-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 26
    .line 27
    iget-boolean v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->c:Z

    .line 28
    .line 29
    iput-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    .line 30
    .line 31
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->i:Ljava/lang/String;

    .line 32
    .line 33
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 34
    .line 35
    iget v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->j:I

    .line 36
    .line 37
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 38
    .line 39
    iget v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->k:I

    .line 40
    .line 41
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 42
    .line 43
    invoke-virtual {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->a()I

    .line 44
    .line 45
    .line 46
    move-result v0

    .line 47
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 48
    .line 49
    invoke-virtual {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->c()I

    .line 50
    .line 51
    .line 52
    move-result v0

    .line 53
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 54
    .line 55
    iget-object v0, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->n:Li2/b;

    .line 56
    .line 57
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 58
    .line 59
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->o:Ljava/lang/String;

    .line 60
    .line 61
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->r0:Ljava/lang/String;

    .line 62
    .line 63
    :cond_0
    return-void
.end method

.method public static synthetic U(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;Landroidx/core/view/g0;)Landroidx/core/view/g0;
    .locals 3

    .line 1
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t0:Z

    .line 2
    .line 3
    if-nez p0, :cond_0

    .line 4
    .line 5
    invoke-static {}, Landroidx/core/view/g0$m;->e()I

    .line 6
    .line 7
    .line 8
    move-result p0

    .line 9
    invoke-virtual {p2, p0}, Landroidx/core/view/g0;->f(I)Landroidx/core/graphics/f;

    .line 10
    .line 11
    .line 12
    move-result-object p0

    .line 13
    iget p0, p0, Landroidx/core/graphics/f;->b:I

    .line 14
    .line 15
    invoke-static {}, Landroidx/core/view/g0$m;->e()I

    .line 16
    .line 17
    .line 18
    move-result v0

    .line 19
    invoke-virtual {p2, v0}, Landroidx/core/view/g0;->f(I)Landroidx/core/graphics/f;

    .line 20
    .line 21
    .line 22
    move-result-object v0

    .line 23
    iget v0, v0, Landroidx/core/graphics/f;->d:I

    .line 24
    .line 25
    invoke-static {}, Landroidx/core/view/g0$m;->e()I

    .line 26
    .line 27
    .line 28
    move-result v1

    .line 29
    invoke-virtual {p2, v1}, Landroidx/core/view/g0;->f(I)Landroidx/core/graphics/f;

    .line 30
    .line 31
    .line 32
    move-result-object v1

    .line 33
    iget v1, v1, Landroidx/core/graphics/f;->a:I

    .line 34
    .line 35
    invoke-static {}, Landroidx/core/view/g0$m;->e()I

    .line 36
    .line 37
    .line 38
    move-result v2

    .line 39
    invoke-virtual {p2, v2}, Landroidx/core/view/g0;->f(I)Landroidx/core/graphics/f;

    .line 40
    .line 41
    .line 42
    move-result-object v2

    .line 43
    iget v2, v2, Landroidx/core/graphics/f;->c:I

    .line 44
    .line 45
    invoke-virtual {p1, v1, p0, v2, v0}, Landroid/view/View;->setPadding(IIII)V

    .line 46
    .line 47
    .line 48
    return-object p2

    .line 49
    :cond_0
    const/4 p0, 0x0

    .line 50
    invoke-virtual {p1, p0, p0, p0, p0}, Landroid/view/View;->setPadding(IIII)V

    .line 51
    .line 52
    .line 53
    return-object p2
.end method

.method static bridge synthetic U0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    return-void
.end method

.method static bridge synthetic U1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k3()V

    return-void
.end method

.method private U3(Ljava/lang/String;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P2(Ljava/lang/String;)Ljava/lang/String;

    .line 2
    .line 3
    .line 4
    move-result-object p1

    .line 5
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g3(Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 6
    .line 7
    .line 8
    move-result-object p1

    .line 9
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)V

    .line 10
    .line 11
    .line 12
    return-void
.end method

.method static bridge synthetic V(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/android/billingclient/api/a;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    return-object p0
.end method

.method static bridge synthetic V0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    return-void
.end method

.method static bridge synthetic V1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l3()V

    return-void
.end method

.method private V2(Landroid/view/View;)V
    .locals 2

    .line 1
    const-string v0, "input_method"

    .line 2
    .line 3
    invoke-virtual {p0, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    .line 4
    .line 5
    .line 6
    move-result-object v0

    .line 7
    check-cast v0, Landroid/view/inputmethod/InputMethodManager;

    .line 8
    .line 9
    invoke-virtual {p1}, Landroid/view/View;->getWindowToken()Landroid/os/IBinder;

    .line 10
    .line 11
    .line 12
    move-result-object p1

    .line 13
    const/4 v1, 0x0

    .line 14
    invoke-virtual {v0, p1, v1}, Landroid/view/inputmethod/InputMethodManager;->hideSoftInputFromWindow(Landroid/os/IBinder;I)Z

    .line 15
    .line 16
    .line 17
    return-void
.end method

.method private V3()V
    .locals 17

    .line 1
    move-object/from16 v0, p0

    .line 2
    .line 3
    iget-object v5, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 4
    .line 5
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 6
    .line 7
    const/4 v2, 0x0

    .line 8
    iput-boolean v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 9
    .line 10
    const/4 v3, 0x1

    .line 11
    iput-boolean v3, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 12
    .line 13
    invoke-static {v0}, Lcom/dactyl/scanner/DactylSettings;->isDefaultWsq(Landroid/content/Context;)Z

    move-result v4

    # The browser-entry rewrite rebuilds the record from j0, so seed the session format too.
    iput-boolean v4, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    .line 14
    .line 15
    iget-object v6, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0:Ljava/lang/String;

    .line 16
    .line 17
    iget-object v7, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0:Ljava/lang/String;

    .line 18
    .line 19
    invoke-virtual {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L2()Ljava/lang/String;

    .line 20
    .line 21
    .line 22
    move-result-object v8

    .line 23
    iput-object v8, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g0:Ljava/lang/String;

    .line 24
    .line 25
    iget v9, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 26
    .line 27
    iget v10, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 28
    .line 29
    invoke-direct {v0, v9, v10}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E2(II)Ljava/lang/String;

    .line 30
    .line 31
    .line 32
    move-result-object v9

    .line 33
    iget-object v10, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 34
    .line 35
    iget v11, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 36
    .line 37
    iget v12, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 38
    .line 39
    iget v13, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 40
    .line 41
    iget v14, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 42
    .line 43
    iget-object v15, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 44
    .line 45
    iget-object v2, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->r0:Ljava/lang/String;

    .line 46
    .line 47
    move-object/from16 v16, v2

    .line 48
    .line 49
    const/4 v2, 0x0

    .line 50
    invoke-direct/range {v1 .. v16}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;-><init>(ZZZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IIIILi2/b;Ljava/lang/String;)V

    .line 51
    .line 52
    .line 53
    invoke-direct {v0, v5, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->F2(Ljava/lang/String;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)Z

    .line 54
    .line 55
    .line 56
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;

    .line 57
    .line 58
    invoke-direct {v1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 59
    .line 60
    .line 61
    invoke-virtual {v0, v1}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 62
    .line 63
    .line 64
    return-void
.end method

.method static bridge synthetic W(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y0:I

    return p0
.end method

.method static bridge synthetic W0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0:Ljava/lang/String;

    return-void
.end method

.method static bridge synthetic W1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;I)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m3(Ljava/lang/String;I)V

    return-void
.end method

.method static bridge synthetic X(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)F
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c1:F

    return p0
.end method

.method static bridge synthetic X0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;J)V
    .locals 0

    .line 1
    iput-wide p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->x0:J

    return-void
.end method

.method static bridge synthetic X1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n3(Ljava/lang/String;)V

    return-void
.end method

.method private X2()V
    .locals 7

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->X:Landroid/widget/LinearLayout;

    .line 2
    .line 3
    invoke-static {p0}, Lcom/dactyl/scanner/DactylUi;->surfaceColor(Landroid/content/Context;)I

    .line 4
    .line 5

    .line 6
    .line 7
    .line 8
    move-result v1

    .line 9
    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundColor(I)V

    .line 10
    .line 11
    .line 12
    new-instance v0, Landroid/graphics/Point;

    .line 13
    .line 14
    invoke-direct {v0}, Landroid/graphics/Point;-><init>()V

    .line 15
    .line 16
    .line 17
    invoke-virtual {p0}, Landroid/app/Activity;->getWindowManager()Landroid/view/WindowManager;

    .line 18
    .line 19
    .line 20
    move-result-object v1

    .line 21
    invoke-interface {v1}, Landroid/view/WindowManager;->getDefaultDisplay()Landroid/view/Display;

    .line 22
    .line 23
    .line 24
    move-result-object v1

    .line 25
    invoke-virtual {v1, v0}, Landroid/view/Display;->getSize(Landroid/graphics/Point;)V

    .line 26
    .line 27
    .line 28
    iget v0, v0, Landroid/graphics/Point;->x:I

    .line 29
    .line 30
    int-to-double v1, v0

    .line 31
    const-wide/high16 v3, 0x4030000000000000L    # 16.0

    .line 32
    .line 33
    mul-double/2addr v1, v3

    .line 34
    const-wide/high16 v3, 0x4022000000000000L    # 9.0

    .line 35
    .line 36
    div-double/2addr v1, v3

    .line 37
    double-to-int v1, v1

    .line 38
    invoke-static {p0}, Lcom/winningi/www/aerox_scanner/c;->X(Landroid/content/Context;)I

    .line 39
    .line 40
    .line 41
    move-result v2

    .line 42
    int-to-double v3, v1

    .line 43
    const-wide v5, 0x3fbd70a3d70a3d71L    # 0.115

    .line 44
    .line 45
    .line 46
    .line 47
    .line 48
    mul-double/2addr v3, v5

    .line 49
    double-to-int v1, v3

    .line 50
    sub-int/2addr v1, v2

    .line 51
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 52
    .line 53
    invoke-virtual {v2}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    .line 54
    .line 55
    .line 56
    move-result-object v2

    .line 57
    iput v0, v2, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 58
    .line 59
    iput v1, v2, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 60
    .line 61
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 62
    .line 63
    invoke-virtual {v0, v2}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 64
    .line 65
    .line 66
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E:Ljava/lang/Boolean;

    .line 67
    .line 68
    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    .line 69
    .line 70
    .line 71
    move-result v0

    .line 72
    if-eqz v0, :cond_0

    .line 73
    .line 74
    invoke-virtual {p0}, Landroid/app/Activity;->getWindow()Landroid/view/Window;

    .line 75
    .line 76
    .line 77
    move-result-object v0

    .line 78
    const/16 v1, 0x2000

    .line 79
    .line 80
    invoke-virtual {v0, v1}, Landroid/view/Window;->addFlags(I)V

    .line 81
    .line 82
    .line 83
    :cond_0
    return-void
.end method

.method static bridge synthetic Y(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)F
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b1:F

    return p0
.end method

.method static bridge synthetic Y0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    return-void
.end method

.method static bridge synthetic Y1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o3(Ljava/lang/String;)V

    return-void
.end method

.method private Y2()V
    .locals 3

    .line 1
    sget v0, Li2/l;->c1:I

    .line 2
    .line 3
    invoke-virtual {p0, v0}, Landroid/app/Activity;->findViewById(I)Landroid/view/View;

    .line 4
    .line 5
    .line 6
    move-result-object v0

    .line 7
    check-cast v0, Landroid/widget/LinearLayout;

    .line 8
    .line 9
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V:Landroid/widget/LinearLayout;

    .line 10
    .line 11
    sget v0, Li2/l;->o2:I

    .line 12
    .line 13
    invoke-virtual {p0, v0}, Landroid/app/Activity;->findViewById(I)Landroid/view/View;

    .line 14
    .line 15
    .line 16
    move-result-object v0

    .line 17
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 18
    .line 19
    sget v0, Li2/l;->c0:I

    .line 20
    .line 21
    invoke-virtual {p0, v0}, Landroid/app/Activity;->findViewById(I)Landroid/view/View;

    .line 22
    .line 23
    .line 24
    move-result-object v0

    .line 25
    check-cast v0, Landroid/widget/ImageView;

    .line 26
    .line 27
    sget v1, Li2/l;->d0:I

    .line 28
    .line 29
    invoke-virtual {p0, v1}, Landroid/app/Activity;->findViewById(I)Landroid/view/View;

    .line 30
    .line 31
    .line 32
    move-result-object v1

    .line 33
    check-cast v1, Landroid/widget/ImageView;

    .line 34
    .line 35
    sget v2, Li2/l;->Z0:I

    .line 36
    .line 37
    invoke-virtual {p0, v2}, Landroid/app/Activity;->findViewById(I)Landroid/view/View;

    .line 38
    .line 39
    .line 40
    move-result-object v2

    .line 41
    check-cast v2, Landroid/widget/LinearLayout;

    .line 42
    .line 43
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->X:Landroid/widget/LinearLayout;

    .line 44
    .line 45
    sget v2, Li2/l;->O:I

    .line 46
    .line 47
    invoke-virtual {p0, v2}, Landroid/app/Activity;->findViewById(I)Landroid/view/View;

    .line 48
    .line 49
    .line 50
    move-result-object v2

    .line 51
    check-cast v2, Landroid/widget/FrameLayout;

    .line 52
    .line 53
    iput-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 54
    .line 55
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Z;

    .line 56
    .line 57
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Z;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 58
    .line 59
    .line 60
    invoke-virtual {v0, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 61
    .line 62
    .line 63
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k0;

    .line 64
    .line 65
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 66
    .line 67
    .line 68
    invoke-virtual {v1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 69
    .line 70
    .line 71
    return-void
.end method

.method static bridge synthetic Z(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)F
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a1:F

    return p0
.end method

.method static bridge synthetic Z0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    return-void
.end method

.method static bridge synthetic Z1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p3()V

    return-void
.end method

.method private Z2()V
    .locals 1

    .line 1
    const/4 v0, 0x6

    .line 2
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 3
    .line 4
    sget-object v0, Ljava/lang/Boolean;->TRUE:Ljava/lang/Boolean;

    .line 5
    .line 6
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E:Ljava/lang/Boolean;

    .line 7
    .line 8
    return-void
.end method

.method static bridge synthetic a0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)F
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z0:F

    return p0
.end method

.method static bridge synthetic a1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ld1/a;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->s0:Ld1/a;

    return-void
.end method

.method static bridge synthetic a2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;I)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->r3(Ljava/lang/String;I)V

    return-void
.end method

.method private declared-synchronized a3()Z
    .locals 4

    .line 1
    monitor-enter p0

    .line 2
    :try_start_0
    iget-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 3
    .line 4
    const/4 v1, 0x1

    .line 5
    if-eqz v0, :cond_0

    .line 6
    .line 7
    monitor-exit p0

    .line 8
    return v1

    .line 9
    :cond_0
    :try_start_1
    const-string v0, "DactylSdk"

    .line 10
    .line 11
    invoke-static {p0, v0}, Lcom/winningi/www/aerox_scanner/g;->c(Landroid/content/Context;Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/g;

    .line 12
    .line 13
    .line 14
    move-result-object v0

    .line 15
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 16
    .line 17
    invoke-static {p0}, Lf2/e;->a(Landroid/content/Context;)Lf2/e;

    .line 18
    .line 19
    .line 20
    move-result-object v0

    .line 21
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 22
    .line 23
    const/4 v2, 0x0

    .line 24
    invoke-virtual {v0, v2}, Lf2/e;->i(Z)V

    .line 25
    .line 26
    .line 27
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 28
    .line 29
    invoke-virtual {v0, v1}, Lf2/e;->d(Z)V

    .line 30
    .line 31
    .line 32
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 33
    .line 34
    invoke-virtual {v0, v1}, Lf2/e;->g(Z)V

    .line 35
    .line 36
    .line 37
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 38
    .line 39
    invoke-virtual {v0, v1}, Lf2/e;->f(Z)V

    .line 40
    .line 41
    .line 42
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 43
    .line 44
    if-nez v0, :cond_1

    .line 45
    .line 46
    new-instance v0, Lf2/c;

    .line 47
    .line 48
    invoke-direct {v0}, Lf2/c;-><init>()V

    .line 49
    .line 50
    .line 51
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 52
    .line 53
    goto :goto_0

    .line 54
    :catchall_0
    move-exception v0

    .line 55
    goto/16 :goto_2

    .line 56
    .line 57
    :cond_1
    :goto_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 58
    .line 59
    invoke-virtual {v0, p0}, Lf2/c;->g(Landroid/content/Context;)Z

    .line 60
    .line 61
    .line 62
    move-result v0

    .line 63
    if-nez v0, :cond_2

    .line 64
    .line 65
    const-string v0, "No Flash LED"

    .line 66
    .line 67
    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    .line 68
    .line 69
    .line 70
    move-result-object v0

    .line 71
    invoke-virtual {v0}, Landroid/widget/Toast;->show()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 72
    .line 73
    .line 74
    monitor-exit p0

    .line 75
    return v2

    .line 76
    :cond_2
    :try_start_2
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 77
    .line 78
    invoke-virtual {v0}, Lf2/e;->b()I

    .line 79
    .line 80
    .line 81
    move-result v0

    .line 82
    const/4 v3, 0x3

    .line 83
    if-ne v3, v0, :cond_3

    .line 84
    .line 85
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 86
    .line 87
    invoke-virtual {v0, p0}, Lf2/c;->j(Landroid/content/Context;)Z

    .line 88
    .line 89
    .line 90
    move-result v0

    .line 91
    if-nez v0, :cond_4

    .line 92
    .line 93
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 94
    .line 95
    .line 96
    move-result-object v0

    .line 97
    sget v3, Le2/z;->C0:I

    .line 98
    .line 99
    invoke-virtual {v0, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 100
    .line 101
    .line 102
    move-result-object v0

    .line 103
    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    .line 104
    .line 105
    .line 106
    move-result-object v0

    .line 107
    invoke-virtual {v0}, Landroid/widget/Toast;->show()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 108
    .line 109
    .line 110
    monitor-exit p0

    .line 111
    return v2

    .line 112
    :cond_3
    :try_start_3
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 113
    .line 114
    invoke-virtual {v0, p0}, Lf2/c;->i(Landroid/content/Context;)Z

    .line 115
    .line 116
    .line 117
    move-result v0

    .line 118
    if-nez v0, :cond_4

    .line 119
    .line 120
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 121
    .line 122
    .line 123
    move-result-object v0

    .line 124
    sget v3, Le2/z;->C0:I

    .line 125
    .line 126
    invoke-virtual {v0, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 127
    .line 128
    .line 129
    move-result-object v0

    .line 130
    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    .line 131
    .line 132
    .line 133
    move-result-object v0

    .line 134
    invoke-virtual {v0}, Landroid/widget/Toast;->show()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 135
    .line 136
    .line 137
    monitor-exit p0

    .line 138
    return v2

    .line 139
    :cond_4
    :try_start_4
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M:Lf2/c;

    .line 140
    .line 141
    const-string v2, "3ADF19FF-C8A8-442F-93BF-D09E1B379B37"

    .line 142
    .line 143
    invoke-virtual {v0, p0, v2}, Lf2/c;->h(Landroid/content/Context;Ljava/lang/String;)Z

    .line 144
    .line 145
    .line 146
    move-result v0

    .line 147
    iput-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z:Z

    .line 148
    .line 149
    if-eqz v0, :cond_5

    .line 150
    .line 151
    const-string v0, "DactylScanner"

    .line 152
    .line 153
    new-instance v1, Ljava/lang/StringBuilder;

    .line 154
    .line 155
    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    .line 156
    .line 157
    .line 158
    const-string v2, "AeroxSDK Version: "

    .line 159
    .line 160
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 161
    .line 162
    .line 163
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 164
    .line 165
    invoke-virtual {v2}, Lf2/e;->c()Ljava/lang/String;

    .line 166
    .line 167
    .line 168
    move-result-object v2

    .line 169
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 170
    .line 171
    .line 172
    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 173
    .line 174
    .line 175
    move-result-object v1

    .line 176
    invoke-static {v0, v1}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    .line 177
    .line 178
    .line 179
    goto :goto_1

    .line 180
    :cond_5
    const-string v0, "AeroxSDK Init Fail."

    .line 181
    .line 182
    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    .line 183
    .line 184
    .line 185
    move-result-object v0

    .line 186
    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    .line 187
    .line 188
    .line 189
    :goto_1
    iget-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z:Z
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    .line 190
    .line 191
    monitor-exit p0

    .line 192
    return v0

    .line 193
    :goto_2
    :try_start_5
    monitor-exit p0
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    .line 194
    throw v0
.end method

.method static bridge synthetic b0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lf2/e;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    return-object p0
.end method

.method static bridge synthetic b1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e1:Z

    return-void
.end method

.method static bridge synthetic b2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->s3()V

    return-void
.end method

.method private b3()V
    .locals 3

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 2
    .line 3
    const-string v1, "fff"

    .line 4
    .line 5
    invoke-virtual {v0, v1}, Lcom/android/billingclient/api/a;->c(Ljava/lang/String;)Lcom/android/billingclient/api/d;

    .line 6
    .line 7
    .line 8
    move-result-object v0

    .line 9
    invoke-virtual {v0}, Lcom/android/billingclient/api/d;->c()I

    .line 10
    .line 11
    .line 12
    move-result v0

    .line 13
    if-eqz v0, :cond_0

    .line 14
    .line 15
    const-string v0, "Please Update Play Store"

    .line 16
    .line 17
    invoke-virtual {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 18
    .line 19
    .line 20
    return-void

    .line 21
    :cond_0
    invoke-static {}, Lcom/android/billingclient/api/g;->a()Lcom/android/billingclient/api/g$a;

    .line 22
    .line 23
    .line 24
    move-result-object v0

    .line 25
    invoke-static {}, Lcom/android/billingclient/api/g$b;->a()Lcom/android/billingclient/api/g$b$a;

    .line 26
    .line 27
    .line 28
    move-result-object v1

    .line 29
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f1:Ljava/lang/String;

    .line 30
    .line 31
    invoke-virtual {v1, v2}, Lcom/android/billingclient/api/g$b$a;->b(Ljava/lang/String;)Lcom/android/billingclient/api/g$b$a;

    .line 32
    .line 33
    .line 34
    move-result-object v1

    .line 35
    const-string v2, "inapp"

    .line 36
    .line 37
    invoke-virtual {v1, v2}, Lcom/android/billingclient/api/g$b$a;->c(Ljava/lang/String;)Lcom/android/billingclient/api/g$b$a;

    .line 38
    .line 39
    .line 40
    move-result-object v1

    .line 41
    invoke-virtual {v1}, Lcom/android/billingclient/api/g$b$a;->a()Lcom/android/billingclient/api/g$b;

    .line 42
    .line 43
    .line 44
    move-result-object v1

    .line 45
    invoke-static {v1}, LY1/c;->q(Ljava/lang/Object;)LY1/c;

    .line 46
    .line 47
    .line 48
    move-result-object v1

    .line 49
    invoke-virtual {v0, v1}, Lcom/android/billingclient/api/g$a;->b(Ljava/util/List;)Lcom/android/billingclient/api/g$a;

    .line 50
    .line 51
    .line 52
    move-result-object v0

    .line 53
    invoke-virtual {v0}, Lcom/android/billingclient/api/g$a;->a()Lcom/android/billingclient/api/g;

    .line 54
    .line 55
    .line 56
    move-result-object v0

    .line 57
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 58
    .line 59
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;

    .line 60
    .line 61
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 62
    .line 63
    .line 64
    invoke-virtual {v1, v0, v2}, Lcom/android/billingclient/api/a;->g(Lcom/android/billingclient/api/g;LB0/i;)V

    .line 65
    .line 66
    .line 67
    return-void
.end method

.method static bridge synthetic c0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Li2/b;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    return-object p0
.end method

.method static bridge synthetic c1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    return-void
.end method

.method static bridge synthetic c2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->u3()V

    return-void
.end method

.method private c3(Ljava/lang/String;)I
    .locals 9

    .line 1
    if-eqz p1, :cond_7

    .line 2
    .line 3
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    .line 4
    .line 5
    .line 6
    move-result v0

    .line 7
    const/4 v1, 0x6

    .line 8
    if-lt v0, v1, :cond_7

    .line 9
    .line 10
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    .line 11
    .line 12
    .line 13
    move-result v0

    .line 14
    const/16 v1, 0x8

    .line 15
    .line 16
    if-gt v0, v1, :cond_7

    .line 17
    .line 18
    invoke-virtual {p1}, Ljava/lang/String;->toCharArray()[C

    .line 19
    .line 20
    .line 21
    move-result-object v0

    .line 22
    array-length v1, v0

    .line 23
    const/4 v2, 0x0

    .line 24
    move v3, v2

    .line 25
    move v4, v3

    .line 26
    move v5, v4

    .line 27
    :goto_0
    const/4 v6, 0x1

    .line 28
    if-ge v3, v1, :cond_1

    .line 29
    .line 30
    aget-char v7, v0, v3

    .line 31
    .line 32
    const/16 v8, 0x30

    .line 33
    .line 34
    if-lt v7, v8, :cond_0

    .line 35
    .line 36
    const/16 v8, 0x39

    .line 37
    .line 38
    if-gt v7, v8, :cond_0

    .line 39
    .line 40
    move v4, v6

    .line 41
    goto :goto_1

    .line 42
    :cond_0
    move v5, v6

    .line 43
    :goto_1
    add-int/lit8 v3, v3, 0x1

    .line 44
    .line 45
    goto :goto_0

    .line 46
    :cond_1
    if-eqz v4, :cond_6

    .line 47
    .line 48
    if-nez v5, :cond_2

    .line 49
    .line 50
    goto :goto_3

    .line 51
    :cond_2
    move v0, v2

    .line 52
    move v1, v0

    .line 53
    :cond_3
    :goto_2
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    .line 54
    .line 55
    .line 56
    move-result v3

    .line 57
    sub-int/2addr v3, v6

    .line 58
    if-ge v0, v3, :cond_4

    .line 59
    .line 60
    invoke-virtual {p1, v0}, Ljava/lang/String;->charAt(I)C

    .line 61
    .line 62
    .line 63
    move-result v3

    .line 64
    add-int/lit8 v0, v0, 0x1

    .line 65
    .line 66
    invoke-virtual {p1, v0}, Ljava/lang/String;->charAt(I)C

    .line 67
    .line 68
    .line 69
    move-result v4

    .line 70
    if-ne v3, v4, :cond_3

    .line 71
    .line 72
    add-int/lit8 v1, v1, 0x1

    .line 73
    .line 74
    goto :goto_2

    .line 75
    :cond_4
    const/4 p1, 0x2

    .line 76
    if-lt v1, p1, :cond_5

    .line 77
    .line 78
    return p1

    .line 79
    :cond_5
    return v2

    .line 80
    :cond_6
    :goto_3
    return v6

    .line 81
    :cond_7
    const/4 p1, 0x3

    .line 82
    return p1
.end method

.method static bridge synthetic d0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    return p0
.end method

.method static bridge synthetic d1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    return-void
.end method

.method static bridge synthetic d2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/util/ArrayList;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->v3(Ljava/util/ArrayList;)V

    return-void
.end method

.method private d3(Ljava/lang/String;)Z
    .locals 2

    .line 1
    if-eqz p1, :cond_0

    .line 2
    .line 3
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    .line 4
    .line 5
    .line 6
    move-result v0

    .line 7
    const/4 v1, 0x6

    .line 8
    if-lt v0, v1, :cond_0

    .line 9
    .line 10
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    .line 11
    .line 12
    .line 13
    move-result p1

    .line 14
    const/16 v0, 0x8

    .line 15
    .line 16
    if-gt p1, v0, :cond_0

    .line 17
    .line 18
    const/4 p1, 0x1

    .line 19
    return p1

    .line 20
    :cond_0
    const/4 p1, 0x0

    .line 21
    return p1
.end method

.method static bridge synthetic e0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic e1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t0:Z

    return-void
.end method

.method static bridge synthetic e2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w3()V

    return-void
.end method

.method private e3(IILjava/lang/String;)Z
    .locals 11

    .line 1
    const/4 v0, 0x1

    .line 2
    const/4 v1, 0x0

    .line 3
    if-eqz p1, :cond_0

    .line 4
    .line 5
    if-eq p1, v0, :cond_0

    .line 6
    .line 7
    return v1

    .line 8
    :cond_0
    const/4 p1, 0x2

    .line 9
    if-lt p2, p1, :cond_5

    .line 10
    .line 11
    const/4 p1, 0x6

    .line 12
    if-le p2, p1, :cond_1

    .line 13
    .line 14
    goto :goto_1

    .line 15
    :cond_1
    if-eqz p3, :cond_5

    .line 16
    .line 17
    invoke-virtual {p3}, Ljava/lang/String;->length()I

    .line 18
    .line 19
    .line 20
    move-result p1

    .line 21
    const/4 p2, 0x3

    .line 22
    if-ge p1, p2, :cond_2

    .line 23
    .line 24
    goto :goto_1

    .line 25
    :cond_2
    const-string v9, ">"

    .line 26
    .line 27
    const-string v10, "|"

    .line 28
    .line 29
    const-string v2, "\\"

    .line 30
    .line 31
    const-string v3, "/"

    .line 32
    .line 33
    const-string v4, ":"

    .line 34
    .line 35
    const-string v5, "*"

    .line 36
    .line 37
    const-string v6, "?"

    .line 38
    .line 39
    const-string v7, "\""

    .line 40
    .line 41
    const-string v8, "<"

    .line 42
    .line 43
    filled-new-array/range {v2 .. v10}, [Ljava/lang/String;

    .line 44
    .line 45
    .line 46
    move-result-object p1

    .line 47
    move p2, v1

    .line 48
    :goto_0
    const/16 v2, 0x9

    .line 49
    .line 50
    if-ge p2, v2, :cond_4

    .line 51
    .line 52
    aget-object v2, p1, p2

    .line 53
    .line 54
    invoke-virtual {p3, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    .line 55
    .line 56
    .line 57
    move-result v2

    .line 58
    if-eqz v2, :cond_3

    .line 59
    .line 60
    return v1

    .line 61
    :cond_3
    add-int/lit8 p2, p2, 0x1

    .line 62
    .line 63
    goto :goto_0

    .line 64
    :cond_4
    return v0

    .line 65
    :cond_5
    :goto_1
    return v1
.end method

.method static bridge synthetic f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    return-object p0
.end method

.method static bridge synthetic f1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    return-void
.end method

.method static bridge synthetic f2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->x3(Ljava/lang/String;Landroid/graphics/Bitmap;)V

    return-void
.end method

.method private f3(Ljava/lang/Runnable;Z)V
    .locals 0

    # Dactyl: the interstitial ad chain is intentionally disabled. The original
    # code loaded an AdMob unit here; the pending continuation still has to run.
    if-eqz p1, :cond_0

    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    :cond_0
    return-void
.end method

.method static bridge synthetic g0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Landroid/widget/FrameLayout;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    return-object p0
.end method

.method static bridge synthetic g1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w0:Z

    return-void
.end method

.method static bridge synthetic g2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->y3()V

    return-void
.end method

.method private g3(Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;
    .locals 27

    .line 1
    move-object/from16 v1, p0

    .line 2
    .line 3
    move-object/from16 v0, p1

    .line 4
    .line 5
    const-string v2, "measure_data"

    .line 6
    .line 7
    const-string v3, "payment_time"

    .line 8
    .line 9
    const-string v4, "create_time"

    .line 10
    .line 11
    const-string v5, "palm_count"

    .line 12
    .line 13
    const-string v6, "count"

    .line 14
    .line 15
    const-string v7, ""

    .line 16
    .line 17
    iget-object v8, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 18
    .line 19
    const/4 v9, 0x1

    .line 20
    invoke-virtual {v8, v0, v9, v9}, Lcom/winningi/www/aerox_scanner/g;->e(Ljava/lang/String;ZZ)[B

    .line 21
    .line 22
    .line 23
    move-result-object v8

    .line 24
    const/4 v10, 0x0

    .line 25
    if-nez v8, :cond_0

    .line 26
    .line 27
    iget-object v8, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 28
    .line 29
    const/4 v11, 0x0

    .line 30
    invoke-virtual {v8, v0, v9, v11}, Lcom/winningi/www/aerox_scanner/g;->e(Ljava/lang/String;ZZ)[B

    .line 31
    .line 32
    .line 33
    move-result-object v8

    .line 34
    if-nez v8, :cond_0

    .line 35
    .line 36
    return-object v10

    .line 37
    :cond_0
    :try_start_0
    new-instance v0, Lorg/json/JSONObject;

    .line 38
    .line 39
    new-instance v9, Ljava/lang/String;

    .line 40
    .line 41
    invoke-direct {v9, v8}, Ljava/lang/String;-><init>([B)V

    .line 42
    .line 43
    .line 44
    invoke-direct {v0, v9}, Lorg/json/JSONObject;-><init>(Ljava/lang/String;)V

    .line 45
    .line 46
    .line 47
    const-string v8, "editable"

    .line 48
    .line 49
    invoke-virtual {v0, v8}, Lorg/json/JSONObject;->getBoolean(Ljava/lang/String;)Z

    .line 50
    .line 51
    .line 52
    move-result v12

    .line 53
    const-string v8, "sharable"

    .line 54
    .line 55
    invoke-virtual {v0, v8}, Lorg/json/JSONObject;->getBoolean(Ljava/lang/String;)Z

    .line 56
    .line 57
    .line 58
    move-result v13

    .line 59
    invoke-virtual {v0, v6}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    .line 60
    .line 61
    .line 62
    move-result v8
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 63
    const-string v9, "0"

    .line 64
    .line 65
    if-eqz v8, :cond_1

    .line 66
    .line 67
    :try_start_1
    invoke-virtual {v0, v6}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 68
    .line 69
    .line 70
    move-result-object v6

    .line 71
    goto :goto_0

    .line 72
    :catch_0
    move-exception v0

    .line 73
    goto/16 :goto_3

    .line 74
    .line 75
    :cond_1
    move-object v6, v9

    .line 76
    :goto_0
    const-string v8, "/10"

    .line 77
    .line 78
    invoke-virtual {v6, v8, v7}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    .line 79
    .line 80
    .line 81
    move-result-object v6

    .line 82
    invoke-virtual {v0, v5}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    .line 83
    .line 84
    .line 85
    move-result v8

    .line 86
    if-eqz v8, :cond_2

    .line 87
    .line 88
    invoke-virtual {v0, v5}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 89
    .line 90
    .line 91
    move-result-object v9

    .line 92
    :cond_2
    const-string v5, "time"

    .line 93
    .line 94
    invoke-virtual {v0, v5}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 95
    .line 96
    .line 97
    move-result-object v17

    .line 98
    invoke-virtual {v0, v4}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    .line 99
    .line 100
    .line 101
    move-result v5

    .line 102
    if-eqz v5, :cond_3

    .line 103
    .line 104
    invoke-virtual {v0, v4}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 105
    .line 106
    .line 107
    move-result-object v4

    .line 108
    move-object/from16 v16, v4

    .line 109
    .line 110
    goto :goto_1

    .line 111
    :cond_3
    move-object/from16 v16, v17

    .line 112
    .line 113
    :goto_1
    invoke-virtual {v0, v3}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    .line 114
    .line 115
    .line 116
    move-result v4

    .line 117
    if-eqz v4, :cond_4

    .line 118
    .line 119
    invoke-virtual {v0, v3}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 120
    .line 121
    .line 122
    move-result-object v3

    .line 123
    move-object/from16 v18, v3

    .line 124
    .line 125
    goto :goto_2

    .line 126
    :cond_4
    if-eqz v13, :cond_5

    .line 127
    .line 128
    move-object/from16 v18, v16

    .line 129
    .line 130
    goto :goto_2

    .line 131
    :cond_5
    move-object/from16 v18, v7

    .line 132
    .line 133
    :goto_2
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->has(Ljava/lang/String;)Z

    .line 134
    .line 135
    .line 136
    move-result v3

    .line 137
    if-eqz v3, :cond_6

    .line 138
    .line 139
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 140
    .line 141
    .line 142
    move-result-object v7

    .line 143
    :cond_6
    new-instance v11, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 144
    .line 145
    const-string v2, "wsq"

    .line 146
    .line 147
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getBoolean(Ljava/lang/String;)Z

    .line 148
    .line 149
    .line 150
    move-result v14

    .line 151
    const-string v2, "name"

    .line 152
    .line 153
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 154
    .line 155
    .line 156
    move-result-object v15

    .line 157
    const-string v2, "description"

    .line 158
    .line 159
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 160
    .line 161
    .line 162
    move-result-object v19

    .line 163
    const-string v2, "memo"

    .line 164
    .line 165
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 166
    .line 167
    .line 168
    move-result-object v20

    .line 169
    const-string v2, "gender"

    .line 170
    .line 171
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getInt(Ljava/lang/String;)I

    .line 172
    .line 173
    .line 174
    move-result v21

    .line 175
    const-string v2, "age"

    .line 176
    .line 177
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getInt(Ljava/lang/String;)I

    .line 178
    .line 179
    .line 180
    move-result v22

    .line 181
    invoke-static {v6}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 182
    .line 183
    .line 184
    move-result v23

    .line 185
    invoke-static {v9}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    .line 186
    .line 187
    .line 188
    move-result v24

    .line 189
    invoke-static {v7}, Li2/b;->l(Ljava/lang/String;)Li2/b;

    .line 190
    .line 191
    .line 192
    move-result-object v25

    .line 193
    const-string v26, ""

    .line 194
    .line 195
    invoke-direct/range {v11 .. v26}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;-><init>(ZZZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;IIIILi2/b;Ljava/lang/String;)V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0

    .line 196
    .line 197
    .line 198
    :try_start_2
    iget v2, v11, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->j:I

    .line 199
    .line 200
    iget v3, v11, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->k:I

    .line 201
    .line 202
    invoke-direct {v1, v2, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E2(II)Ljava/lang/String;

    .line 203
    .line 204
    .line 205
    move-result-object v2

    .line 206
    iput-object v2, v11, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->h:Ljava/lang/String;

    .line 207
    .line 208
    const-string v2, "pw"

    .line 209
    .line 210
    invoke-virtual {v0, v2}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    .line 211
    .line 212
    .line 213
    move-result-object v0

    .line 214
    iput-object v0, v11, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->o:Ljava/lang/String;
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_1

    .line 215
    .line 216
    return-object v11

    .line 217
    :catch_1
    move-exception v0

    .line 218
    move-object v10, v11

    .line 219
    :goto_3
    new-instance v2, Ljava/lang/StringBuilder;

    .line 220
    .line 221
    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    .line 222
    .line 223
    .line 224
    const-string v3, "loadTagFile() : "

    .line 225
    .line 226
    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 227
    .line 228
    .line 229
    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    .line 230
    .line 231
    .line 232
    move-result-object v0

    .line 233
    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 234
    .line 235
    .line 236
    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 237
    .line 238
    .line 239
    move-result-object v0

    .line 240
    const-string v2, "DactylScanner"

    .line 241
    .line 242
    invoke-static {v2, v0}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;)I

    .line 243
    .line 244
    .line 245
    return-object v10
.end method

.method static bridge synthetic h0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)J
    .locals 2

    .line 1
    iget-wide v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->x0:J

    return-wide v0
.end method

.method static bridge synthetic h1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E0:I

    return-void
.end method

.method static bridge synthetic h2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Z)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->z3(Ljava/lang/String;Z)V

    return-void
.end method

.method private h3()V
    .locals 1

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a3()Z

    .line 2
    .line 3
    .line 4
    move-result v0

    .line 5
    if-nez v0, :cond_0

    .line 6
    .line 7
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I2()V

    .line 8
    .line 9
    .line 10
    return-void

    .line 11
    :cond_0
    const/4 v0, 0x0

    .line 12
    invoke-direct {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E3(I)V

    .line 13
    .line 14
    .line 15
    return-void
.end method

.method static bridge synthetic i0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    return p0
.end method

.method static bridge synthetic i1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;[F)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->F0:[F

    return-void
.end method

.method static bridge synthetic i2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Li2/b;I)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->B3(Li2/b;I)V

    return-void
.end method

.method private i3(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroid/widget/TextView;F)V
    .locals 3

    .line 1
    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    .line 2
    .line 3
    .line 4
    move-result v0

    .line 5
    invoke-virtual {p2}, Landroid/view/View;->getWidth()I

    .line 6
    .line 7
    .line 8
    move-result v1

    .line 9
    sub-int/2addr v0, v1

    .line 10
    int-to-float v0, v0

    .line 11
    const/high16 v1, 0x41200000    # 10.0f

    .line 12
    .line 13
    sub-float v2, p4, v1

    .line 14
    .line 15
    mul-float/2addr v0, v2

    .line 16
    const/high16 v2, 0x42a00000    # 80.0f

    .line 17
    .line 18
    div-float/2addr v0, v2

    .line 19
    div-float/2addr p4, v1

    .line 20
    const/high16 v1, 0x3f000000    # 0.5f

    .line 21
    .line 22
    add-float/2addr p4, v1

    .line 23
    float-to-int p4, p4

    .line 24
    invoke-static {p4}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 25
    .line 26
    .line 27
    move-result-object v1

    .line 28
    invoke-virtual {p3, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 29
    .line 30
    .line 31
    invoke-virtual {p2, v0}, Landroid/view/View;->setX(F)V

    .line 32
    .line 33
    .line 34
    invoke-virtual {p2}, Landroid/view/View;->getWidth()I

    .line 35
    .line 36
    .line 37
    move-result p2

    .line 38
    int-to-float p2, p2

    .line 39
    const/high16 v1, 0x40000000    # 2.0f

    .line 40
    .line 41
    div-float/2addr p2, v1

    .line 42
    add-float/2addr v0, p2

    .line 43
    invoke-virtual {p3}, Landroid/view/View;->getWidth()I

    .line 44
    .line 45
    .line 46
    move-result p2

    .line 47
    int-to-float p2, p2

    .line 48
    div-float/2addr p2, v1

    .line 49
    sub-float/2addr v0, p2

    .line 50
    const/high16 p2, 0x3f800000    # 1.0f

    .line 51
    .line 52
    sub-float/2addr v0, p2

    .line 53
    invoke-virtual {p3, v0}, Landroid/view/View;->setX(F)V

    .line 54
    .line 55
    .line 56
    int-to-float p3, p4

    .line 57
    iget p4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K0:F

    .line 58
    .line 59
    sub-float p4, p3, p4

    .line 60
    .line 61
    invoke-static {p4}, Ljava/lang/Math;->abs(F)F

    .line 62
    .line 63
    .line 64
    move-result p4

    .line 65
    cmpl-float p4, p4, p2

    .line 66
    .line 67
    if-ltz p4, :cond_0

    .line 68
    .line 69
    iput p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K0:F

    .line 70
    .line 71
    const/16 p3, 0x20

    .line 72
    .line 73
    const/16 p4, 0xb4

    .line 74
    .line 75
    invoke-static {p3, p4}, Lcom/winningi/www/aerox_scanner/c;->e0(II)V

    .line 76
    .line 77
    .line 78
    :cond_0
    invoke-virtual {p1, p2}, Landroid/view/View;->setAlpha(F)V

    .line 79
    .line 80
    .line 81
    invoke-virtual {p1}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    .line 82
    .line 83
    .line 84
    move-result-object p1

    .line 85
    const-wide/16 p2, 0x7d0

    .line 86
    .line 87
    invoke-virtual {p1, p2, p3}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    .line 88
    .line 89
    .line 90
    move-result-object p1

    .line 91
    const/4 p2, 0x0

    .line 92
    invoke-virtual {p1, p2}, Landroid/view/ViewPropertyAnimator;->alpha(F)Landroid/view/ViewPropertyAnimator;

    .line 93
    .line 94
    .line 95
    return-void
.end method

.method static bridge synthetic j0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    return p0
.end method

.method static bridge synthetic j1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;[F)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G0:[F

    return-void
.end method

.method static bridge synthetic j2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C3()V

    return-void
.end method

.method private j3(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/TextView;Li2/b;IZ)V
    .locals 4

    .line 1
    const/4 v0, 0x0

    .line 2
    const/4 v1, 0x1

    .line 3
    sub-int/2addr p5, v1

    .line 4
    invoke-virtual {p4, p5}, Li2/b;->e(I)F

    .line 5
    .line 6
    .line 7
    move-result v2

    .line 8
    if-eqz p6, :cond_0

    .line 9
    .line 10
    move p4, v2

    .line 11
    goto :goto_0

    .line 12
    :cond_0
    invoke-virtual {p4, p5}, Li2/b;->d(I)F

    .line 13
    .line 14
    .line 15
    move-result p4

    .line 16
    :goto_0
    const p5, 0x3fcccccd    # 1.6f

    .line 17
    .line 18
    .line 19
    mul-float/2addr p5, v2

    .line 20
    const p6, 0x3d4ccccd    # 0.05f

    .line 21
    .line 22
    .line 23
    sub-float/2addr p5, p6

    .line 24
    cmpg-float p5, p5, p4

    .line 25
    .line 26
    if-gtz p5, :cond_1

    .line 27
    .line 28
    move p5, v1

    .line 29
    goto :goto_1

    .line 30
    :cond_1
    move p5, v0

    .line 31
    :goto_1
    const v3, 0x3ecccccd    # 0.4f

    .line 32
    .line 33
    .line 34
    mul-float/2addr v2, v3

    .line 35
    add-float/2addr v2, p6

    .line 36
    cmpl-float p6, v2, p4

    .line 37
    .line 38
    if-ltz p6, :cond_2

    .line 39
    .line 40
    move p6, v1

    .line 41
    goto :goto_2

    .line 42
    :cond_2
    move p6, v0

    .line 43
    :goto_2
    if-eqz p5, :cond_3

    .line 44
    .line 45
    const-string p5, "Max"

    .line 46
    .line 47
    goto :goto_3

    .line 48
    :cond_3
    if-eqz p6, :cond_4

    .line 49
    .line 50
    const-string p5, "Min"

    .line 51
    .line 52
    goto :goto_3

    .line 53
    :cond_4
    const-string p5, ""

    .line 54
    .line 55
    :goto_3
    invoke-virtual {p3, p5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 56
    .line 57
    .line 58
    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    .line 59
    .line 60
    .line 61
    move-result-object p3

    .line 62
    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    .line 63
    .line 64
    .line 65
    move-result p5

    .line 66
    iput p5, p3, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 67
    .line 68
    invoke-static {p4, p0}, Lcom/winningi/www/aerox_scanner/c;->V(FLandroid/content/Context;)F

    .line 69
    .line 70
    .line 71
    move-result p5

    .line 72
    float-to-int p5, p5

    .line 73
    iput p5, p3, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 74
    .line 75
    invoke-virtual {p1, p3}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 76
    .line 77
    .line 78
    sget-object p1, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    .line 79
    .line 80
    invoke-static {p4}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    .line 81
    .line 82
    .line 83
    move-result-object p3

    .line 84
    new-array p5, v1, [Ljava/lang/Object;

    .line 85
    .line 86
    aput-object p3, p5, v0

    .line 87
    .line 88
    const-string p3, "%2.1f"

    .line 89
    .line 90
    invoke-static {p1, p3, p5}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    .line 91
    .line 92
    .line 93
    move-result-object p1

    .line 94
    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 95
    .line 96
    .line 97
    iget p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H0:F

    .line 98
    .line 99
    sub-float p1, p4, p1

    .line 100
    .line 101
    invoke-static {p1}, Ljava/lang/Math;->abs(F)F

    .line 102
    .line 103
    .line 104
    move-result p1

    .line 105
    const/high16 p2, 0x3f800000    # 1.0f

    .line 106
    .line 107
    cmpl-float p1, p1, p2

    .line 108
    .line 109
    if-ltz p1, :cond_5

    .line 110
    .line 111
    iput p4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H0:F

    .line 112
    .line 113
    const/16 p1, 0x10

    .line 114
    .line 115
    const/16 p2, 0x8c

    .line 116
    .line 117
    invoke-static {p1, p2}, Lcom/winningi/www/aerox_scanner/c;->e0(II)V

    .line 118
    .line 119
    .line 120
    :cond_5
    return-void
.end method

.method static bridge synthetic k0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ld1/a;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->s0:Ld1/a;

    return-object p0
.end method

.method static bridge synthetic k1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    return-void
.end method

.method static bridge synthetic k2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->D3()V

    return-void
.end method

.method private k3()V
    .locals 4

    .line 1
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 2
    .line 3
    const v1, 0x0

    .line 4
    .line 5
    .line 6
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 7
    .line 8
    .line 9
    const/4 v1, 0x0

    .line 10
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    sget v2, Li2/k;->g:I

    .line 18
    .line 19
    const/4 v3, 0x0

    .line 20
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 25
    .line 26
    .line 27
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 28
    .line 29
    .line 30
    move-result-object v1

    .line 31
    sget v2, Li2/n;->k:I

    .line 32
    .line 33
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 34
    .line 35
    .line 36
    move-result-object v1

    .line 37
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 38
    .line 39
    .line 40
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 41
    .line 42
    .line 43
    move-result-object v1

    .line 44
    sget v2, Li2/n;->l:I

    .line 45
    .line 46
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 47
    .line 48
    .line 49
    move-result-object v1

    .line 50
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 51
    .line 52
    .line 53
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 54
    .line 55
    .line 56
    move-result-object v1

    .line 57
    sget v2, Li2/n;->j:I

    .line 58
    .line 59
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 60
    .line 61
    .line 62
    move-result-object v1

    .line 63
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$X;

    .line 64
    .line 65
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$X;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 66
    .line 67
    .line 68
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 69
    .line 70
    .line 71
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 72
    .line 73
    .line 74
    move-result-object v1

    .line 75
    sget v2, Li2/n;->i:I

    .line 76
    .line 77
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 78
    .line 79
    .line 80
    move-result-object v1

    .line 81
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Y;

    .line 82
    .line 83
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Y;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 84
    .line 85
    .line 86
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 87
    .line 88
    .line 89
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 90
    .line 91
    .line 92
    move-result v1

    .line 93
    if-nez v1, :cond_1

    .line 94
    .line 95
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 96
    .line 97
    .line 98
    move-result-object v0

    .line 99
    if-eqz v0, :cond_1

    .line 100
    .line 101
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 102
    .line 103
    .line 104
    move-result-object v1

    .line 105
    if-eqz v1, :cond_0

    .line 106
    .line 107
    const/high16 v2, 0x3f400000    # 0.75f

    .line 108
    .line 109
    invoke-virtual {v1, v2}, Landroid/view/Window;->setDimAmount(F)V

    .line 110
    .line 111
    .line 112
    :cond_0
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a0;

    .line 113
    .line 114
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 115
    .line 116
    .line 117
    invoke-virtual {v0, v1}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 118
    .line 119
    .line 120
    invoke-virtual {v0}, Landroid/app/Dialog;->show()V

    .line 121
    .line 122
    .line 123
    sput-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 124
    .line 125
    :cond_1
    return-void
.end method

.method static bridge synthetic l0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e1:Z

    return p0
.end method

.method static bridge synthetic l1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;F)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->J0:F

    return-void
.end method

.method static bridge synthetic l2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E3(I)V

    return-void
.end method

.method private l3()V
    .locals 3

    .line 1
    new-instance v0, Ljava/util/ArrayList;

    .line 2
    .line 3
    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 4
    .line 5
    .line 6
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 7
    .line 8
    const-string v1, ".tag"

    .line 9
    .line 10
    const/4 v2, 0x1

    .line 11
    invoke-virtual {v0, v1, v2}, Lcom/winningi/www/aerox_scanner/g;->h(Ljava/lang/String;Z)Ljava/util/ArrayList;

    .line 12
    .line 13
    .line 14
    move-result-object v0

    .line 15
    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    .line 16
    .line 17
    .line 18
    move-result-object v0

    .line 19
    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    .line 20
    .line 21
    .line 22
    move-result v1

    .line 23
    if-eqz v1, :cond_1

    .line 24
    .line 25
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    .line 26
    .line 27
    .line 28
    move-result-object v1

    .line 29
    check-cast v1, Ljava/lang/String;

    .line 30
    .line 31
    invoke-direct {p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g3(Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 32
    .line 33
    .line 34
    move-result-object v1

    .line 35
    if-eqz v1, :cond_0

    .line 36
    .line 37
    iget-object v1, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;->d:Ljava/lang/String;

    .line 38
    .line 39
    invoke-direct {p0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o3(Ljava/lang/String;)V

    .line 40
    .line 41
    .line 42
    goto :goto_0

    .line 43
    :cond_1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q3()V

    .line 44
    .line 45
    .line 46
    return-void
.end method

.method static bridge synthetic m0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    return p0
.end method

.method static bridge synthetic m1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M0:Z

    return-void
.end method

.method static bridge synthetic m2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Z)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->F3(Z)V

    return-void
.end method

.method private m3(Ljava/lang/String;I)V
    .locals 4

    .line 1
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 2
    .line 3
    const v1, 0x0

    .line 4
    .line 5
    .line 6
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 7
    .line 8
    .line 9
    const/4 v1, 0x0

    .line 10
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    sget v2, Li2/k;->g:I

    .line 18
    .line 19
    const/4 v3, 0x0

    .line 20
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 25
    .line 26
    .line 27
    new-instance v1, Ljava/lang/StringBuilder;

    .line 28
    .line 29
    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    .line 30
    .line 31
    .line 32
    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 33
    .line 34
    .line 35
    const-string v2, " : "

    .line 36
    .line 37
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 38
    .line 39
    .line 40
    invoke-static {p0, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R3(Landroid/content/Context;I)Ljava/lang/String;

    .line 41
    .line 42
    .line 43
    move-result-object v2

    .line 44
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 45
    .line 46
    .line 47
    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 48
    .line 49
    .line 50
    move-result-object v1

    .line 51
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 52
    .line 53
    .line 54
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 55
    .line 56
    .line 57
    move-result-object v1

    .line 58
    sget v2, Li2/n;->m:I

    .line 59
    .line 60
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 61
    .line 62
    .line 63
    move-result-object v1

    .line 64
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 65
    .line 66
    .line 67
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 68
    .line 69
    .line 70
    move-result-object v1

    .line 71
    sget v2, Li2/n;->j:I

    .line 72
    .line 73
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 74
    .line 75
    .line 76
    move-result-object v1

    .line 77
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$R;

    .line 78
    .line 79
    invoke-direct {v2, p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$R;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;I)V

    .line 80
    .line 81
    .line 82
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 83
    .line 84
    .line 85
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 86
    .line 87
    .line 88
    move-result-object p1

    .line 89
    sget p2, Li2/n;->i:I

    .line 90
    .line 91
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 92
    .line 93
    .line 94
    move-result-object p1

    .line 95
    new-instance p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$S;

    .line 96
    .line 97
    invoke-direct {p2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$S;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 98
    .line 99
    .line 100
    invoke-virtual {v0, p1, p2}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 101
    .line 102
    .line 103
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 104
    .line 105
    .line 106
    move-result p1

    .line 107
    if-nez p1, :cond_1

    .line 108
    .line 109
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 110
    .line 111
    .line 112
    move-result-object p1

    .line 113
    if-eqz p1, :cond_1

    .line 114
    .line 115
    invoke-virtual {p1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 116
    .line 117
    .line 118
    move-result-object p2

    .line 119
    if-eqz p2, :cond_0

    .line 120
    .line 121
    const/high16 v0, 0x3f400000    # 0.75f

    .line 122
    .line 123
    invoke-virtual {p2, v0}, Landroid/view/Window;->setDimAmount(F)V

    .line 124
    .line 125
    .line 126
    :cond_0
    new-instance p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$T;

    .line 127
    .line 128
    invoke-direct {p2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$T;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 129
    .line 130
    .line 131
    invoke-virtual {p1, p2}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 132
    .line 133
    .line 134
    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    .line 135
    .line 136
    .line 137
    sput-object p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 138
    .line 139
    :cond_1
    return-void
.end method

.method static bridge synthetic n0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z:Z

    return p0
.end method

.method static bridge synthetic n1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->r0:Ljava/lang/String;

    return-void
.end method

.method static bridge synthetic n2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G3()V

    return-void
.end method

.method private n3(Ljava/lang/String;)V
    .locals 4

    .line 1
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 2
    .line 3
    const v1, 0x0

    .line 4
    .line 5
    .line 6
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 7
    .line 8
    .line 9
    const/4 v1, 0x0

    .line 10
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    sget v2, Li2/k;->g:I

    .line 18
    .line 19
    const/4 v3, 0x0

    .line 20
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 25
    .line 26
    .line 27
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 28
    .line 29
    .line 30
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 31
    .line 32
    .line 33
    move-result-object v1

    .line 34
    sget v2, Li2/n;->m:I

    .line 35
    .line 36
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 37
    .line 38
    .line 39
    move-result-object v1

    .line 40
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 41
    .line 42
    .line 43
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 44
    .line 45
    .line 46
    move-result-object v1

    .line 47
    sget v2, Li2/n;->j:I

    .line 48
    .line 49
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 50
    .line 51
    .line 52
    move-result-object v1

    .line 53
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$O;

    .line 54
    .line 55
    invoke-direct {v2, p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$O;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 56
    .line 57
    .line 58
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 59
    .line 60
    .line 61
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 62
    .line 63
    .line 64
    move-result-object p1

    .line 65
    sget v1, Li2/n;->i:I

    .line 66
    .line 67
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 68
    .line 69
    .line 70
    move-result-object p1

    .line 71
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$P;

    .line 72
    .line 73
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$P;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 74
    .line 75
    .line 76
    invoke-virtual {v0, p1, v1}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 77
    .line 78
    .line 79
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 80
    .line 81
    .line 82
    move-result p1

    .line 83
    if-nez p1, :cond_1

    .line 84
    .line 85
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 86
    .line 87
    .line 88
    move-result-object p1

    .line 89
    if-eqz p1, :cond_1

    .line 90
    .line 91
    invoke-virtual {p1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 92
    .line 93
    .line 94
    move-result-object v0

    .line 95
    if-eqz v0, :cond_0

    .line 96
    .line 97
    const/high16 v1, 0x3f400000    # 0.75f

    .line 98
    .line 99
    invoke-virtual {v0, v1}, Landroid/view/Window;->setDimAmount(F)V

    .line 100
    .line 101
    .line 102
    :cond_0
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Q;

    .line 103
    .line 104
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Q;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 105
    .line 106
    .line 107
    invoke-virtual {p1, v0}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 108
    .line 109
    .line 110
    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    .line 111
    .line 112
    .line 113
    sput-object p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 114
    .line 115
    :cond_1
    return-void
.end method

.method static bridge synthetic o0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    return p0
.end method

.method static bridge synthetic o1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g0:Ljava/lang/String;

    return-void
.end method

.method static bridge synthetic o2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H3()V

    return-void
.end method

.method private o3(Ljava/lang/String;)V
    .locals 5

    invoke-static {p1}, Lcom/dactyl/scanner/DactylSequence;->onProfileDeleted(Ljava/lang/String;)V

    .line 1
    const/4 v0, 0x0

    .line 2
    move v1, v0

    .line 3
    :goto_0
    const/16 v2, 0xc

    .line 4
    .line 5
    const/4 v3, 0x1

    .line 6
    if-ge v1, v2, :cond_0

    .line 7
    .line 8
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 9
    .line 10
    add-int/lit8 v1, v1, 0x1

    .line 11
    .line 12
    invoke-virtual {p0, p1, v1, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 13
    .line 14
    .line 15
    move-result-object v4

    .line 16
    invoke-virtual {v2, v4, v3}, Lcom/winningi/www/aerox_scanner/g;->f(Ljava/lang/String;Z)V

    .line 17
    .line 18
    .line 19
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 20
    .line 21
    invoke-virtual {p0, p1, v1, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 22
    .line 23
    .line 24
    move-result-object v4

    .line 25
    invoke-virtual {v2, v4, v3}, Lcom/winningi/www/aerox_scanner/g;->f(Ljava/lang/String;Z)V

    .line 26
    .line 27
    .line 28
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 29
    .line 30
    invoke-virtual {p0, p1, v1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 31
    .line 32
    .line 33
    move-result-object v4

    .line 34
    invoke-virtual {v2, v4, v3}, Lcom/winningi/www/aerox_scanner/g;->f(Ljava/lang/String;Z)V

    .line 35
    .line 36
    .line 37
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 38
    .line 39
    invoke-virtual {p0, p1, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q2(Ljava/lang/String;I)Ljava/lang/String;

    .line 40
    .line 41
    .line 42
    move-result-object v4

    .line 43
    invoke-virtual {v2, v4, v3}, Lcom/winningi/www/aerox_scanner/g;->f(Ljava/lang/String;Z)V

    .line 44
    .line 45
    .line 46
    goto :goto_0

    .line 47
    :cond_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 48
    .line 49
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P2(Ljava/lang/String;)Ljava/lang/String;

    .line 50
    .line 51
    .line 52
    move-result-object p1

    .line 53
    invoke-virtual {v0, p1, v3}, Lcom/winningi/www/aerox_scanner/g;->f(Ljava/lang/String;Z)V

    .line 54
    .line 55
    .line 56
    return-void
.end method

.method static bridge synthetic p0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    return p0
.end method

.method static bridge synthetic p1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/Boolean;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E:Ljava/lang/Boolean;

    return-void
.end method

.method static bridge synthetic p2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K3(Ljava/lang/String;)V

    return-void
.end method

.method private p3()V
    .locals 1

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L0:Ljava/util/Timer;

    .line 2
    .line 3
    if-nez v0, :cond_0

    .line 4
    .line 5
    return-void

    .line 6
    :cond_0
    invoke-virtual {v0}, Ljava/util/Timer;->cancel()V

    .line 7
    .line 8
    .line 9
    const/4 v0, 0x0

    .line 10
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L0:Ljava/util/Timer;

    .line 11
    .line 12
    return-void
.end method

.method static bridge synthetic q0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w0:Z

    return p0
.end method

.method static bridge synthetic q1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->F:I

    return-void
.end method

.method static bridge synthetic q2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)V

    return-void
.end method

.method private q3()V
    .locals 3

    .line 1
    invoke-static {p0}, Li2/h;->c(Landroid/content/Context;)Li2/h;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    const-string v1, "PREF_KEY_LAST_TAG_NUM"

    .line 6
    .line 7
    const/4 v2, 0x0

    .line 8
    invoke-virtual {v0, v1, v2}, Li2/h;->d(Ljava/lang/String;I)V

    .line 9
    .line 10
    .line 11
    return-void
.end method

.method static bridge synthetic r0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)I
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E0:I

    return p0
.end method

.method static bridge synthetic r1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    return-void
.end method

.method static bridge synthetic r2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;Ljava/lang/Runnable;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M3(Ljava/lang/String;Ljava/lang/Runnable;)V

    return-void
.end method

.method private r3(Ljava/lang/String;I)V
    .locals 4

    .line 1
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 2
    .line 3
    const v1, 0x0

    .line 4
    .line 5
    .line 6
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 7
    .line 8
    .line 9
    const/4 v1, 0x0

    .line 10
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    sget v2, Li2/k;->g:I

    .line 18
    .line 19
    const/4 v3, 0x0

    .line 20
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 21
    .line 22
    .line 23
    move-result-object v1

    .line 24
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 25
    .line 26
    .line 27
    new-instance v1, Ljava/lang/StringBuilder;

    .line 28
    .line 29
    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    .line 30
    .line 31
    .line 32
    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 33
    .line 34
    .line 35
    const-string p1, " : "

    .line 36
    .line 37
    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 38
    .line 39
    .line 40
    invoke-static {p0, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R3(Landroid/content/Context;I)Ljava/lang/String;

    .line 41
    .line 42
    .line 43
    move-result-object p1

    .line 44
    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 45
    .line 46
    .line 47
    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 48
    .line 49
    .line 50
    move-result-object p1

    .line 51
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 52
    .line 53
    .line 54
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 55
    .line 56
    .line 57
    move-result-object p1

    .line 58
    sget p2, Li2/n;->L:I

    .line 59
    .line 60
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 61
    .line 62
    .line 63
    move-result-object p1

    .line 64
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 65
    .line 66
    .line 67
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 68
    .line 69
    .line 70
    move-result-object p1

    .line 71
    sget p2, Li2/n;->j:I

    .line 72
    .line 73
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 74
    .line 75
    .line 76
    move-result-object p1

    .line 77
    new-instance p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$U;

    .line 78
    .line 79
    invoke-direct {p2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$U;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 80
    .line 81
    .line 82
    invoke-virtual {v0, p1, p2}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 83
    .line 84
    .line 85
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 86
    .line 87
    .line 88
    move-result-object p1

    .line 89
    sget p2, Li2/n;->i:I

    .line 90
    .line 91
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 92
    .line 93
    .line 94
    move-result-object p1

    .line 95
    new-instance p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$V;

    .line 96
    .line 97
    invoke-direct {p2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$V;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 98
    .line 99
    .line 100
    invoke-virtual {v0, p1, p2}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 101
    .line 102
    .line 103
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 104
    .line 105
    .line 106
    move-result p1

    .line 107
    if-nez p1, :cond_1

    .line 108
    .line 109
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 110
    .line 111
    .line 112
    move-result-object p1

    .line 113
    if-eqz p1, :cond_1

    .line 114
    .line 115
    invoke-virtual {p1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 116
    .line 117
    .line 118
    move-result-object p2

    .line 119
    if-eqz p2, :cond_0

    .line 120
    .line 121
    const/high16 v0, 0x3f400000    # 0.75f

    .line 122
    .line 123
    invoke-virtual {p2, v0}, Landroid/view/Window;->setDimAmount(F)V

    .line 124
    .line 125
    .line 126
    :cond_0
    new-instance p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$W;

    .line 127
    .line 128
    invoke-direct {p2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$W;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 129
    .line 130
    .line 131
    invoke-virtual {p1, p2}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 132
    .line 133
    .line 134
    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    .line 135
    .line 136
    .line 137
    sput-object p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 138
    .line 139
    :cond_1
    return-void
.end method

.method static bridge synthetic s0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)[F
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->F0:[F

    return-object p0
.end method

.method static bridge synthetic s1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->B0:I

    return-void
.end method

.method static bridge synthetic s2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N3()V

    return-void
.end method

.method private s3()V
    .locals 4

    .line 1
    invoke-static {p0}, Li2/h;->c(Landroid/content/Context;)Li2/h;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    const/4 v1, 0x0

    .line 6
    const-string v2, "PREF_KEY_LAST_TAG_NUM"

    .line 7
    .line 8
    invoke-virtual {v0, v2, v1}, Li2/h;->a(Ljava/lang/String;I)I

    .line 9
    .line 10
    .line 11
    move-result v1

    .line 12
    const/4 v3, 0x1

    .line 13
    if-gez v1, :cond_0

    .line 14
    .line 15
    goto :goto_0

    .line 16
    :cond_0
    add-int/2addr v3, v1

    .line 17
    :goto_0
    invoke-virtual {v0, v2, v3}, Li2/h;->d(Ljava/lang/String;I)V

    .line 18
    .line 19
    .line 20
    return-void
.end method

.method static bridge synthetic t0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)[F
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G0:[F

    return-object p0
.end method

.method static bridge synthetic t1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/graphics/Bitmap;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d1:Landroid/graphics/Bitmap;

    return-void
.end method

.method static bridge synthetic t2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->U3(Ljava/lang/String;)V

    return-void
.end method

.method private t3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;)V
    .locals 2

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 2
    .line 3
    sget v1, Li2/l;->t1:I

    .line 4
    .line 5
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 6
    .line 7
    .line 8
    move-result-object v0

    .line 9
    check-cast v0, Landroid/widget/TextView;

    .line 10
    .line 11
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 12
    .line 13
    if-ne p1, v1, :cond_0

    .line 14
    .line 15
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 16
    .line 17
    .line 18
    move-result-object p1

    .line 19
    sget v1, Li2/n;->g:I

    .line 20
    .line 21
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 22
    .line 23
    .line 24
    move-result-object p1

    .line 25
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 26
    .line 27
    .line 28
    return-void

    .line 29
    :cond_0
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 30
    .line 31
    if-ne p1, v1, :cond_1

    .line 32
    .line 33
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 34
    .line 35
    .line 36
    move-result-object p1

    .line 37
    sget v1, Li2/n;->a:I

    .line 38
    .line 39
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 40
    .line 41
    .line 42
    move-result-object p1

    .line 43
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 44
    .line 45
    .line 46
    return-void

    .line 47
    :cond_1
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->g:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 48
    .line 49
    if-ne p1, v1, :cond_2

    .line 50
    .line 51
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 52
    .line 53
    .line 54
    move-result-object p1

    .line 55
    sget v1, Li2/n;->f:I

    .line 56
    .line 57
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 58
    .line 59
    .line 60
    move-result-object p1

    .line 61
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 62
    .line 63
    .line 64
    return-void

    .line 65
    :cond_2
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->h:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 66
    .line 67
    if-ne p1, v1, :cond_3

    .line 68
    .line 69
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 70
    .line 71
    .line 72
    move-result-object p1

    .line 73
    sget v1, Li2/n;->e:I

    .line 74
    .line 75
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 76
    .line 77
    .line 78
    move-result-object p1

    .line 79
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 80
    .line 81
    .line 82
    return-void

    .line 83
    :cond_3
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 84
    .line 85
    if-ne p1, v1, :cond_4

    .line 86
    .line 87
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 88
    .line 89
    .line 90
    move-result-object p1

    .line 91
    sget v1, Li2/n;->c:I

    .line 92
    .line 93
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 94
    .line 95
    .line 96
    move-result-object p1

    .line 97
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 98
    .line 99
    .line 100
    return-void

    .line 101
    :cond_4
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->k:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 102
    .line 103
    if-ne p1, v1, :cond_5

    .line 104
    .line 105
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 106
    .line 107
    .line 108
    move-result-object p1

    .line 109
    sget v1, Li2/n;->d:I

    .line 110
    .line 111
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 112
    .line 113
    .line 114
    move-result-object p1

    .line 115
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 116
    .line 117
    .line 118
    return-void

    .line 119
    :cond_5
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->m:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 120
    .line 121
    if-ne p1, v1, :cond_6

    .line 122
    .line 123
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 124
    .line 125
    .line 126
    move-result-object p1

    .line 127
    sget v1, Li2/n;->b:I

    .line 128
    .line 129
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 130
    .line 131
    .line 132
    move-result-object p1

    .line 133
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 134
    .line 135
    .line 136
    return-void

    .line 137
    :cond_6
    const-string p1, ""

    .line 138
    .line 139
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 140
    .line 141
    .line 142
    return-void
.end method

.method static bridge synthetic u0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Landroid/widget/LinearLayout;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V:Landroid/widget/LinearLayout;

    return-object p0
.end method

.method static bridge synthetic u1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0:Ljava/lang/String;

    return-void
.end method

.method static bridge synthetic u2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V3()V

    return-void
.end method

.method private u3()V
    .locals 3

    .line 1
    invoke-static {p0}, Li2/h;->c(Landroid/content/Context;)Li2/h;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    const-string v1, "agreement_confirm"

    .line 6
    .line 7
    const/4 v2, 0x0

    .line 8
    invoke-virtual {v0, v1, v2}, Li2/h;->b(Ljava/lang/String;Z)Z

    .line 9
    .line 10
    .line 11
    move-result v0

    .line 12
    const/4 v1, 0x0

    .line 13
    if-eqz v0, :cond_0

    .line 14
    .line 15
    const/4 v0, 0x1

    .line 16
    invoke-direct {p0, v1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->z3(Ljava/lang/String;Z)V

    .line 17
    .line 18
    .line 19
    return-void

    .line 20
    :cond_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 21
    .line 22
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 23
    .line 24
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 25
    .line 26
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 27
    .line 28
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 29
    .line 30
    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    .line 31
    .line 32
    .line 33
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 34
    .line 35
    invoke-direct {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;)V

    .line 36
    .line 37
    .line 38
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 39
    .line 40
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 41
    .line 42
    .line 43
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 44
    .line 45
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 46
    .line 47
    .line 48
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 49
    .line 50
    .line 51
    move-result-object v0

    .line 52
    sget v2, Li2/m;->j:I

    .line 53
    .line 54
    invoke-virtual {v0, v2, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 55
    .line 56
    .line 57
    move-result-object v0

    .line 58
    sget v1, Li2/l;->h:I

    .line 59
    .line 60
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 61
    .line 62
    .line 63
    move-result-object v1

    .line 64
    check-cast v1, Landroid/widget/Button;

    .line 65
    .line 66
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$N;

    .line 67
    .line 68
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$N;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 69
    .line 70
    .line 71
    invoke-virtual {v1, v2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 72
    .line 73
    .line 74
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 75
    .line 76
    invoke-virtual {v1, v0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 77
    .line 78
    .line 79
    return-void
.end method

.method static bridge synthetic v0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic v1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    return-void
.end method

.method static bridge synthetic v2(Landroid/app/AlertDialog;)V
    .locals 0

    .line 1
    sput-object p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    return-void
.end method

.method private v3(Ljava/util/ArrayList;)V
    .locals 6

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q0:Ljava/util/ArrayList;

    .line 2
    .line 3
    const-string p1, "setLayoutOfExport()"

    .line 4
    .line 5
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G2(Ljava/lang/String;)V

    .line 6
    .line 7
    .line 8
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 9
    .line 10
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 11
    .line 12
    sget-object p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->m:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 13
    .line 14
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 15
    .line 16
    invoke-direct {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;)V

    .line 17
    .line 18
    .line 19
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 20
    .line 21
    const/4 v0, 0x0

    .line 22
    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 23
    .line 24
    .line 25
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 26
    .line 27
    invoke-virtual {p1}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 28
    .line 29
    .line 30
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 31
    .line 32
    invoke-virtual {p1}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 33
    .line 34
    .line 35
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 36
    .line 37
    .line 38
    move-result-object p1

    .line 39
    sget v0, Li2/m;->k:I

    .line 40
    .line 41
    const/4 v1, 0x0

    .line 42
    invoke-virtual {p1, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 43
    .line 44
    .line 45
    move-result-object p1

    .line 46
    sget v0, Li2/l;->S1:I

    .line 47
    .line 48
    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 49
    .line 50
    .line 51
    move-result-object v0

    .line 52
    check-cast v0, Landroid/widget/TextView;

    .line 53
    .line 54
    sget v2, Li2/l;->P1:I

    .line 55
    .line 56
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 57
    .line 58
    .line 59
    move-result-object v2

    .line 60
    check-cast v2, Landroid/widget/TextView;

    .line 61
    .line 62
    sget v3, Li2/l;->R1:I

    .line 63
    .line 64
    invoke-virtual {p1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 65
    .line 66
    .line 67
    move-result-object v3

    .line 68
    check-cast v3, Landroid/widget/TextView;

    .line 69
    .line 70
    iget-object v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 71
    .line 72
    invoke-virtual {v0, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 73
    .line 74
    .line 75
    iget-boolean v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 76
    .line 77
    if-eqz v4, :cond_0

    .line 78
    .line 79
    sget v4, Li2/j;->a:I

    .line 80
    .line 81
    invoke-virtual {p0, v4}, Landroid/content/Context;->getColor(I)I

    .line 82
    .line 83
    .line 84
    move-result v4

    .line 85
    invoke-virtual {v0, v4}, Landroid/widget/TextView;->setTextColor(I)V

    .line 86
    .line 87
    .line 88
    goto :goto_1

    .line 89
    :cond_0
    iget-boolean v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 90
    .line 91
    if-eqz v4, :cond_1

    .line 92
    .line 93
    sget v4, Le2/u;->i:I

    .line 94
    .line 95
    goto :goto_0

    .line 96
    :cond_1
    sget v4, Le2/u;->l:I

    .line 97
    .line 98
    :goto_0
    invoke-virtual {p0, v4}, Landroid/content/Context;->getColor(I)I

    .line 99
    .line 100
    .line 101
    move-result v4

    .line 102
    invoke-virtual {v0, v4}, Landroid/widget/TextView;->setTextColor(I)V

    .line 103
    .line 104
    .line 105
    :goto_1
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 106
    .line 107
    iget v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 108
    .line 109
    invoke-direct {p0, v0, v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E2(II)Ljava/lang/String;

    .line 110
    .line 111
    .line 112
    move-result-object v0

    .line 113
    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 114
    .line 115
    .line 116
    new-instance v0, Ljava/lang/StringBuilder;

    .line 117
    .line 118
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 119
    .line 120
    .line 121
    const-string v2, "                 "

    .line 122
    .line 123
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 124
    .line 125
    .line 126
    sget v2, Li2/n;->P:I

    .line 127
    .line 128
    invoke-virtual {p0, v2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    .line 129
    .line 130
    .line 131
    move-result-object v2

    .line 132
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 133
    .line 134
    .line 135
    const-string v2, " "

    .line 136
    .line 137
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 138
    .line 139
    .line 140
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 141
    .line 142
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 143
    .line 144
    .line 145
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 146
    .line 147
    .line 148
    move-result-object v0

    .line 149
    invoke-virtual {v3, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 150
    .line 151
    .line 152
    sget-object v0, Landroid/text/TextUtils$TruncateAt;->MARQUEE:Landroid/text/TextUtils$TruncateAt;

    .line 153
    .line 154
    invoke-virtual {v3, v0}, Landroid/widget/TextView;->setEllipsize(Landroid/text/TextUtils$TruncateAt;)V

    .line 155
    .line 156
    .line 157
    const/4 v0, 0x1

    .line 158
    invoke-virtual {v3, v0}, Landroid/widget/TextView;->setSelected(Z)V

    .line 159
    .line 160
    .line 161
    sget v2, Li2/l;->N1:I

    .line 162
    .line 163
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 164
    .line 165
    .line 166
    move-result-object v2

    .line 167
    check-cast v2, Landroid/widget/TextView;

    .line 168
    .line 169
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 170
    .line 171
    .line 172
    move-result-object v3

    .line 173
    iget-boolean v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 174
    .line 175
    if-eqz v4, :cond_2

    .line 176
    .line 177
    sget v4, Li2/n;->G:I

    .line 178
    .line 179
    goto :goto_2

    .line 180
    :cond_2
    sget v4, Li2/n;->N:I

    .line 181
    .line 182
    :goto_2
    invoke-virtual {v3, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 183
    .line 184
    .line 185
    move-result-object v3

    .line 186
    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 187
    .line 188
    .line 189
    sget v2, Li2/l;->B:I

    .line 190
    .line 191
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 192
    .line 193
    .line 194
    move-result-object v2

    .line 195
    check-cast v2, Landroid/widget/ImageButton;

    .line 196
    .line 197
    iget-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 198
    .line 199
    xor-int/2addr v0, v3

    .line 200
    invoke-virtual {v2, v0}, Landroid/view/View;->setEnabled(Z)V

    .line 201
    .line 202
    .line 203
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 204
    .line 205
    .line 206
    move-result-object v0

    .line 207
    iget-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 208
    .line 209
    if-eqz v3, :cond_3

    .line 210
    .line 211
    sget v3, Li2/k;->H:I

    .line 212
    .line 213
    goto :goto_3

    .line 214
    :cond_3
    sget v3, Li2/k;->d:I

    .line 215
    .line 216
    :goto_3
    invoke-static {v0, v3, v1}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 217
    .line 218
    .line 219
    move-result-object v0

    .line 220
    iget-boolean v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 221
    .line 222
    if-eqz v1, :cond_4

    .line 223
    .line 224
    if-eqz v0, :cond_4

    .line 225
    .line 226
    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    .line 227
    .line 228
    .line 229
    move-result-object v1

    .line 230
    sget v3, Li2/j;->a:I

    .line 231
    .line 232
    invoke-virtual {p0, v3}, Landroid/content/Context;->getColor(I)I

    .line 233
    .line 234
    .line 235
    move-result v3

    .line 236
    invoke-virtual {v1, v3}, Landroid/graphics/drawable/Drawable;->setTint(I)V

    .line 237
    .line 238
    .line 239
    :cond_4
    invoke-virtual {v2, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 240
    .line 241
    .line 242
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j1;

    .line 243
    .line 244
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 245
    .line 246
    .line 247
    invoke-virtual {v2, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 248
    .line 249
    .line 250
    sget v0, Li2/l;->v1:I

    .line 251
    .line 252
    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 253
    .line 254
    .line 255
    move-result-object v0

    .line 256
    check-cast v0, Landroid/widget/TextView;

    .line 257
    .line 258
    sget v1, Li2/l;->Y1:I

    .line 259
    .line 260
    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 261
    .line 262
    .line 263
    move-result-object v1

    .line 264
    check-cast v1, Landroid/widget/TextView;

    .line 265
    .line 266
    sget v2, Li2/l;->L1:I

    .line 267
    .line 268
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 269
    .line 270
    .line 271
    move-result-object v2

    .line 272
    check-cast v2, Landroid/widget/TextView;

    .line 273
    .line 274
    iget-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0:Ljava/lang/String;

    .line 275
    .line 276
    invoke-virtual {v3}, Ljava/lang/String;->length()I

    .line 277
    .line 278
    .line 279
    move-result v3

    .line 280
    const-string v4, ""

    .line 281
    .line 282
    if-lez v3, :cond_5

    .line 283
    .line 284
    new-instance v3, Ljava/lang/StringBuilder;

    .line 285
    .line 286
    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    .line 287
    .line 288
    .line 289
    const-string v5, "CREATED : "

    .line 290
    .line 291
    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 292
    .line 293
    .line 294
    iget-object v5, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0:Ljava/lang/String;

    .line 295
    .line 296
    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 297
    .line 298
    .line 299
    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 300
    .line 301
    .line 302
    move-result-object v3

    .line 303
    goto :goto_4

    .line 304
    :cond_5
    move-object v3, v4

    .line 305
    :goto_4
    invoke-virtual {v0, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 306
    .line 307
    .line 308
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0:Ljava/lang/String;

    .line 309
    .line 310
    invoke-virtual {v0}, Ljava/lang/String;->length()I

    .line 311
    .line 312
    .line 313
    move-result v0

    .line 314
    if-lez v0, :cond_6

    .line 315
    .line 316
    new-instance v0, Ljava/lang/StringBuilder;

    .line 317
    .line 318
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 319
    .line 320
    .line 321
    const-string v3, "UPDATED : "

    .line 322
    .line 323
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 324
    .line 325
    .line 326
    iget-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0:Ljava/lang/String;

    .line 327
    .line 328
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 329
    .line 330
    .line 331
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 332
    .line 333
    .line 334
    move-result-object v0

    .line 335
    goto :goto_5

    .line 336
    :cond_6
    move-object v0, v4

    .line 337
    :goto_5
    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 338
    .line 339
    .line 340
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g0:Ljava/lang/String;

    .line 341
    .line 342
    invoke-virtual {v0}, Ljava/lang/String;->length()I

    .line 343
    .line 344
    .line 345
    move-result v0

    .line 346
    if-lez v0, :cond_7

    .line 347
    .line 348
    new-instance v0, Ljava/lang/StringBuilder;

    .line 349
    .line 350
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 351
    .line 352
    .line 353
    const-string v1, "PAID : "

    .line 354
    .line 355
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 356
    .line 357
    .line 358
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g0:Ljava/lang/String;

    .line 359
    .line 360
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 361
    .line 362
    .line 363
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 364
    .line 365
    .line 366
    move-result-object v4

    .line 367
    :cond_7
    invoke-virtual {v2, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 368
    .line 369
    .line 370
    sget v0, Li2/l;->Q0:I

    .line 371
    .line 372
    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 373
    .line 374
    .line 375
    move-result-object v0

    .line 376
    check-cast v0, Landroid/widget/ImageView;

    .line 377
    .line 378
    sget v1, Li2/l;->w1:I

    .line 379
    .line 380
    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 381
    .line 382
    .line 383
    move-result-object v1

    .line 384
    check-cast v1, Landroid/widget/TextView;

    .line 385
    .line 386
    sget v2, Li2/l;->K1:I

    .line 387
    .line 388
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 389
    .line 390
    .line 391
    move-result-object v2

    .line 392
    check-cast v2, Landroid/widget/TextView;

    .line 393
    .line 394
    sget v3, Li2/l;->X1:I

    .line 395
    .line 396
    invoke-virtual {p1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 397
    .line 398
    .line 399
    move-result-object v3

    .line 400
    check-cast v3, Landroid/widget/TextView;

    .line 401
    .line 402
    iget-boolean v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 403
    .line 404
    invoke-virtual {v0, v4}, Landroid/view/View;->setEnabled(Z)V

    .line 405
    .line 406
    .line 407
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 408
    .line 409
    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 410
    .line 411
    .line 412
    move-result-object v0

    .line 413
    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 414
    .line 415
    .line 416
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 417
    .line 418
    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 419
    .line 420
    .line 421
    move-result-object v0

    .line 422
    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 423
    .line 424
    .line 425
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 426
    .line 427
    iget v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 428
    .line 429
    add-int/2addr v0, v1

    .line 430
    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    .line 431
    .line 432
    .line 433
    move-result-object v0

    .line 434
    invoke-virtual {v3, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 435
    .line 436
    .line 437
    sget v0, Li2/l;->h:I

    .line 438
    .line 439
    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 440
    .line 441
    .line 442
    move-result-object v0

    .line 443
    check-cast v0, Landroid/widget/Button;

    .line 444
    .line 445
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;

    .line 446
    .line 447
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 448
    .line 449
    .line 450
    invoke-virtual {v0, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 451
    .line 452
    .line 453
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 454
    .line 455
    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 456
    .line 457
    .line 458
    return-void
.end method

.method static bridge synthetic w0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)F
    .locals 0

    .line 1
    iget p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->J0:F

    return p0
.end method

.method static bridge synthetic w1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    return-void
.end method

.method private w2()V
    .locals 4

    .line 1
    const-string v0, ""

    .line 2
    .line 3
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 4
    .line 5
    invoke-virtual {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L2()Ljava/lang/String;

    .line 6
    .line 7
    .line 8
    move-result-object v1

    .line 9
    iput-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e0:Ljava/lang/String;

    .line 10
    .line 11
    invoke-virtual {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->L2()Ljava/lang/String;

    .line 12
    .line 13
    .line 14
    move-result-object v1

    .line 15
    iput-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0:Ljava/lang/String;

    .line 16
    .line 17
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g0:Ljava/lang/String;

    .line 18
    .line 19
    const/4 v1, 0x1

    .line 20
    iput-boolean v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 21
    .line 22
    const/4 v1, 0x0

    .line 23
    iput-boolean v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 24
    .line 25
    iput-boolean v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    .line 26
    .line 27
    const/4 v2, -0x1

    .line 28
    iput v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 29
    .line 30
    const/4 v3, 0x6

    .line 31
    iput v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 32
    .line 33
    iput v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 34
    .line 35
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 36
    .line 37
    iput v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 38
    .line 39
    iput v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 40
    .line 41
    new-instance v1, Li2/b;

    .line 42
    .line 43
    invoke-direct {v1}, Li2/b;-><init>()V

    .line 44
    .line 45
    .line 46
    iput-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 47
    .line 48
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->r0:Ljava/lang/String;

    .line 49
    .line 50
    return-void
.end method

.method private w3()V
    .locals 24

    .line 1
    move-object/from16 v1, p0

    .line 2
    .line 3
    const-string v0, "setLayoutOfImageBrowser"

    .line 4
    .line 5
    invoke-direct {v1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->G2(Ljava/lang/String;)V

    .line 6
    .line 7
    .line 8
    invoke-virtual {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O3()V

    .line 9
    .line 10
    .line 11
    invoke-virtual {v1}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 12
    .line 13
    .line 14
    move-result-object v0

    .line 15
    sget v2, Li2/m;->l:I

    .line 16
    .line 17
    const/4 v3, 0x0

    .line 18
    invoke-virtual {v0, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 19
    .line 20
    .line 21
    move-result-object v0

    .line 22
    sget v2, Li2/l;->A:I

    .line 23
    .line 24
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 25
    .line 26
    .line 27
    move-result-object v2

    .line 28
    check-cast v2, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 29
    .line 30
    sget v4, Li2/l;->v:I

    .line 31
    .line 32
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 33
    .line 34
    .line 35
    move-result-object v4

    .line 36
    check-cast v4, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 37
    .line 38
    sget v5, Li2/l;->x:I

    .line 39
    .line 40
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 41
    .line 42
    .line 43
    move-result-object v5

    .line 44
    check-cast v5, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 45
    .line 46
    sget v6, Li2/l;->z:I

    .line 47
    .line 48
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 49
    .line 50
    .line 51
    move-result-object v6

    .line 52
    check-cast v6, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 53
    .line 54
    sget v7, Li2/l;->w:I

    .line 55
    .line 56
    invoke-virtual {v0, v7}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 57
    .line 58
    .line 59
    move-result-object v7

    .line 60
    check-cast v7, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 61
    .line 62
    sget v8, Li2/l;->u:I

    .line 63
    .line 64
    invoke-virtual {v0, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 65
    .line 66
    .line 67
    move-result-object v8

    .line 68
    check-cast v8, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 69
    .line 70
    sget v9, Li2/l;->p:I

    .line 71
    .line 72
    invoke-virtual {v0, v9}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 73
    .line 74
    .line 75
    move-result-object v9

    .line 76
    check-cast v9, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 77
    .line 78
    sget v10, Li2/l;->r:I

    .line 79
    .line 80
    invoke-virtual {v0, v10}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 81
    .line 82
    .line 83
    move-result-object v10

    .line 84
    check-cast v10, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 85
    .line 86
    sget v11, Li2/l;->t:I

    .line 87
    .line 88
    invoke-virtual {v0, v11}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 89
    .line 90
    .line 91
    move-result-object v11

    .line 92
    check-cast v11, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 93
    .line 94
    sget v12, Li2/l;->q:I

    .line 95
    .line 96
    invoke-virtual {v0, v12}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 97
    .line 98
    .line 99
    move-result-object v12

    .line 100
    check-cast v12, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 101
    .line 102
    sget v13, Li2/l;->y:I

    .line 103
    .line 104
    invoke-virtual {v0, v13}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 105
    .line 106
    .line 107
    move-result-object v13

    .line 108
    check-cast v13, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 109
    .line 110
    sget v14, Li2/l;->s:I

    .line 111
    .line 112
    invoke-virtual {v0, v14}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 113
    .line 114
    .line 115
    move-result-object v14

    .line 116
    check-cast v14, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 117
    .line 118
    const/16 v15, 0xc

    .line 119
    .line 120
    new-array v15, v15, [Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 121
    .line 122
    const/4 v3, 0x0

    .line 123
    aput-object v2, v15, v3

    .line 124
    .line 125
    const/4 v2, 0x1

    .line 126
    aput-object v4, v15, v2

    .line 127
    .line 128
    const/4 v4, 0x2

    .line 129
    aput-object v5, v15, v4

    .line 130
    .line 131
    const/4 v5, 0x3

    .line 132
    aput-object v6, v15, v5

    .line 133
    .line 134
    const/4 v6, 0x4

    .line 135
    aput-object v7, v15, v6

    .line 136
    .line 137
    const/4 v7, 0x5

    .line 138
    aput-object v8, v15, v7

    .line 139
    .line 140
    const/4 v8, 0x6

    .line 141
    aput-object v9, v15, v8

    .line 142
    .line 143
    const/4 v9, 0x7

    .line 144
    aput-object v10, v15, v9

    .line 145
    .line 146
    const/16 v10, 0x8

    .line 147
    .line 148
    aput-object v11, v15, v10

    .line 149
    .line 150
    const/16 v11, 0x9

    .line 151
    .line 152
    aput-object v12, v15, v11

    .line 153
    .line 154
    const/16 v12, 0xa

    .line 155
    .line 156
    aput-object v13, v15, v12

    .line 157
    .line 158
    const/16 v13, 0xb

    .line 159
    .line 160
    aput-object v14, v15, v13

    .line 161
    .line 162
    sget v13, Li2/l;->H0:I

    .line 163
    .line 164
    invoke-virtual {v0, v13}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 165
    .line 166
    .line 167
    move-result-object v13

    .line 168
    check-cast v13, Landroid/widget/ImageView;

    .line 169
    .line 170
    sget v14, Li2/l;->D0:I

    .line 171
    .line 172
    invoke-virtual {v0, v14}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 173
    .line 174
    .line 175
    move-result-object v14

    .line 176
    check-cast v14, Landroid/widget/ImageView;

    .line 177
    .line 178
    move/from16 v16, v4

    .line 179
    .line 180
    sget v4, Li2/l;->F0:I

    .line 181
    .line 182
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 183
    .line 184
    .line 185
    move-result-object v4

    .line 186
    check-cast v4, Landroid/widget/ImageView;

    .line 187
    .line 188
    move/from16 v17, v5

    .line 189
    .line 190
    sget v5, Li2/l;->G0:I

    .line 191
    .line 192
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 193
    .line 194
    .line 195
    move-result-object v5

    .line 196
    check-cast v5, Landroid/widget/ImageView;

    .line 197
    .line 198
    move/from16 v18, v6

    .line 199
    .line 200
    sget v6, Li2/l;->E0:I

    .line 201
    .line 202
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 203
    .line 204
    .line 205
    move-result-object v6

    .line 206
    check-cast v6, Landroid/widget/ImageView;

    .line 207
    .line 208
    move/from16 v19, v8

    .line 209
    .line 210
    sget v8, Li2/l;->x0:I

    .line 211
    .line 212
    invoke-virtual {v0, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 213
    .line 214
    .line 215
    move-result-object v8

    .line 216
    check-cast v8, Landroid/widget/ImageView;

    .line 217
    .line 218
    move/from16 v20, v9

    .line 219
    .line 220
    sget v9, Li2/l;->t0:I

    .line 221
    .line 222
    invoke-virtual {v0, v9}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 223
    .line 224
    .line 225
    move-result-object v9

    .line 226
    check-cast v9, Landroid/widget/ImageView;

    .line 227
    .line 228
    move/from16 v21, v10

    .line 229
    .line 230
    sget v10, Li2/l;->v0:I

    .line 231
    .line 232
    invoke-virtual {v0, v10}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 233
    .line 234
    .line 235
    move-result-object v10

    .line 236
    check-cast v10, Landroid/widget/ImageView;

    .line 237
    .line 238
    move/from16 v22, v11

    .line 239
    .line 240
    sget v11, Li2/l;->w0:I

    .line 241
    .line 242
    invoke-virtual {v0, v11}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 243
    .line 244
    .line 245
    move-result-object v11

    .line 246
    check-cast v11, Landroid/widget/ImageView;

    .line 247
    .line 248
    move/from16 v23, v3

    .line 249
    .line 250
    sget v3, Li2/l;->u0:I

    .line 251
    .line 252
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 253
    .line 254
    .line 255
    move-result-object v3

    .line 256
    check-cast v3, Landroid/widget/ImageView;

    .line 257
    .line 258
    new-array v12, v12, [Landroid/widget/ImageView;

    .line 259
    .line 260
    aput-object v13, v12, v23

    .line 261
    .line 262
    aput-object v14, v12, v2

    .line 263
    .line 264
    aput-object v4, v12, v16

    .line 265
    .line 266
    aput-object v5, v12, v17

    .line 267
    .line 268
    aput-object v6, v12, v18

    .line 269
    .line 270
    aput-object v8, v12, v7

    .line 271
    .line 272
    aput-object v9, v12, v19

    .line 273
    .line 274
    aput-object v10, v12, v20

    .line 275
    .line 276
    aput-object v11, v12, v21

    .line 277
    .line 278
    aput-object v3, v12, v22

    .line 279
    .line 280
    sget v3, Li2/l;->V:I

    .line 281
    .line 282
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 283
    .line 284
    .line 285
    move-result-object v3

    .line 286
    check-cast v3, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 287
    .line 288
    sget v4, Li2/l;->R:I

    .line 289
    .line 290
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 291
    .line 292
    .line 293
    move-result-object v4

    .line 294
    check-cast v4, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 295
    .line 296
    sget v5, Li2/l;->T:I

    .line 297
    .line 298
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 299
    .line 300
    .line 301
    move-result-object v5

    .line 302
    check-cast v5, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 303
    .line 304
    sget v6, Li2/l;->U:I

    .line 305
    .line 306
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 307
    .line 308
    .line 309
    move-result-object v6

    .line 310
    check-cast v6, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 311
    .line 312
    sget v8, Li2/l;->S:I

    .line 313
    .line 314
    invoke-virtual {v0, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 315
    .line 316
    .line 317
    move-result-object v8

    .line 318
    check-cast v8, Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 319
    .line 320
    new-array v9, v7, [Lcom/winningi/www/aerox_scanner/AnimationImageButton;

    .line 321
    .line 322
    aput-object v3, v9, v23

    .line 323
    .line 324
    aput-object v4, v9, v2

    .line 325
    .line 326
    aput-object v5, v9, v16

    .line 327
    .line 328
    aput-object v6, v9, v17

    .line 329
    .line 330
    aput-object v8, v9, v18

    .line 331
    .line 332
    sget v3, Li2/l;->i0:I

    .line 333
    .line 334
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 335
    .line 336
    .line 337
    move-result-object v3

    .line 338
    check-cast v3, Landroidx/appcompat/widget/AppCompatImageView;

    .line 339
    .line 340
    sget v4, Li2/l;->e0:I

    .line 341
    .line 342
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 343
    .line 344
    .line 345
    move-result-object v4

    .line 346
    check-cast v4, Landroidx/appcompat/widget/AppCompatImageView;

    .line 347
    .line 348
    sget v5, Li2/l;->g0:I

    .line 349
    .line 350
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 351
    .line 352
    .line 353
    move-result-object v5

    .line 354
    check-cast v5, Landroidx/appcompat/widget/AppCompatImageView;

    .line 355
    .line 356
    sget v6, Li2/l;->h0:I

    .line 357
    .line 358
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 359
    .line 360
    .line 361
    move-result-object v6

    .line 362
    check-cast v6, Landroidx/appcompat/widget/AppCompatImageView;

    .line 363
    .line 364
    sget v8, Li2/l;->f0:I

    .line 365
    .line 366
    invoke-virtual {v0, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 367
    .line 368
    .line 369
    move-result-object v8

    .line 370
    check-cast v8, Landroidx/appcompat/widget/AppCompatImageView;

    .line 371
    .line 372
    new-array v10, v7, [Landroidx/appcompat/widget/AppCompatImageView;

    .line 373
    .line 374
    aput-object v3, v10, v23

    .line 375
    .line 376
    aput-object v4, v10, v2

    .line 377
    .line 378
    aput-object v5, v10, v16

    .line 379
    .line 380
    aput-object v6, v10, v17

    .line 381
    .line 382
    aput-object v8, v10, v18

    .line 383
    .line 384
    sget v3, Li2/l;->D1:I

    .line 385
    .line 386
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 387
    .line 388
    .line 389
    move-result-object v3

    .line 390
    check-cast v3, Landroid/widget/TextView;

    .line 391
    .line 392
    sget v4, Li2/l;->z1:I

    .line 393
    .line 394
    invoke-virtual {v0, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 395
    .line 396
    .line 397
    move-result-object v4

    .line 398
    check-cast v4, Landroid/widget/TextView;

    .line 399
    .line 400
    sget v5, Li2/l;->B1:I

    .line 401
    .line 402
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 403
    .line 404
    .line 405
    move-result-object v5

    .line 406
    check-cast v5, Landroid/widget/TextView;

    .line 407
    .line 408
    sget v6, Li2/l;->C1:I

    .line 409
    .line 410
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 411
    .line 412
    .line 413
    move-result-object v6

    .line 414
    check-cast v6, Landroid/widget/TextView;

    .line 415
    .line 416
    sget v8, Li2/l;->A1:I

    .line 417
    .line 418
    invoke-virtual {v0, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 419
    .line 420
    .line 421
    move-result-object v8

    .line 422
    check-cast v8, Landroid/widget/TextView;

    .line 423
    .line 424
    new-array v11, v7, [Landroid/widget/TextView;

    .line 425
    .line 426
    aput-object v3, v11, v23

    .line 427
    .line 428
    aput-object v4, v11, v2

    .line 429
    .line 430
    aput-object v5, v11, v16

    .line 431
    .line 432
    aput-object v6, v11, v17

    .line 433
    .line 434
    aput-object v8, v11, v18

    .line 435
    .line 436
    move/from16 v3, v23

    .line 437
    .line 438
    :goto_0
    if-ge v3, v7, :cond_2

    .line 439
    .line 440
    add-int/lit8 v4, v3, 0x1

    .line 441
    .line 442
    aget-object v5, v9, v3

    .line 443
    .line 444
    iget-boolean v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 445
    .line 446
    invoke-virtual {v5, v6}, Lcom/winningi/www/aerox_scanner/AnimationImageButton;->setEnabled(Z)V

    .line 447
    .line 448
    .line 449
    aget-object v5, v9, v3

    .line 450
    .line 451
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$U0;

    .line 452
    .line 453
    invoke-direct {v6, v1, v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$U0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;I)V

    .line 454
    .line 455
    .line 456
    invoke-virtual {v5, v6}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 457
    .line 458
    .line 459
    aget-object v5, v10, v3

    .line 460
    .line 461
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 462
    .line 463
    invoke-virtual {v6, v3}, Li2/b;->c(I)I

    .line 464
    .line 465
    .line 466
    move-result v6

    .line 467
    if-nez v6, :cond_0

    .line 468
    .line 469
    move/from16 v6, v18

    .line 470
    .line 471
    goto :goto_1

    .line 472
    :cond_0
    move/from16 v6, v23

    .line 473
    .line 474
    :goto_1
    invoke-virtual {v5, v6}, Landroid/view/View;->setVisibility(I)V

    .line 475
    .line 476
    .line 477
    aget-object v5, v10, v3

    .line 478
    .line 479
    iget-boolean v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 480
    .line 481
    invoke-virtual {v5, v6}, Landroid/view/View;->setEnabled(Z)V

    .line 482
    .line 483
    .line 484
    aget-object v5, v11, v3

    .line 485
    .line 486
    sget-object v6, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    .line 487
    .line 488
    iget-object v8, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 489
    .line 490
    invoke-virtual {v8, v3}, Li2/b;->d(I)F

    .line 491
    .line 492
    .line 493
    move-result v8

    .line 494
    invoke-static {v8}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    .line 495
    .line 496
    .line 497
    move-result-object v8

    .line 498
    new-array v13, v2, [Ljava/lang/Object;

    .line 499
    .line 500
    aput-object v8, v13, v23

    .line 501
    .line 502
    const-string v8, "%2.1fmm"

    .line 503
    .line 504
    invoke-static {v6, v8, v13}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    .line 505
    .line 506
    .line 507
    move-result-object v6

    .line 508
    invoke-virtual {v5, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 509
    .line 510
    .line 511
    aget-object v5, v11, v3

    .line 512
    .line 513
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 514
    .line 515
    invoke-virtual {v6, v3}, Li2/b;->c(I)I

    .line 516
    .line 517
    .line 518
    move-result v3

    .line 519
    if-nez v3, :cond_1

    .line 520
    .line 521
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 522
    .line 523
    .line 524
    move-result-object v3

    .line 525
    sget v6, Li2/j;->p:I

    .line 526
    .line 527
    const/4 v8, 0x0

    .line 528
    invoke-virtual {v3, v6, v8}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 529
    .line 530
    .line 531
    move-result v3

    .line 532
    goto :goto_2

    .line 533
    :cond_1
    const/4 v8, 0x0

    .line 534
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 535
    .line 536
    .line 537
    move-result-object v3

    .line 538
    sget v6, Li2/j;->o:I

    .line 539
    .line 540
    invoke-virtual {v3, v6, v8}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 541
    .line 542
    .line 543
    move-result v3

    .line 544
    :goto_2
    invoke-virtual {v5, v3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 545
    .line 546
    .line 547
    move v3, v4

    .line 548
    goto :goto_0

    .line 549
    :cond_2
    sget v3, Li2/l;->H1:I

    .line 550
    .line 551
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 552
    .line 553
    .line 554
    move-result-object v3

    .line 555
    move-object v5, v3

    .line 556
    check-cast v5, Landroid/widget/TextView;

    .line 557
    .line 558
    sget v3, Li2/l;->I1:I

    .line 559
    .line 560
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 561
    .line 562
    .line 563
    move-result-object v3

    .line 564
    move-object v4, v3

    .line 565
    check-cast v4, Landroid/widget/TextView;

    .line 566
    .line 567
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$V0;

    .line 568
    .line 569
    invoke-direct {v3, v1, v0, v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$V0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;Landroid/widget/TextView;)V

    .line 570
    .line 571
    .line 572
    invoke-virtual {v4, v3}, Landroid/view/View;->post(Ljava/lang/Runnable;)Z

    .line 573
    .line 574
    .line 575
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 576
    .line 577
    iput-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 578
    .line 579
    sget-object v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 580
    .line 581
    iput-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 582
    .line 583
    invoke-direct {v1, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;)V

    .line 584
    .line 585
    .line 586
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 587
    .line 588
    move/from16 v6, v23

    .line 589
    .line 590
    invoke-virtual {v3, v6}, Landroid/view/View;->setVisibility(I)V

    .line 591
    .line 592
    .line 593
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 594
    .line 595
    invoke-virtual {v3}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 596
    .line 597
    .line 598
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 599
    .line 600
    invoke-virtual {v3}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 601
    .line 602
    .line 603
    sget v3, Li2/l;->L0:I

    .line 604
    .line 605
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 606
    .line 607
    .line 608
    move-result-object v3

    .line 609
    check-cast v3, Lcom/winningi/www/aerox_scanner/AnimationImageView;

    .line 610
    .line 611
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 612
    .line 613
    .line 614
    move-result-object v7

    .line 615
    iget-boolean v8, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 616
    .line 617
    if-eqz v8, :cond_3

    .line 618
    .line 619
    sget v8, Li2/k;->z:I

    .line 620
    .line 621
    :goto_3
    const/4 v9, 0x0

    .line 622
    goto :goto_4

    .line 623
    :cond_3
    sget v8, Li2/k;->j:I

    .line 624
    .line 625
    goto :goto_3

    .line 626
    :goto_4
    invoke-static {v7, v8, v9}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 627
    .line 628
    .line 629
    move-result-object v7

    .line 630
    invoke-virtual {v3, v7}, Landroidx/appcompat/widget/AppCompatImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 631
    .line 632
    .line 633
    iget-boolean v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 634
    .line 635
    if-nez v7, :cond_4

    .line 636
    .line 637
    iget-boolean v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 638
    .line 639
    if-nez v7, :cond_4

    .line 640
    .line 641
    move v6, v2

    .line 642
    :cond_4
    invoke-virtual {v3, v6}, Lcom/winningi/www/aerox_scanner/AnimationImageView;->setEnabled(Z)V

    .line 643
    .line 644
    .line 645
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$W0;

    .line 646
    .line 647
    invoke-direct {v6, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$W0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 648
    .line 649
    .line 650
    invoke-virtual {v3, v6}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 651
    .line 652
    .line 653
    sget v3, Li2/l;->s0:I

    .line 654
    .line 655
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 656
    .line 657
    .line 658
    move-result-object v3

    .line 659
    check-cast v3, Landroid/widget/ImageView;

    .line 660
    .line 661
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 662
    .line 663
    .line 664
    move-result-object v6

    .line 665
    iget v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 666
    .line 667
    if-nez v7, :cond_5

    .line 668
    .line 669
    sget v7, Li2/k;->B:I

    .line 670
    .line 671
    :goto_5
    const/4 v8, 0x0

    .line 672
    goto :goto_6

    .line 673
    :cond_5
    sget v7, Li2/k;->A:I

    .line 674
    .line 675
    goto :goto_5

    .line 676
    :goto_6
    invoke-static {v6, v7, v8}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 677
    .line 678
    .line 679
    move-result-object v6

    .line 680
    invoke-virtual {v3, v6}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 681
    .line 682
    .line 683
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$X0;

    .line 684
    .line 685
    invoke-direct {v6, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$X0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 686
    .line 687
    .line 688
    invoke-virtual {v3, v6}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 689
    .line 690
    .line 691
    sget v3, Li2/l;->S1:I

    .line 692
    .line 693
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 694
    .line 695
    .line 696
    move-result-object v3

    .line 697
    check-cast v3, Landroid/widget/TextView;

    .line 698
    .line 699
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Y0;

    .line 700
    .line 701
    invoke-direct {v6, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Y0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 702
    .line 703
    .line 704
    invoke-virtual {v3, v6}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 705
    .line 706
    .line 707
    iget-object v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    invoke-static {v6}, Lcom/dactyl/scanner/DactylUi;->displayTagName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    .line 708
    .line 709
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 710
    .line 711
    .line 712
    iget-boolean v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 713
    .line 714
    if-eqz v6, :cond_6

    .line 715
    .line 716
    sget v6, Li2/j;->a:I

    .line 717
    .line 718
    invoke-virtual {v1, v6}, Landroid/content/Context;->getColor(I)I

    .line 719
    .line 720
    .line 721
    move-result v6

    .line 722
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setTextColor(I)V

    .line 723
    .line 724
    .line 725
    goto :goto_8

    .line 726
    :cond_6
    invoke-static {v1}, Lcom/dactyl/scanner/DactylUi;->primaryTextColor(Landroid/content/Context;)I

    move-result v6

    .line 739
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setTextColor(I)V

    .line 740
    .line 741
    .line 742
    :goto_8
    sget v3, Li2/l;->P1:I

    .line 743
    .line 744
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 745
    .line 746
    .line 747
    move-result-object v3

    .line 748
    check-cast v3, Landroid/widget/TextView;

    .line 749
    .line 750
    iget v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 751
    .line 752
    iget v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 753
    .line 754
    invoke-direct {v1, v6, v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E2(II)Ljava/lang/String;

    .line 755
    .line 756
    .line 757
    move-result-object v6

    .line 758
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 759
    .line 760
    .line 761
    sget v3, Li2/l;->R1:I

    .line 762
    .line 763
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 764
    .line 765
    .line 766
    move-result-object v3

    .line 767
    check-cast v3, Landroid/widget/TextView;

    .line 768
    .line 769
    iget-boolean v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 770
    .line 771
    const-string v7, " "

    .line 772
    .line 773
    const-string v8, "                 "

    .line 774
    .line 775
    if-eqz v6, :cond_8

    .line 776
    .line 777
    new-instance v6, Ljava/lang/StringBuilder;

    .line 778
    .line 779
    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    .line 780
    .line 781
    .line 782
    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 783
    .line 784
    .line 785
    sget v8, Li2/n;->w:I

    .line 786
    .line 787
    invoke-virtual {v1, v8}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    .line 788
    .line 789
    .line 790
    move-result-object v8

    .line 791
    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 792
    .line 793
    .line 794
    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 795
    .line 796
    .line 797
    iget-object v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 798
    .line 799
    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 800
    .line 801
    .line 802
    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 803
    .line 804
    .line 805
    move-result-object v6

    .line 806
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 807
    .line 808
    .line 809
    goto :goto_9

    .line 810
    :cond_8
    iget-boolean v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 811
    .line 812
    if-eqz v6, :cond_9

    .line 813
    .line 814
    new-instance v6, Ljava/lang/StringBuilder;

    .line 815
    .line 816
    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    .line 817
    .line 818
    .line 819
    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 820
    .line 821
    .line 822
    sget v8, Li2/n;->p:I

    .line 823
    .line 824
    invoke-virtual {v1, v8}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    .line 825
    .line 826
    .line 827
    move-result-object v8

    .line 828
    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 829
    .line 830
    .line 831
    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 832
    .line 833
    .line 834
    iget-object v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 835
    .line 836
    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 837
    .line 838
    .line 839
    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 840
    .line 841
    .line 842
    move-result-object v6

    .line 843
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 844
    .line 845
    .line 846
    goto :goto_9

    .line 847
    :cond_9
    new-instance v6, Ljava/lang/StringBuilder;

    .line 848
    .line 849
    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    .line 850
    .line 851
    .line 852
    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 853
    .line 854
    .line 855
    sget v8, Li2/n;->P:I

    .line 856
    .line 857
    invoke-virtual {v1, v8}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    .line 858
    .line 859
    .line 860
    move-result-object v8

    .line 861
    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 862
    .line 863
    .line 864
    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 865
    .line 866
    .line 867
    iget-object v7, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 868
    .line 869
    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 870
    .line 871
    .line 872
    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 873
    .line 874
    .line 875
    move-result-object v6

    .line 876
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 877
    .line 878
    .line 879
    :goto_9
    sget-object v6, Landroid/text/TextUtils$TruncateAt;->MARQUEE:Landroid/text/TextUtils$TruncateAt;

    .line 880
    .line 881
    invoke-virtual {v3, v6}, Landroid/widget/TextView;->setEllipsize(Landroid/text/TextUtils$TruncateAt;)V

    .line 882
    .line 883
    .line 884
    invoke-virtual {v3, v2}, Landroid/widget/TextView;->setSelected(Z)V

    .line 885
    .line 886
    .line 887
    sget v3, Li2/l;->c2:I

    .line 888
    .line 889
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 890
    .line 891
    .line 892
    move-result-object v3

    .line 893
    check-cast v3, Landroid/widget/RadioGroup;

    .line 894
    .line 895
    sget v6, Li2/l;->d2:I

    .line 896
    .line 897
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 898
    .line 899
    .line 900
    move-result-object v6

    .line 901
    check-cast v6, Landroid/widget/RadioButton;

    .line 902
    .line 903
    sget v7, Li2/l;->e2:I

    .line 904
    .line 905
    invoke-virtual {v0, v7}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 906
    .line 907
    .line 908
    move-result-object v7

    .line 909
    check-cast v7, Landroid/widget/RadioButton;

    .line 910
    .line 911
    iget-boolean v8, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    .line 912
    .line 913
    xor-int/2addr v8, v2

    .line 914
    invoke-virtual {v6, v8}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 915
    .line 916
    .line 917
    iget-boolean v8, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    .line 918
    .line 919
    invoke-virtual {v7, v8}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 920
    .line 921
    .line 922
    iget-boolean v8, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 923
    .line 924
    invoke-virtual {v6, v8}, Landroid/view/View;->setEnabled(Z)V

    .line 925
    .line 926
    .line 927
    iget-boolean v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 928
    .line 929
    invoke-virtual {v7, v6}, Landroid/view/View;->setEnabled(Z)V

    .line 930
    .line 931
    .line 932
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Z0;

    .line 933
    .line 934
    invoke-direct {v6, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$Z0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 935
    .line 936
    .line 937
    invoke-virtual {v3, v6}, Landroid/widget/RadioGroup;->setOnCheckedChangeListener(Landroid/widget/RadioGroup$OnCheckedChangeListener;)V

    .line 938
    .line 939
    .line 940
    iget-object v3, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 941
    .line 942
    invoke-virtual {v3, v0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 943
    .line 944
    .line 945
    move-object v3, v0

    .line 946
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;

    .line 947
    .line 948
    move v7, v2

    .line 949
    move-object v6, v12

    .line 950
    move-object v2, v15

    .line 951
    invoke-direct/range {v0 .. v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;[Lcom/winningi/www/aerox_scanner/AnimationImageButton;Landroid/view/View;Landroid/widget/TextView;Landroid/widget/TextView;[Landroid/widget/ImageView;)V

    .line 952
    .line 953
    .line 954
    invoke-virtual {v3, v0}, Landroid/view/View;->post(Ljava/lang/Runnable;)Z

    .line 955
    .line 956
    .line 957
    sget v0, Li2/l;->o1:I

    .line 958
    .line 959
    invoke-virtual {v3, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 960
    .line 961
    .line 962
    move-result-object v0

    .line 963
    check-cast v0, Landroid/widget/ScrollView;

    .line 964
    .line 965
    sget v2, Li2/l;->J0:I

    .line 966
    .line 967
    invoke-virtual {v3, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 968
    .line 969
    .line 970
    move-result-object v2

    .line 971
    check-cast v2, Lcom/winningi/www/aerox_scanner/AnimationImageView;

    .line 972
    .line 973
    iget-boolean v4, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M0:Z

    .line 974
    .line 975
    if-eqz v4, :cond_a

    .line 976
    .line 977
    invoke-virtual {v0, v7}, Landroid/widget/ScrollView;->setSmoothScrollingEnabled(Z)V

    .line 978
    .line 979
    .line 980
    new-instance v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$b1;

    .line 981
    .line 982
    invoke-direct {v4, v1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$b1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ScrollView;)V

    .line 983
    .line 984
    .line 985
    invoke-virtual {v0, v4}, Landroid/view/View;->post(Ljava/lang/Runnable;)Z

    .line 986
    .line 987
    .line 988
    :cond_a
    sget v4, Li2/l;->a1:I

    .line 989
    .line 990
    invoke-virtual {v3, v4}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 991
    .line 992
    .line 993
    move-result-object v3

    .line 994
    check-cast v3, Landroid/widget/LinearLayout;

    .line 995
    .line 996
    new-instance v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$d1;

    .line 997
    .line 998
    invoke-direct {v4, v1, v0, v3, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$d1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ScrollView;Landroid/widget/LinearLayout;Lcom/winningi/www/aerox_scanner/AnimationImageView;)V

    .line 999
    .line 1000
    .line 1001
    invoke-virtual {v0, v4}, Landroid/view/View;->post(Ljava/lang/Runnable;)Z

    .line 1002
    .line 1003
    .line 1004
    new-instance v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$e1;

    .line 1005
    .line 1006
    invoke-direct {v4, v1, v0, v3, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$e1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ScrollView;Landroid/widget/LinearLayout;Lcom/winningi/www/aerox_scanner/AnimationImageView;)V

    .line 1007
    .line 1008
    .line 1009
    invoke-virtual {v0, v4}, Landroid/view/View;->setOnScrollChangeListener(Landroid/view/View$OnScrollChangeListener;)V

    .line 1010
    .line 1011
    .line 1012
    return-void
.end method

.method static bridge synthetic x0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->r0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic x1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;F)V
    .locals 0

    .line 1
    iput p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->I0:F

    return-void
.end method

.method private x3(Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 9

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 2
    .line 3
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 4
    .line 5
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->k:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 6
    .line 7
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 8
    .line 9
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 10
    .line 11
    sget v1, Li2/l;->t1:I

    .line 12
    .line 13
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 14
    .line 15
    .line 16
    move-result-object v0

    .line 17
    check-cast v0, Landroid/widget/TextView;

    .line 18
    .line 19
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 20
    .line 21
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 22
    .line 23
    .line 24
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 25
    .line 26
    const/4 v1, 0x0

    .line 27
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 28
    .line 29
    .line 30
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R0:Ljava/lang/String;

    .line 31
    .line 32
    invoke-virtual {p2}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    .line 33
    .line 34
    .line 35
    move-result-object p1

    .line 36
    const/4 v0, 0x1

    .line 37
    invoke-virtual {p2, p1, v0}, Landroid/graphics/Bitmap;->copy(Landroid/graphics/Bitmap$Config;Z)Landroid/graphics/Bitmap;

    .line 38
    .line 39
    .line 40
    move-result-object p1

    .line 41
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T0:Landroid/graphics/Bitmap;

    .line 42
    .line 43
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 44
    .line 45
    iget v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 46
    .line 47
    sub-int/2addr v2, v0

    .line 48
    invoke-virtual {p1, v2}, Li2/b;->h(I)I

    .line 49
    .line 50
    .line 51
    move-result p1

    .line 52
    and-int/lit8 p1, p1, 0x10

    .line 53
    .line 54
    if-lez p1, :cond_0

    .line 55
    .line 56
    move p1, v0

    .line 57
    goto :goto_0

    .line 58
    :cond_0
    move p1, v1

    .line 59
    :goto_0
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e1:Z

    .line 60
    .line 61
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 62
    .line 63
    invoke-virtual {p1}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 64
    .line 65
    .line 66
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 67
    .line 68
    invoke-virtual {p1}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 69
    .line 70
    .line 71
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 72
    .line 73
    .line 74
    move-result-object p1

    .line 75
    sget v2, Li2/m;->m:I

    .line 76
    .line 77
    const/4 v3, 0x0

    .line 78
    invoke-virtual {p1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 79
    .line 80
    .line 81
    move-result-object p1

    .line 82
    sget v2, Li2/l;->V1:I

    .line 83
    .line 84
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 85
    .line 86
    .line 87
    move-result-object v2

    .line 88
    check-cast v2, Landroid/widget/TextView;

    .line 89
    .line 90
    iget v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 91
    .line 92
    invoke-static {p0, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R3(Landroid/content/Context;I)Ljava/lang/String;

    .line 93
    .line 94
    .line 95
    move-result-object v3

    .line 96
    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 97
    .line 98
    .line 99
    sget v2, Li2/l;->J1:I

    .line 100
    .line 101
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 102
    .line 103
    .line 104
    move-result-object v2

    .line 105
    move-object v8, v2

    .line 106
    check-cast v8, Landroid/widget/TextView;

    .line 107
    .line 108
    iget-boolean v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e1:Z

    .line 109
    .line 110
    if-eqz v2, :cond_1

    .line 111
    .line 112
    sget v2, Le2/u;->k:I

    .line 113
    .line 114
    goto :goto_1

    .line 115
    :cond_1
    sget v2, Li2/j;->p:I

    .line 116
    .line 117
    :goto_1
    invoke-virtual {p0, v2}, Landroid/content/Context;->getColor(I)I

    .line 118
    .line 119
    .line 120
    move-result v2

    .line 121
    invoke-virtual {v8, v2}, Landroid/widget/TextView;->setTextColor(I)V

    .line 122
    .line 123
    .line 124
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 125
    .line 126
    .line 127
    move-result-object v2

    .line 128
    iget-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->e1:Z

    .line 129
    .line 130
    if-eqz v3, :cond_2

    .line 131
    .line 132
    sget v3, Li2/n;->F:I

    .line 133
    .line 134
    goto :goto_2

    .line 135
    :cond_2
    sget v3, Li2/n;->C:I

    .line 136
    .line 137
    :goto_2
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 138
    .line 139
    .line 140
    move-result-object v2

    .line 141
    invoke-virtual {v8, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 142
    .line 143
    .line 144
    sget v2, Li2/l;->h:I

    .line 145
    .line 146
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 147
    .line 148
    .line 149
    move-result-object v2

    .line 150
    check-cast v2, Landroid/widget/Button;

    .line 151
    .line 152
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$c;

    .line 153
    .line 154
    invoke-direct {v3, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$c;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 155
    .line 156
    .line 157
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 158
    .line 159
    .line 160
    sget v2, Li2/l;->l0:I

    .line 161
    .line 162
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 163
    .line 164
    .line 165
    move-result-object v2

    .line 166
    move-object v5, v2

    .line 167
    check-cast v5, Landroid/widget/ImageView;

    .line 168
    .line 169
    sget v2, Li2/l;->m0:I

    .line 170
    .line 171
    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 172
    .line 173
    .line 174
    move-result-object v2

    .line 175
    move-object v6, v2

    .line 176
    check-cast v6, Landroid/widget/ImageView;

    .line 177
    .line 178
    new-instance v2, Landroid/graphics/drawable/BitmapDrawable;

    .line 179
    .line 180
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 181
    .line 182
    .line 183
    move-result-object v3

    .line 184
    invoke-direct {v2, v3, p2}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    .line 185
    .line 186
    .line 187
    invoke-virtual {v5, v2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 188
    .line 189
    .line 190
    sget-object p2, Landroid/widget/ImageView$ScaleType;->FIT_CENTER:Landroid/widget/ImageView$ScaleType;

    .line 191
    .line 192
    invoke-virtual {v5, p2}, Landroid/widget/ImageView;->setScaleType(Landroid/widget/ImageView$ScaleType;)V

    .line 193
    .line 194
    .line 195
    iget p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 196
    .line 197
    const/16 v2, 0xa

    .line 198
    .line 199
    if-le p2, v2, :cond_3

    .line 200
    .line 201
    move p2, v0

    .line 202
    goto :goto_3

    .line 203
    :cond_3
    move p2, v1

    .line 204
    :goto_3
    invoke-direct {p0, v5, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->y2(Landroid/widget/ImageView;Z)V

    .line 205
    .line 206
    .line 207
    sget p2, Li2/l;->i:I

    .line 208
    .line 209
    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 210
    .line 211
    .line 212
    move-result-object p2

    .line 213
    check-cast p2, Landroid/widget/Button;

    .line 214
    .line 215
    iget-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 216
    .line 217
    invoke-virtual {p2, v3}, Landroid/view/View;->setEnabled(Z)V

    .line 218
    .line 219
    .line 220
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$d;

    .line 221
    .line 222
    invoke-direct {v3, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$d;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 223
    .line 224
    .line 225
    invoke-virtual {p2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 226
    .line 227
    .line 228
    sget p2, Li2/l;->o:I

    .line 229
    .line 230
    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 231
    .line 232
    .line 233
    move-result-object p2

    .line 234
    check-cast p2, Landroid/widget/Button;

    .line 235
    .line 236
    iget-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 237
    .line 238
    invoke-virtual {p2, v3}, Landroid/view/View;->setEnabled(Z)V

    .line 239
    .line 240
    .line 241
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$e;

    .line 242
    .line 243
    invoke-direct {v3, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$e;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 244
    .line 245
    .line 246
    invoke-virtual {p2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 247
    .line 248
    .line 249
    sget p2, Li2/l;->y0:I

    .line 250
    .line 251
    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 252
    .line 253
    .line 254
    move-result-object p2

    .line 255
    move-object v7, p2

    .line 256
    check-cast v7, Landroidx/appcompat/widget/AppCompatImageView;

    .line 257
    .line 258
    const/4 p2, 0x4

    .line 259
    invoke-virtual {v7, p2}, Landroid/view/View;->setVisibility(I)V

    .line 260
    .line 261
    .line 262
    sget p2, Li2/l;->a0:I

    .line 263
    .line 264
    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 265
    .line 266
    .line 267
    move-result-object p2

    .line 268
    check-cast p2, Landroid/widget/Button;

    .line 269
    .line 270
    iget-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 271
    .line 272
    if-eqz v3, :cond_4

    .line 273
    .line 274
    iget v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 275
    .line 276
    if-gt v3, v2, :cond_4

    .line 277
    .line 278
    move v1, v0

    .line 279
    :cond_4
    invoke-virtual {p2, v1}, Landroid/view/View;->setEnabled(Z)V

    .line 280
    .line 281
    .line 282
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$f;

    .line 283
    .line 284
    move-object v4, p0

    .line 285
    invoke-direct/range {v3 .. v8}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$f;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroidx/appcompat/widget/AppCompatImageView;Landroid/widget/TextView;)V

    .line 286
    .line 287
    .line 288
    invoke-virtual {p2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 289
    .line 290
    .line 291
    sget p2, Li2/l;->j:I

    .line 292
    .line 293
    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 294
    .line 295
    .line 296
    move-result-object p2

    .line 297
    check-cast p2, Landroid/widget/Button;

    .line 298
    .line 299
    iget-boolean v0, v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h0:Z

    .line 300
    .line 301
    invoke-virtual {p2, v0}, Landroid/view/View;->setEnabled(Z)V

    .line 302
    .line 303
    .line 304
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$g;

    .line 305
    .line 306
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$g;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 307
    .line 308
    .line 309
    invoke-virtual {p2, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 310
    .line 311
    .line 312
    iget-object p2, v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 313
    .line 314
    invoke-virtual {p2, p1}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 315
    .line 316
    .line 317
    return-void
.end method

.method static bridge synthetic y0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g0:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic y1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b0:Ljava/lang/String;

    return-void
.end method

.method private y2(Landroid/widget/ImageView;Z)V
    .locals 8

    .line 1
    const/4 v0, 0x0

    .line 2
    invoke-virtual {p1, v0}, Landroid/view/View;->setAlpha(F)V

    .line 3
    .line 4
    .line 5
    const v0, 0x3dcccccd    # 0.1f

    .line 6
    .line 7
    .line 8
    invoke-virtual {p1, v0}, Landroid/view/View;->setScaleX(F)V

    .line 9
    .line 10
    .line 11
    invoke-virtual {p1, v0}, Landroid/view/View;->setScaleY(F)V

    .line 12
    .line 13
    .line 14
    const/high16 v0, -0x3ccc0000    # -180.0f

    .line 15
    .line 16
    const v1, 0x3ea8f5c3    # 0.33f

    .line 17
    .line 18
    .line 19
    const-wide/16 v2, 0x11b

    .line 20
    .line 21
    const/high16 v4, -0x3c790000    # -270.0f

    .line 22
    .line 23
    const/high16 v5, 0x3f800000    # 1.0f

    .line 24
    .line 25
    const-wide/16 v6, 0x352

    .line 26
    .line 27
    if-eqz p2, :cond_0

    .line 28
    .line 29
    invoke-virtual {p1, v4}, Landroid/view/View;->setRotation(F)V

    .line 30
    .line 31
    .line 32
    invoke-virtual {p1}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    .line 33
    .line 34
    .line 35
    move-result-object p2

    .line 36
    invoke-virtual {p2, v2, v3}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    .line 37
    .line 38
    .line 39
    move-result-object p2

    .line 40
    invoke-virtual {p2, v1}, Landroid/view/ViewPropertyAnimator;->alpha(F)Landroid/view/ViewPropertyAnimator;

    .line 41
    .line 42
    .line 43
    move-result-object p2

    .line 44
    invoke-virtual {p2, v5}, Landroid/view/ViewPropertyAnimator;->scaleX(F)Landroid/view/ViewPropertyAnimator;

    .line 45
    .line 46
    .line 47
    move-result-object p2

    .line 48
    invoke-virtual {p2, v5}, Landroid/view/ViewPropertyAnimator;->scaleY(F)Landroid/view/ViewPropertyAnimator;

    .line 49
    .line 50
    .line 51
    move-result-object p2

    .line 52
    invoke-virtual {p2, v0}, Landroid/view/ViewPropertyAnimator;->rotation(F)Landroid/view/ViewPropertyAnimator;

    .line 53
    .line 54
    .line 55
    move-result-object p2

    .line 56
    new-instance v0, Landroid/view/animation/LinearInterpolator;

    .line 57
    .line 58
    invoke-direct {v0}, Landroid/view/animation/LinearInterpolator;-><init>()V

    .line 59
    .line 60
    .line 61
    invoke-virtual {p2, v0}, Landroid/view/ViewPropertyAnimator;->setInterpolator(Landroid/animation/TimeInterpolator;)Landroid/view/ViewPropertyAnimator;

    .line 62
    .line 63
    .line 64
    move-result-object p2

    .line 65
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$l1;

    .line 66
    .line 67
    invoke-direct {v0, p0, p1, v6, v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$l1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageView;J)V

    .line 68
    .line 69
    .line 70
    invoke-virtual {p2, v0}, Landroid/view/ViewPropertyAnimator;->withEndAction(Ljava/lang/Runnable;)Landroid/view/ViewPropertyAnimator;

    .line 71
    .line 72
    .line 73
    return-void

    .line 74
    :cond_0
    invoke-virtual {p1, v4}, Landroid/view/View;->setRotationY(F)V

    .line 75
    .line 76
    .line 77
    invoke-virtual {p1}, Landroid/view/View;->animate()Landroid/view/ViewPropertyAnimator;

    .line 78
    .line 79
    .line 80
    move-result-object p2

    .line 81
    invoke-virtual {p2, v2, v3}, Landroid/view/ViewPropertyAnimator;->setDuration(J)Landroid/view/ViewPropertyAnimator;

    .line 82
    .line 83
    .line 84
    move-result-object p2

    .line 85
    invoke-virtual {p2, v1}, Landroid/view/ViewPropertyAnimator;->alpha(F)Landroid/view/ViewPropertyAnimator;

    .line 86
    .line 87
    .line 88
    move-result-object p2

    .line 89
    invoke-virtual {p2, v5}, Landroid/view/ViewPropertyAnimator;->scaleX(F)Landroid/view/ViewPropertyAnimator;

    .line 90
    .line 91
    .line 92
    move-result-object p2

    .line 93
    invoke-virtual {p2, v5}, Landroid/view/ViewPropertyAnimator;->scaleY(F)Landroid/view/ViewPropertyAnimator;

    .line 94
    .line 95
    .line 96
    move-result-object p2

    .line 97
    invoke-virtual {p2, v0}, Landroid/view/ViewPropertyAnimator;->rotationY(F)Landroid/view/ViewPropertyAnimator;

    .line 98
    .line 99
    .line 100
    move-result-object p2

    .line 101
    new-instance v0, Landroid/view/animation/LinearInterpolator;

    .line 102
    .line 103
    invoke-direct {v0}, Landroid/view/animation/LinearInterpolator;-><init>()V

    .line 104
    .line 105
    .line 106
    invoke-virtual {p2, v0}, Landroid/view/ViewPropertyAnimator;->setInterpolator(Landroid/animation/TimeInterpolator;)Landroid/view/ViewPropertyAnimator;

    .line 107
    .line 108
    .line 109
    move-result-object p2

    .line 110
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$m1;

    .line 111
    .line 112
    invoke-direct {v0, p0, p1, v6, v7}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$m1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageView;J)V

    .line 113
    .line 114
    .line 115
    invoke-virtual {p2, v0}, Landroid/view/ViewPropertyAnimator;->withEndAction(Ljava/lang/Runnable;)Landroid/view/ViewPropertyAnimator;

    .line 116
    .line 117
    .line 118
    return-void
.end method

.method private y3()V
    .locals 14

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 2
    .line 3
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 4
    .line 5
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->l:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 6
    .line 7
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 8
    .line 9
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 10
    .line 11
    sget v1, Li2/l;->t1:I

    .line 12
    .line 13
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 14
    .line 15
    .line 16
    move-result-object v0

    .line 17
    check-cast v0, Landroid/widget/TextView;

    .line 18
    .line 19
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 20
    .line 21
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 22
    .line 23
    .line 24
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 25
    .line 26
    const/4 v1, 0x0

    .line 27
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 28
    .line 29
    .line 30
    const/4 v0, 0x0

    .line 31
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z0:F

    .line 32
    .line 33
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a1:F

    .line 34
    .line 35
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b1:F

    .line 36
    .line 37
    iput v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c1:F

    .line 38
    .line 39
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 40
    .line 41
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 42
    .line 43
    .line 44
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 45
    .line 46
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 47
    .line 48
    .line 49
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 50
    .line 51
    .line 52
    move-result-object v0

    .line 53
    sget v2, Li2/m;->n:I

    .line 54
    .line 55
    const/4 v3, 0x0

    .line 56
    invoke-virtual {v0, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 57
    .line 58
    .line 59
    move-result-object v0

    .line 60
    sget v2, Li2/l;->V1:I

    .line 61
    .line 62
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 63
    .line 64
    .line 65
    move-result-object v2

    .line 66
    check-cast v2, Landroid/widget/TextView;

    .line 67
    .line 68
    iget v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 69
    .line 70
    invoke-static {p0, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R3(Landroid/content/Context;I)Ljava/lang/String;

    .line 71
    .line 72
    .line 73
    move-result-object v3

    .line 74
    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 75
    .line 76
    .line 77
    sget v2, Li2/l;->p1:I

    .line 78
    .line 79
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 80
    .line 81
    .line 82
    move-result-object v2

    .line 83
    move-object v5, v2

    .line 84
    check-cast v5, Landroid/widget/SeekBar;

    .line 85
    .line 86
    sget v2, Li2/l;->h:I

    .line 87
    .line 88
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 89
    .line 90
    .line 91
    move-result-object v2

    .line 92
    check-cast v2, Landroid/widget/Button;

    .line 93
    .line 94
    iget-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T0:Landroid/graphics/Bitmap;

    .line 95
    .line 96
    invoke-virtual {v3}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    .line 97
    .line 98
    .line 99
    move-result-object v4

    .line 100
    const/4 v6, 0x1

    .line 101
    invoke-virtual {v3, v4, v6}, Landroid/graphics/Bitmap;->copy(Landroid/graphics/Bitmap$Config;Z)Landroid/graphics/Bitmap;

    .line 102
    .line 103
    .line 104
    move-result-object v3

    .line 105
    iput-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d1:Landroid/graphics/Bitmap;

    .line 106
    .line 107
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$h;

    .line 108
    .line 109
    invoke-direct {v3, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$h;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 110
    .line 111
    .line 112
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 113
    .line 114
    .line 115
    sget v2, Li2/l;->o:I

    .line 116
    .line 117
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 118
    .line 119
    .line 120
    move-result-object v2

    .line 121
    check-cast v2, Landroid/widget/ImageButton;

    .line 122
    .line 123
    invoke-virtual {v2, v1}, Landroid/view/View;->setEnabled(Z)V

    .line 124
    .line 125
    .line 126
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$i;

    .line 127
    .line 128
    invoke-direct {v3, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$i;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 129
    .line 130
    .line 131
    invoke-virtual {v2, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 132
    .line 133
    .line 134
    sget v3, Li2/l;->l0:I

    .line 135
    .line 136
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 137
    .line 138
    .line 139
    move-result-object v3

    .line 140
    check-cast v3, Landroid/widget/ImageView;

    .line 141
    .line 142
    new-instance v4, Landroid/graphics/drawable/BitmapDrawable;

    .line 143
    .line 144
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 145
    .line 146
    .line 147
    move-result-object v7

    .line 148
    iget-object v8, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d1:Landroid/graphics/Bitmap;

    .line 149
    .line 150
    invoke-direct {v4, v7, v8}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    .line 151
    .line 152
    .line 153
    invoke-virtual {v3, v4}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 154
    .line 155
    .line 156
    iget v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 157
    .line 158
    const/16 v7, 0xa

    .line 159
    .line 160
    if-le v4, v7, :cond_0

    .line 161
    .line 162
    move v4, v6

    .line 163
    goto :goto_0

    .line 164
    :cond_0
    move v4, v1

    .line 165
    :goto_0
    invoke-direct {p0, v3, v4}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->y2(Landroid/widget/ImageView;Z)V

    .line 166
    .line 167
    .line 168
    invoke-virtual {v5, v1}, Landroid/view/View;->setEnabled(Z)V

    .line 169
    .line 170
    .line 171
    iput v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y0:I

    .line 172
    .line 173
    new-instance v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j;

    .line 174
    .line 175
    invoke-direct {v4, p0, v3, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/ImageView;Landroid/widget/ImageButton;)V

    .line 176
    .line 177
    .line 178
    invoke-virtual {v5, v4}, Landroid/widget/SeekBar;->setOnSeekBarChangeListener(Landroid/widget/SeekBar$OnSeekBarChangeListener;)V

    .line 179
    .line 180
    .line 181
    sget v2, Li2/l;->i2:I

    .line 182
    .line 183
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 184
    .line 185
    .line 186
    move-result-object v2

    .line 187
    move-object v10, v2

    .line 188
    check-cast v10, Landroid/widget/TextView;

    .line 189
    .line 190
    sget v2, Li2/l;->h2:I

    .line 191
    .line 192
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 193
    .line 194
    .line 195
    move-result-object v2

    .line 196
    move-object v11, v2

    .line 197
    check-cast v11, Landroid/widget/TextView;

    .line 198
    .line 199
    sget v2, Li2/l;->g2:I

    .line 200
    .line 201
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 202
    .line 203
    .line 204
    move-result-object v2

    .line 205
    move-object v12, v2

    .line 206
    check-cast v12, Landroid/widget/TextView;

    .line 207
    .line 208
    sget v2, Li2/l;->f2:I

    .line 209
    .line 210
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 211
    .line 212
    .line 213
    move-result-object v2

    .line 214
    move-object v13, v2

    .line 215
    check-cast v13, Landroid/widget/TextView;

    .line 216
    .line 217
    sget v2, Li2/l;->n:I

    .line 218
    .line 219
    invoke-virtual {v0, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 220
    .line 221
    .line 222
    move-result-object v2

    .line 223
    check-cast v2, Landroid/widget/ImageButton;

    .line 224
    .line 225
    sget v3, Li2/l;->m:I

    .line 226
    .line 227
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 228
    .line 229
    .line 230
    move-result-object v3

    .line 231
    move-object v7, v3

    .line 232
    check-cast v7, Landroid/widget/ImageButton;

    .line 233
    .line 234
    sget v3, Li2/l;->l:I

    .line 235
    .line 236
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 237
    .line 238
    .line 239
    move-result-object v3

    .line 240
    move-object v8, v3

    .line 241
    check-cast v8, Landroid/widget/ImageButton;

    .line 242
    .line 243
    sget v3, Li2/l;->k:I

    .line 244
    .line 245
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 246
    .line 247
    .line 248
    move-result-object v3

    .line 249
    move-object v9, v3

    .line 250
    check-cast v9, Landroid/widget/ImageButton;

    .line 251
    .line 252
    invoke-static {p0}, Lf2/e;->a(Landroid/content/Context;)Lf2/e;

    .line 253
    .line 254
    .line 255
    move-result-object v3

    .line 256
    invoke-virtual {v3}, Lf2/e;->b()I

    .line 257
    .line 258
    .line 259
    move-result v3

    .line 260
    const/4 v4, 0x3

    .line 261
    if-ne v4, v3, :cond_1

    .line 262
    .line 263
    move v1, v6

    .line 264
    :cond_1
    xor-int/lit8 v3, v1, 0x1

    .line 265
    .line 266
    invoke-virtual {v2, v3}, Landroid/view/View;->setEnabled(Z)V

    .line 267
    .line 268
    .line 269
    xor-int/2addr v1, v6

    .line 270
    invoke-virtual {v7, v1}, Landroid/view/View;->setEnabled(Z)V

    .line 271
    .line 272
    .line 273
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k;

    .line 274
    .line 275
    move-object v4, p0

    .line 276
    move-object v6, v2

    .line 277
    invoke-direct/range {v3 .. v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/SeekBar;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;)V

    .line 278
    .line 279
    .line 280
    invoke-virtual {v6, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 281
    .line 282
    .line 283
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$m;

    .line 284
    .line 285
    invoke-direct/range {v3 .. v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$m;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/SeekBar;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;)V

    .line 286
    .line 287
    .line 288
    invoke-virtual {v7, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 289
    .line 290
    .line 291
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$n;

    .line 292
    .line 293
    invoke-direct/range {v3 .. v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$n;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/SeekBar;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;)V

    .line 294
    .line 295
    .line 296
    invoke-virtual {v8, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 297
    .line 298
    .line 299
    new-instance v3, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o;

    .line 300
    .line 301
    invoke-direct/range {v3 .. v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/SeekBar;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/ImageButton;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;)V

    .line 302
    .line 303
    .line 304
    invoke-virtual {v9, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 305
    .line 306
    .line 307
    iget-object v1, v4, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 308
    .line 309
    invoke-virtual {v1, v0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 310
    .line 311
    .line 312
    return-void
.end method

.method static bridge synthetic z0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Landroid/widget/RelativeLayout;
    .locals 0

    .line 1
    iget-object p0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R:Landroid/widget/RelativeLayout;

    return-object p0
.end method

.method static bridge synthetic z1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->c0:Ljava/lang/String;

    return-void
.end method

.method private z2()V
    .locals 4

    invoke-static {p0}, Lcom/dactyl/scanner/DactylShell;->back(Landroid/app/Activity;)Z
    move-result v0
    if-eqz v0, :legacy_back
    return-void
    :legacy_back

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 2
    .line 3
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 4
    .line 5
    if-ne v0, v1, :cond_0

    .line 6
    .line 7
    invoke-super {p0}, Landroidx/activity/ComponentActivity;->onBackPressed()V

    .line 8
    .line 9
    .line 10
    return-void

    .line 11
    :cond_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 12
    .line 13
    invoke-virtual {v0}, Ljava/lang/Enum;->ordinal()I

    .line 14
    .line 15
    .line 16
    move-result v0

    .line 17
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 18
    .line 19
    invoke-virtual {v2}, Ljava/lang/Enum;->ordinal()I

    .line 20
    .line 21
    .line 22
    move-result v2

    .line 23
    const/4 v3, 0x0

    .line 24
    if-ge v0, v2, :cond_1

    .line 25
    .line 26
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 27
    .line 28
    if-ne v0, v1, :cond_1

    .line 29
    .line 30
    invoke-direct {p0, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E3(I)V

    .line 31
    .line 32
    .line 33
    return-void

    .line 34
    :cond_1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 35
    .line 36
    invoke-virtual {v0}, Ljava/lang/Enum;->ordinal()I

    .line 37
    .line 38
    .line 39
    move-result v0

    .line 40
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 41
    .line 42
    invoke-virtual {v1}, Ljava/lang/Enum;->ordinal()I

    .line 43
    .line 44
    .line 45
    move-result v1

    .line 46
    if-ge v0, v1, :cond_2

    .line 47
    .line 48
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 49
    .line 50
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->g:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 51
    .line 52
    if-ne v0, v1, :cond_2

    .line 53
    .line 54
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C3()V

    .line 55
    .line 56
    .line 57
    return-void

    .line 58
    :cond_2
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 59
    .line 60
    invoke-virtual {v0}, Ljava/lang/Enum;->ordinal()I

    .line 61
    .line 62
    .line 63
    move-result v0

    .line 64
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 65
    .line 66
    invoke-virtual {v1}, Ljava/lang/Enum;->ordinal()I

    .line 67
    .line 68
    .line 69
    move-result v1

    .line 70
    if-ge v0, v1, :cond_3

    .line 71
    .line 72
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 73
    .line 74
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->h:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 75
    .line 76
    if-ne v0, v1, :cond_3

    .line 77
    .line 78
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 79
    .line 80
    invoke-direct {p0, v0, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->z3(Ljava/lang/String;Z)V

    .line 81
    .line 82
    .line 83
    return-void

    .line 84
    :cond_3
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 85
    .line 86
    invoke-virtual {v0}, Ljava/lang/Enum;->ordinal()I

    .line 87
    .line 88
    .line 89
    move-result v0

    .line 90
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 91
    .line 92
    invoke-virtual {v1}, Ljava/lang/Enum;->ordinal()I

    .line 93
    .line 94
    .line 95
    move-result v1

    .line 96
    if-ge v0, v1, :cond_4

    .line 97
    .line 98
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 99
    .line 100
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 101
    .line 102
    if-ne v0, v1, :cond_4

    .line 103
    .line 104
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w3()V

    .line 105
    .line 106
    .line 107
    return-void

    .line 108
    :cond_4
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 109
    .line 110
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->f:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 111
    .line 112
    if-ne v0, v1, :cond_5

    .line 113
    .line 114
    invoke-direct {p0, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E3(I)V

    .line 115
    .line 116
    .line 117
    return-void

    .line 118
    :cond_5
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->g:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 119
    .line 120
    if-ne v0, v1, :cond_6

    .line 121
    .line 122
    invoke-direct {p0, v3}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E3(I)V

    .line 123
    .line 124
    .line 125
    return-void

    .line 126
    :cond_6
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->h:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 127
    .line 128
    if-ne v0, v1, :cond_7

    .line 129
    .line 130
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C3()V

    .line 131
    .line 132
    .line 133
    return-void

    .line 134
    :cond_7
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->i:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 135
    .line 136
    if-ne v0, v1, :cond_8

    .line 137
    .line 138
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C3()V

    .line 139
    .line 140
    .line 141
    return-void

    .line 142
    :cond_8
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->k:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 143
    .line 144
    if-ne v0, v1, :cond_9

    .line 145
    .line 146
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w3()V

    .line 147
    .line 148
    .line 149
    return-void

    .line 150
    :cond_9
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->l:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 151
    .line 152
    if-ne v0, v1, :cond_b

    .line 153
    .line 154
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 155
    .line 156
    const v1, 0x0

    .line 157
    .line 158
    .line 159
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 160
    .line 161
    .line 162
    invoke-virtual {v0, v3}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 163
    .line 164
    .line 165
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 166
    .line 167
    .line 168
    move-result-object v1

    .line 169
    sget v2, Li2/k;->g:I

    .line 170
    .line 171
    const/4 v3, 0x0

    .line 172
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 173
    .line 174
    .line 175
    move-result-object v1

    .line 176
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 177
    .line 178
    .line 179
    new-instance v1, Ljava/lang/StringBuilder;

    .line 180
    .line 181
    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    .line 182
    .line 183
    .line 184
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 185
    .line 186
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 187
    .line 188
    .line 189
    const-string v2, " : "

    .line 190
    .line 191
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 192
    .line 193
    .line 194
    iget v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 195
    .line 196
    invoke-static {p0, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R3(Landroid/content/Context;I)Ljava/lang/String;

    .line 197
    .line 198
    .line 199
    move-result-object v2

    .line 200
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 201
    .line 202
    .line 203
    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 204
    .line 205
    .line 206
    move-result-object v1

    .line 207
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 208
    .line 209
    .line 210
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 211
    .line 212
    .line 213
    move-result-object v1

    .line 214
    sget v2, Li2/n;->r:I

    .line 215
    .line 216
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 217
    .line 218
    .line 219
    move-result-object v1

    .line 220
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 221
    .line 222
    .line 223
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 224
    .line 225
    .line 226
    move-result-object v1

    .line 227
    sget v2, Li2/n;->j:I

    .line 228
    .line 229
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 230
    .line 231
    .line 232
    move-result-object v1

    .line 233
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$v0;

    .line 234
    .line 235
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$v0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 236
    .line 237
    .line 238
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 239
    .line 240
    .line 241
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 242
    .line 243
    .line 244
    move-result-object v1

    .line 245
    sget v2, Li2/n;->i:I

    .line 246
    .line 247
    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 248
    .line 249
    .line 250
    move-result-object v1

    .line 251
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$G0;

    .line 252
    .line 253
    invoke-direct {v2, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$G0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 254
    .line 255
    .line 256
    invoke-virtual {v0, v1, v2}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 257
    .line 258
    .line 259
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 260
    .line 261
    .line 262
    move-result v1

    .line 263
    if-nez v1, :cond_c

    .line 264
    .line 265
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 266
    .line 267
    .line 268
    move-result-object v0

    .line 269
    if-eqz v0, :cond_c

    .line 270
    .line 271
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 272
    .line 273
    .line 274
    move-result-object v1

    .line 275
    if-eqz v1, :cond_a

    .line 276
    .line 277
    const/high16 v2, 0x3f400000    # 0.75f

    .line 278
    .line 279
    invoke-virtual {v1, v2}, Landroid/view/Window;->setDimAmount(F)V

    .line 280
    .line 281
    .line 282
    :cond_a
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$R0;

    .line 283
    .line 284
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$R0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 285
    .line 286
    .line 287
    invoke-virtual {v0, v1}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 288
    .line 289
    .line 290
    invoke-virtual {v0}, Landroid/app/Dialog;->show()V

    .line 291
    .line 292
    .line 293
    sput-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 294
    .line 295
    return-void

    .line 296
    :cond_b
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->m:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 297
    .line 298
    if-ne v0, v1, :cond_c

    .line 299
    .line 300
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C3()V

    .line 301
    .line 302
    .line 303
    :cond_c
    return-void
.end method

.method private z3(Ljava/lang/String;Z)V
    .locals 16

    .line 1
    move-object/from16 v1, p0

    # Resolve the default before replacing the current screen. Edits keep their name.
    const/4 v15, 0x0
    if-eqz p1, :allocate_profile
    invoke-virtual/range {p1 .. p1}, Ljava/lang/String;->length()I
    move-result v0
    const/4 v2, 0x3
    if-ge v0, v2, :profile_ready

    :allocate_profile
    invoke-direct {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->D2()Ljava/lang/String;
    move-result-object v15
    if-nez v15, :profile_ready
    invoke-static {v1}, Lcom/dactyl/scanner/ThemeManager;->isFrench(Landroid/content/Context;)Z
    move-result v0
    if-eqz v0, :profile_error_en
    const-string v0, "Impossible de lire les profils. R?essayez."
    goto :profile_error

    :profile_error_en
    const-string v0, "Cannot read profiles. Try again."

    :profile_error
    invoke-virtual {v1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V
    return-void

    :profile_ready
    .line 2
    .line 3
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 4
    .line 5
    iput-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 6
    .line 7
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;->h:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 8
    .line 9
    iput-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;

    .line 10
    .line 11
    invoke-direct {v1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$o1;)V

    .line 12
    .line 13
    .line 14
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->W:Landroid/view/View;

    .line 15
    .line 16
    const/4 v2, 0x0

    .line 17
    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    .line 18
    .line 19
    .line 20
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 21
    .line 22
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViews()V

    .line 23
    .line 24
    .line 25
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 26
    .line 27
    invoke-virtual {v0}, Landroid/view/ViewGroup;->removeAllViewsInLayout()V

    .line 28
    .line 29
    .line 30
    invoke-virtual {v1}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 31
    .line 32
    .line 33
    move-result-object v0

    .line 34
    sget v3, Li2/m;->o:I

    .line 35
    .line 36
    const/4 v4, 0x0

    .line 37
    invoke-virtual {v0, v3, v4}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 38
    .line 39
    .line 40
    move-result-object v0

    .line 41
    sget v3, Li2/l;->N:I

    .line 42
    .line 43
    invoke-virtual {v0, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 44
    .line 45
    .line 46
    move-result-object v3

    .line 47
    check-cast v3, Landroid/widget/EditText;

    .line 48
    .line 49
    sget v5, Li2/l;->P1:I

    .line 50
    .line 51
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 52
    .line 53
    .line 54
    move-result-object v5

    .line 55
    check-cast v5, Landroid/widget/TextView;

    .line 56
    .line 57
    sget v6, Li2/l;->m1:I

    .line 58
    .line 59
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 60
    .line 61
    .line 62
    move-result-object v6

    .line 63
    check-cast v6, Landroid/widget/RadioGroup;

    .line 64
    .line 65
    sget v7, Li2/l;->l1:I

    .line 66
    .line 67
    invoke-virtual {v0, v7}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 68
    .line 69
    .line 70
    move-result-object v7

    .line 71
    check-cast v7, Landroid/widget/RadioGroup;

    .line 72
    .line 73
    sget v8, Li2/l;->h:I

    .line 74
    .line 75
    invoke-virtual {v0, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 76
    .line 77
    .line 78
    move-result-object v8

    .line 79
    check-cast v8, Landroid/widget/Button;

    .line 80
    .line 81
    sget v9, Li2/l;->K:I

    .line 82
    .line 83
    invoke-virtual {v0, v9}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 84
    .line 85
    .line 86
    move-result-object v9

    .line 87
    check-cast v9, Landroid/widget/EditText;

    .line 88
    .line 89
    sget v10, Li2/l;->j2:I

    .line 90
    .line 91
    invoke-virtual {v0, v10}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 92
    .line 93
    .line 94
    move-result-object v10

    .line 95
    check-cast v10, Landroid/widget/TextView;

    .line 96
    .line 97
    const/4 v11, 0x3

    .line 98
    const/4 v12, 0x1

    .line 99
    if-eqz p1, :cond_3

    .line 100
    .line 101
    invoke-virtual/range {p1 .. p1}, Ljava/lang/String;->length()I

    .line 102
    .line 103
    .line 104
    move-result v13

    .line 105
    if-lt v13, v11, :cond_3

    .line 106
    .line 107
    invoke-direct/range {p0 .. p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P2(Ljava/lang/String;)Ljava/lang/String;

    .line 108
    .line 109
    .line 110
    move-result-object v13

    .line 111
    invoke-direct {v1, v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->g3(Ljava/lang/String;)Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;

    .line 112
    .line 113
    .line 114
    move-result-object v13

    .line 115
    if-eqz v13, :cond_0

    .line 116
    .line 117
    invoke-direct {v1, v13}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->T3(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$q1;)V

    .line 118
    .line 119
    .line 120
    invoke-virtual {v8, v12}, Landroid/view/View;->setEnabled(Z)V

    .line 121
    .line 122
    .line 123
    :cond_0
    iget-object v13, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 124
    .line 125
    invoke-virtual {v3, v13}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 126
    .line 127
    .line 128
    iget v13, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 129
    .line 130
    iget v14, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 131
    .line 132
    add-int/2addr v13, v14

    .line 133
    if-nez v13, :cond_1

    .line 134
    .line 135
    move v13, v12

    .line 136
    goto :goto_0

    .line 137
    :cond_1
    move v13, v2

    .line 138
    :goto_0
    invoke-virtual {v3, v13}, Landroid/view/View;->setEnabled(Z)V

    .line 139
    .line 140
    .line 141
    iget v13, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 142
    .line 143
    iget v14, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 144
    .line 145
    add-int/2addr v13, v14

    .line 146
    if-nez v13, :cond_2

    .line 147
    .line 148
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 149
    .line 150
    .line 151
    move-result-object v13

    .line 152
    sget v14, Le2/u;->k:I

    .line 153
    .line 154
    :goto_1
    invoke-virtual {v13, v14, v4}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    .line 155
    .line 156
    .line 157
    move-result v4

    .line 158
    goto :goto_2

    .line 159
    :cond_2
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 160
    .line 161
    .line 162
    move-result-object v13

    .line 163
    sget v14, Le2/u;->l:I

    .line 164
    .line 165
    goto :goto_1

    .line 166
    :goto_2
    invoke-virtual {v3, v4}, Landroid/widget/TextView;->setTextColor(I)V

    .line 167
    .line 168
    .line 169
    move v4, v2

    .line 170
    goto :goto_3

    .line 171
    :cond_3
    invoke-direct {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w2()V

    .line 172
    .line 173
    .line 174
    move-object v4, v15

    .line 178
    iput-object v4, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 179
    .line 180
    invoke-virtual {v3, v4}, Landroid/widget/TextView;->setHint(Ljava/lang/CharSequence;)V

    .line 181
    .line 182
    .line 183
    invoke-virtual {v8, v2}, Landroid/view/View;->setEnabled(Z)V

    .line 184
    .line 185
    .line 186
    move v4, v12

    .line 187
    :goto_3
    iget v13, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 188
    .line 189
    iget v14, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 190
    .line 191
    invoke-direct {v1, v13, v14}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->E2(II)Ljava/lang/String;

    .line 192
    .line 193
    .line 194
    move-result-object v13

    .line 195
    invoke-virtual {v5, v13}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 196
    .line 197
    .line 198
    iget-object v13, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->n0:Ljava/lang/String;

    .line 199
    .line 200
    invoke-virtual {v9, v13}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 201
    .line 202
    .line 203
    new-instance v13, Ljava/lang/StringBuilder;

    .line 204
    .line 205
    invoke-direct {v13}, Ljava/lang/StringBuilder;-><init>()V

    .line 206
    .line 207
    .line 208
    invoke-virtual {v9}, Landroid/widget/TextView;->length()I

    .line 209
    .line 210
    .line 211
    move-result v14

    .line 212
    invoke-virtual {v13, v14}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 213
    .line 214
    .line 215
    const-string v14, "/100"

    .line 216
    .line 217
    invoke-virtual {v13, v14}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 218
    .line 219
    .line 220
    invoke-virtual {v13}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 221
    .line 222
    .line 223
    move-result-object v13

    .line 224
    invoke-virtual {v10, v13}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 225
    .line 226
    .line 227
    new-instance v13, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$A0;

    .line 228
    .line 229
    invoke-direct {v13, v1, v3, v8}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$A0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/EditText;Landroid/widget/Button;)V

    .line 230
    .line 231
    .line 232
    invoke-virtual {v3, v13}, Landroid/widget/TextView;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 233
    .line 234
    .line 235
    new-instance v13, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$B0;

    .line 236
    .line 237
    invoke-direct {v13, v1, v3, v9, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$B0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/EditText;Landroid/widget/EditText;Landroid/view/View;)V

    .line 238
    .line 239
    .line 240
    invoke-virtual {v0, v13}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 241
    .line 242
    .line 243
    new-instance v13, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$C0;

    .line 244
    .line 245
    invoke-direct {v13, v1, v8, v5}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$C0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/Button;Landroid/widget/TextView;)V

    .line 246
    .line 247
    .line 248
    invoke-virtual {v6, v13}, Landroid/widget/RadioGroup;->setOnCheckedChangeListener(Landroid/widget/RadioGroup$OnCheckedChangeListener;)V

    .line 249
    .line 250
    .line 251
    sget v6, Li2/l;->k1:I

    .line 252
    .line 253
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 254
    .line 255
    .line 256
    move-result-object v6

    .line 257
    check-cast v6, Landroid/widget/RadioButton;

    .line 258
    .line 259
    sget v13, Li2/l;->j1:I

    .line 260
    .line 261
    invoke-virtual {v0, v13}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 262
    .line 263
    .line 264
    move-result-object v13

    .line 265
    check-cast v13, Landroid/widget/RadioButton;

    .line 266
    .line 267
    iget v14, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 268
    .line 269
    if-nez v14, :cond_4

    .line 270
    .line 271
    move v14, v12

    .line 272
    goto :goto_4

    .line 273
    :cond_4
    move v14, v2

    .line 274
    :goto_4
    invoke-virtual {v6, v14}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 275
    .line 276
    .line 277
    iget v14, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0:I

    .line 278
    .line 279
    if-ne v14, v12, :cond_5

    .line 280
    .line 281
    move v14, v12

    .line 282
    goto :goto_5

    .line 283
    :cond_5
    move v14, v2

    .line 284
    :goto_5
    invoke-virtual {v13, v14}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 285
    .line 286
    .line 287
    iget v14, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 288
    .line 289
    iget v15, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 290
    .line 291
    add-int/2addr v14, v15

    .line 292
    if-nez v14, :cond_6

    .line 293
    .line 294
    move v14, v12

    .line 295
    goto :goto_6

    .line 296
    :cond_6
    move v14, v2

    .line 297
    :goto_6
    invoke-virtual {v6, v14}, Landroid/view/View;->setEnabled(Z)V

    .line 298
    .line 299
    .line 300
    iget v6, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 301
    .line 302
    iget v14, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 303
    .line 304
    add-int/2addr v6, v14

    .line 305
    if-nez v6, :cond_7

    .line 306
    .line 307
    move v6, v12

    .line 308
    goto :goto_7

    .line 309
    :cond_7
    move v6, v2

    .line 310
    :goto_7
    invoke-virtual {v13, v6}, Landroid/view/View;->setEnabled(Z)V

    .line 311
    .line 312
    .line 313
    new-instance v6, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$D0;

    .line 314
    .line 315
    invoke-direct {v6, v1, v5}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$D0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/TextView;)V

    .line 316
    .line 317
    .line 318
    invoke-virtual {v7, v6}, Landroid/widget/RadioGroup;->setOnCheckedChangeListener(Landroid/widget/RadioGroup$OnCheckedChangeListener;)V

    .line 319
    .line 320
    .line 321
    sget v5, Li2/l;->e1:I

    .line 322
    .line 323
    invoke-virtual {v0, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 324
    .line 325
    .line 326
    move-result-object v5

    .line 327
    check-cast v5, Landroid/widget/RadioButton;

    .line 328
    .line 329
    sget v6, Li2/l;->f1:I

    .line 330
    .line 331
    invoke-virtual {v0, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 332
    .line 333
    .line 334
    move-result-object v6

    .line 335
    check-cast v6, Landroid/widget/RadioButton;

    .line 336
    .line 337
    sget v7, Li2/l;->g1:I

    .line 338
    .line 339
    invoke-virtual {v0, v7}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 340
    .line 341
    .line 342
    move-result-object v7

    .line 343
    check-cast v7, Landroid/widget/RadioButton;

    .line 344
    .line 345
    sget v13, Li2/l;->h1:I

    .line 346
    .line 347
    invoke-virtual {v0, v13}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 348
    .line 349
    .line 350
    move-result-object v13

    .line 351
    check-cast v13, Landroid/widget/RadioButton;

    .line 352
    .line 353
    sget v14, Li2/l;->i1:I

    .line 354
    .line 355
    invoke-virtual {v0, v14}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 356
    .line 357
    .line 358
    move-result-object v14

    .line 359
    check-cast v14, Landroid/widget/RadioButton;

    .line 360
    .line 361
    iget v15, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 362
    .line 363
    const/4 v2, 0x2

    .line 364
    if-ne v15, v2, :cond_8

    .line 365
    .line 366
    move v2, v12

    .line 367
    goto :goto_8

    .line 368
    :cond_8
    const/4 v2, 0x0

    .line 369
    :goto_8
    invoke-virtual {v5, v2}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 370
    .line 371
    .line 372
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 373
    .line 374
    if-ne v2, v11, :cond_9

    .line 375
    .line 376
    move v2, v12

    .line 377
    goto :goto_9

    .line 378
    :cond_9
    const/4 v2, 0x0

    .line 379
    :goto_9
    invoke-virtual {v6, v2}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 380
    .line 381
    .line 382
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 383
    .line 384
    const/4 v11, 0x4

    .line 385
    if-ne v2, v11, :cond_a

    .line 386
    .line 387
    move v2, v12

    .line 388
    goto :goto_a

    .line 389
    :cond_a
    const/4 v2, 0x0

    .line 390
    :goto_a
    invoke-virtual {v7, v2}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 391
    .line 392
    .line 393
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 394
    .line 395
    const/4 v11, 0x5

    .line 396
    if-ne v2, v11, :cond_b

    .line 397
    .line 398
    move v2, v12

    .line 399
    goto :goto_b

    .line 400
    :cond_b
    const/4 v2, 0x0

    .line 401
    :goto_b
    invoke-virtual {v13, v2}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 402
    .line 403
    .line 404
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l0:I

    .line 405
    .line 406
    const/4 v11, 0x6

    .line 407
    if-ne v2, v11, :cond_c

    .line 408
    .line 409
    move v2, v12

    .line 410
    goto :goto_c

    .line 411
    :cond_c
    const/4 v2, 0x0

    .line 412
    :goto_c
    invoke-virtual {v14, v2}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 413
    .line 414
    .line 415
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 416
    .line 417
    iget v11, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 418
    .line 419
    add-int/2addr v2, v11

    .line 420
    if-nez v2, :cond_d

    .line 421
    .line 422
    move v2, v12

    .line 423
    goto :goto_d

    .line 424
    :cond_d
    const/4 v2, 0x0

    .line 425
    :goto_d
    invoke-virtual {v5, v2}, Landroid/view/View;->setEnabled(Z)V

    .line 426
    .line 427
    .line 428
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 429
    .line 430
    iget v5, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 431
    .line 432
    add-int/2addr v2, v5

    .line 433
    if-nez v2, :cond_e

    .line 434
    .line 435
    move v2, v12

    .line 436
    goto :goto_e

    .line 437
    :cond_e
    const/4 v2, 0x0

    .line 438
    :goto_e
    invoke-virtual {v6, v2}, Landroid/view/View;->setEnabled(Z)V

    .line 439
    .line 440
    .line 441
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 442
    .line 443
    iget v5, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 444
    .line 445
    add-int/2addr v2, v5

    .line 446
    if-nez v2, :cond_f

    .line 447
    .line 448
    move v2, v12

    .line 449
    goto :goto_f

    .line 450
    :cond_f
    const/4 v2, 0x0

    .line 451
    :goto_f
    invoke-virtual {v7, v2}, Landroid/view/View;->setEnabled(Z)V

    .line 452
    .line 453
    .line 454
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 455
    .line 456
    iget v5, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 457
    .line 458
    add-int/2addr v2, v5

    .line 459
    if-nez v2, :cond_10

    .line 460
    .line 461
    move v2, v12

    .line 462
    goto :goto_10

    .line 463
    :cond_10
    const/4 v2, 0x0

    .line 464
    :goto_10
    invoke-virtual {v13, v2}, Landroid/view/View;->setEnabled(Z)V

    .line 465
    .line 466
    .line 467
    iget v2, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 468
    .line 469
    iget v5, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 470
    .line 471
    add-int/2addr v2, v5

    .line 472
    if-nez v2, :cond_11

    .line 473
    .line 474
    move v2, v12

    .line 475
    goto :goto_11

    .line 476
    :cond_11
    const/4 v2, 0x0

    .line 477
    :goto_11
    invoke-virtual {v14, v2}, Landroid/view/View;->setEnabled(Z)V

    .line 478
    .line 479
    .line 480
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E0;

    .line 481
    .line 482
    invoke-direct {v2, v1, v10, v9}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/widget/TextView;Landroid/widget/EditText;)V

    .line 483
    .line 484
    .line 485
    invoke-virtual {v9, v2}, Landroid/widget/TextView;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 486
    .line 487
    .line 488
    move-object v2, v0

    .line 489
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;

    .line 490
    .line 491
    move v6, v4

    .line 492
    move-object v5, v9

    .line 493
    move/from16 v4, p2

    .line 494
    .line 495
    invoke-direct/range {v0 .. v6}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$F0;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/View;Landroid/widget/EditText;ZLandroid/widget/EditText;Z)V

    .line 496
    .line 497
    .line 498
    invoke-virtual {v8, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 499
    .line 500
    .line 501
    iget-object v0, v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y:Landroid/widget/FrameLayout;

    .line 502
    .line 503
    invoke-virtual {v0, v2}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 504
    .line 505
    .line 506
    return-void
.end method


# virtual methods
.method public A3(ZLjava/lang/String;Ljava/lang/String;Landroid/content/DialogInterface$OnClickListener;Ljava/lang/String;Landroid/content/DialogInterface$OnClickListener;Ljava/lang/String;Landroid/content/DialogInterface$OnClickListener;)V
    .locals 4

    .line 1
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 2
    .line 3
    sget v1, Li2/o;->a:I

    .line 4
    .line 5
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 6
    .line 7
    .line 8
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 9
    .line 10
    .line 11
    move-result-object v1

    .line 12
    sget v2, Li2/k;->a:I

    .line 13
    .line 14
    const/4 v3, 0x0

    .line 15
    invoke-static {v1, v2, v3}, Landroidx/core/content/res/h;->e(Landroid/content/res/Resources;ILandroid/content/res/Resources$Theme;)Landroid/graphics/drawable/Drawable;

    .line 16
    .line 17
    .line 18
    move-result-object v1

    .line 19
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/app/AlertDialog$Builder;

    .line 20
    .line 21
    .line 22
    sget v1, Li2/n;->v:I

    .line 23
    .line 24
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setTitle(I)Landroid/app/AlertDialog$Builder;

    .line 25
    .line 26
    .line 27
    invoke-virtual {v0, p2}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 28
    .line 29
    .line 30
    invoke-virtual {v0, p1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 31
    .line 32
    .line 33
    if-nez p3, :cond_1

    .line 34
    .line 35
    if-nez p5, :cond_1

    .line 36
    .line 37
    if-eqz p7, :cond_0

    .line 38
    .line 39
    goto :goto_0

    .line 40
    :cond_0
    const/4 p1, 0x1

    .line 41
    goto :goto_3

    .line 42
    :cond_1
    :goto_0
    if-eqz p3, :cond_2

    .line 43
    .line 44
    invoke-virtual {p3}, Ljava/lang/String;->isEmpty()Z

    .line 45
    .line 46
    .line 47
    move-result p1

    .line 48
    if-nez p1, :cond_2

    .line 49
    .line 50
    if-eqz p4, :cond_2

    .line 51
    .line 52
    invoke-virtual {v0, p3, p4}, Landroid/app/AlertDialog$Builder;->setNeutralButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 53
    .line 54
    .line 55
    :cond_2
    if-eqz p5, :cond_3

    .line 56
    .line 57
    goto :goto_1

    .line 58
    :cond_3
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 59
    .line 60
    .line 61
    move-result-object p1

    .line 62
    sget p2, Li2/n;->i:I

    .line 63
    .line 64
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 65
    .line 66
    .line 67
    move-result-object p5

    .line 68
    :goto_1
    invoke-virtual {v0, p5, p6}, Landroid/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 69
    .line 70
    .line 71
    if-eqz p7, :cond_4

    .line 72
    .line 73
    goto :goto_2

    .line 74
    :cond_4
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 75
    .line 76
    .line 77
    move-result-object p1

    .line 78
    sget p2, Li2/n;->j:I

    .line 79
    .line 80
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 81
    .line 82
    .line 83
    move-result-object p7

    .line 84
    :goto_2
    invoke-virtual {v0, p7, p8}, Landroid/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 85
    .line 86
    .line 87
    const/4 p1, 0x0

    .line 88
    :goto_3
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 89
    .line 90
    .line 91
    move-result-object p2

    .line 92
    if-eqz p2, :cond_7

    .line 93
    .line 94
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 95
    .line 96
    .line 97
    move-result p3

    .line 98
    if-nez p3, :cond_7

    .line 99
    .line 100
    invoke-virtual {p2}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 101
    .line 102
    .line 103
    move-result-object p3

    .line 104
    if-eqz p3, :cond_6

    .line 105
    .line 106
    const p4, 0x3f333333    # 0.7f

    .line 107
    .line 108
    .line 109
    invoke-virtual {p3, p4}, Landroid/view/Window;->setDimAmount(F)V

    .line 110
    .line 111
    .line 112
    if-eqz p1, :cond_5

    .line 113
    .line 114
    const/16 p1, 0x11

    .line 115
    .line 116
    goto :goto_4

    .line 117
    :cond_5
    const/16 p1, 0x50

    .line 118
    .line 119
    :goto_4
    invoke-virtual {p3, p1}, Landroid/view/Window;->setGravity(I)V

    .line 120
    .line 121
    .line 122
    new-instance p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$c1;

    .line 123
    .line 124
    invoke-direct {p1, p0, p3, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$c1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Landroid/view/Window;Landroid/app/AlertDialog;)V

    .line 125
    .line 126
    .line 127
    invoke-virtual {p2, p1}, Landroid/app/Dialog;->setOnShowListener(Landroid/content/DialogInterface$OnShowListener;)V

    .line 128
    .line 129
    .line 130
    new-instance p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$n1;

    .line 131
    .line 132
    invoke-direct {p1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$n1;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 133
    .line 134
    .line 135
    invoke-virtual {p2, p1}, Landroid/app/Dialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 136
    .line 137
    .line 138
    :cond_6
    invoke-virtual {p2}, Landroid/app/Dialog;->show()V

    .line 139
    .line 140
    .line 141
    sput-object p2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 142
    .line 143
    :cond_7
    return-void
.end method

.method public L2()Ljava/lang/String;
    .locals 3

    .line 1
    new-instance v0, Ljava/text/SimpleDateFormat;

    .line 2
    .line 3
    const-string v1, "yyyy-MM-dd HH:mm:ss.SSS"

    .line 4
    .line 5
    sget-object v2, Ljava/util/Locale;->US:Ljava/util/Locale;

    .line 6
    .line 7
    invoke-direct {v0, v1, v2}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    .line 8
    .line 9
    .line 10
    new-instance v1, Ljava/util/Date;

    .line 11
    .line 12
    invoke-direct {v1}, Ljava/util/Date;-><init>()V

    .line 13
    .line 14
    .line 15
    invoke-virtual {v0, v1}, Ljava/text/DateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    .line 16
    .line 17
    .line 18
    move-result-object v0

    .line 19
    return-object v0
.end method

.method public M2(Ljava/lang/String;IZ)Ljava/lang/String;
    .locals 1

    .line 1
    const-string v0, "_"

    .line 2
    .line 3
    if-eqz p3, :cond_0

    .line 4
    .line 5
    new-instance p3, Ljava/lang/StringBuilder;

    .line 6
    .line 7
    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    .line 8
    .line 9
    .line 10
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 14
    .line 15
    .line 16
    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 17
    .line 18
    .line 19
    const-string p1, ".bak.encrypted"

    .line 20
    .line 21
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 22
    .line 23
    .line 24
    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 25
    .line 26
    .line 27
    move-result-object p1

    .line 28
    return-object p1

    .line 29
    :cond_0
    new-instance p3, Ljava/lang/StringBuilder;

    .line 30
    .line 31
    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    .line 32
    .line 33
    .line 34
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 35
    .line 36
    .line 37
    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 38
    .line 39
    .line 40
    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 41
    .line 42
    .line 43
    const-string p1, ".bak"

    .line 44
    .line 45
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 46
    .line 47
    .line 48
    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 49
    .line 50
    .line 51
    move-result-object p1

    .line 52
    return-object p1
.end method

.method public N2(Ljava/lang/String;IZ)Ljava/lang/String;
    .locals 1

    .line 1
    const-string v0, "_"

    .line 2
    .line 3
    if-eqz p3, :cond_0

    .line 4
    .line 5
    new-instance p3, Ljava/lang/StringBuilder;

    .line 6
    .line 7
    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    .line 8
    .line 9
    .line 10
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 11
    .line 12
    .line 13
    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 14
    .line 15
    .line 16
    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 17
    .line 18
    .line 19
    const-string p1, ".encrypted"

    .line 20
    .line 21
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 22
    .line 23
    .line 24
    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 25
    .line 26
    .line 27
    move-result-object p1

    .line 28
    return-object p1

    .line 29
    :cond_0
    new-instance p3, Ljava/lang/StringBuilder;

    .line 30
    .line 31
    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    .line 32
    .line 33
    .line 34
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 35
    .line 36
    .line 37
    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 38
    .line 39
    .line 40
    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 41
    .line 42
    .line 43
    const-string p1, ".jpg"

    .line 44
    .line 45
    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 46
    .line 47
    .line 48
    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 49
    .line 50
    .line 51
    move-result-object p1

    .line 52
    return-object p1
.end method

.method public O2(Ljava/lang/String;I)Ljava/lang/String;
    .locals 3

    .line 1
    const/4 v0, 0x1

    .line 2
    invoke-virtual {p0, p1, p2, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 3
    .line 4
    .line 5
    move-result-object v1

    .line 6
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 7
    .line 8
    invoke-virtual {v2, v1, v0, v0}, Lcom/winningi/www/aerox_scanner/g;->e(Ljava/lang/String;ZZ)[B

    .line 9
    .line 10
    .line 11
    move-result-object v2

    .line 12
    if-eqz v2, :cond_0

    .line 13
    .line 14
    const/4 v1, 0x0

    .line 15
    invoke-virtual {p0, p1, p2, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 16
    .line 17
    .line 18
    move-result-object p1

    .line 19
    iget-object p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 20
    .line 21
    invoke-virtual {p2, p1, v2, v0, v1}, Lcom/winningi/www/aerox_scanner/g;->g(Ljava/lang/String;[BZZ)Z

    .line 22
    .line 23
    .line 24
    return-object p1

    .line 25
    :cond_0
    return-object v1
.end method

.method public O3()V
    .locals 9

    .line 1
    invoke-virtual {p0}, Landroid/app/Activity;->isFinishing()Z

    .line 2
    .line 3
    .line 4
    move-result v0

    .line 5
    if-eqz v0, :cond_0

    .line 6
    .line 7
    goto :goto_0

    .line 8
    :cond_0
    new-instance v0, Landroid/app/AlertDialog$Builder;

    .line 9
    .line 10
    sget v1, Li2/o;->b:I

    .line 11
    .line 12
    invoke-direct {v0, p0, v1}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 13
    .line 14
    .line 15
    const/4 v1, 0x0

    .line 16
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setCancelable(Z)Landroid/app/AlertDialog$Builder;

    .line 17
    .line 18
    .line 19
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    .line 20
    .line 21
    .line 22
    move-result-object v0

    .line 23
    sput-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l1:Landroid/app/AlertDialog;

    .line 24
    .line 25
    if-eqz v0, :cond_1

    .line 26
    .line 27
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 28
    .line 29
    .line 30
    move-result-object v0

    .line 31
    const/high16 v1, 0x3f400000    # 0.75f

    .line 32
    .line 33
    invoke-virtual {v0, v1}, Landroid/view/Window;->setDimAmount(F)V

    .line 34
    .line 35
    .line 36
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l1:Landroid/app/AlertDialog;

    .line 37
    .line 38
    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    .line 39
    .line 40
    .line 41
    move-result-object v0

    .line 42
    invoke-virtual {v0}, Landroid/view/Window;->getAttributes()Landroid/view/WindowManager$LayoutParams;

    .line 43
    .line 44
    .line 45
    move-result-object v0

    .line 46
    const/16 v1, 0x11

    .line 47
    .line 48
    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->gravity:I

    .line 49
    .line 50
    invoke-virtual {p0}, Landroid/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    .line 51
    .line 52
    .line 53
    move-result-object v0

    .line 54
    sget v1, Li2/m;->h:I

    .line 55
    .line 56
    const/4 v2, 0x0

    .line 57
    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 58
    .line 59
    .line 60
    move-result-object v0

    .line 61
    sget v1, Li2/l;->R0:I

    .line 62
    .line 63
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    .line 64
    .line 65
    .line 66
    move-result-object v1

    .line 67
    check-cast v1, Landroid/widget/ImageView;

    .line 68
    .line 69
    new-instance v2, Landroid/view/animation/RotateAnimation;

    .line 70
    .line 71
    const/4 v7, 0x1

    .line 72
    const/high16 v8, 0x3f000000    # 0.5f

    .line 73
    .line 74
    const/4 v3, 0x0

    .line 75
    const v4, 0x43b38000    # 359.0f

    .line 76
    .line 77
    .line 78
    const/4 v5, 0x1

    .line 79
    const/high16 v6, 0x3f000000    # 0.5f

    .line 80
    .line 81
    invoke-direct/range {v2 .. v8}, Landroid/view/animation/RotateAnimation;-><init>(FFIFIF)V

    .line 82
    .line 83
    .line 84
    const-wide/16 v3, 0x7d0

    .line 85
    .line 86
    invoke-virtual {v2, v3, v4}, Landroid/view/animation/Animation;->setDuration(J)V

    .line 87
    .line 88
    .line 89
    const/4 v3, -0x1

    .line 90
    invoke-virtual {v2, v3}, Landroid/view/animation/Animation;->setRepeatCount(I)V

    .line 91
    .line 92
    .line 93
    new-instance v3, Landroid/view/animation/LinearInterpolator;

    .line 94
    .line 95
    invoke-direct {v3}, Landroid/view/animation/LinearInterpolator;-><init>()V

    .line 96
    .line 97
    .line 98
    invoke-virtual {v2, v3}, Landroid/view/animation/Animation;->setInterpolator(Landroid/view/animation/Interpolator;)V

    .line 99
    .line 100
    .line 101
    invoke-virtual {v1, v2}, Landroid/view/View;->startAnimation(Landroid/view/animation/Animation;)V

    .line 102
    .line 103
    .line 104
    sget-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l1:Landroid/app/AlertDialog;

    .line 105
    .line 106
    invoke-virtual {v1, v0}, Landroid/app/AlertDialog;->setView(Landroid/view/View;)V

    .line 107
    .line 108
    .line 109
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l1:Landroid/app/AlertDialog;

    .line 110
    .line 111
    invoke-static {p0, v0}, Lcom/dactyl/scanner/DactylSequence;->showGridWait(Landroid/app/Activity;Landroid/app/AlertDialog;)V

    .line 112
    .line 113
    .line 114
    :cond_1
    :goto_0
    return-void
.end method

.method public P3(Ljava/lang/String;)V
    .locals 1

    .line 1
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$s;

    .line 2
    .line 3
    invoke-direct {v0, p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$s;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 4
    .line 5
    .line 6
    invoke-virtual {p0, v0}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 7
    .line 8
    .line 9
    return-void
.end method

.method public Q2(Ljava/lang/String;I)Ljava/lang/String;
    .locals 1

    .line 1
    new-instance v0, Ljava/lang/StringBuilder;

    .line 2
    .line 3
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 4
    .line 5
    .line 6
    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 7
    .line 8
    .line 9
    const-string p1, "_"

    .line 10
    .line 11
    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 12
    .line 13
    .line 14
    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 15
    .line 16
    .line 17
    const-string p1, ".wsq"

    .line 18
    .line 19
    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 20
    .line 21
    .line 22
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 23
    .line 24
    .line 25
    move-result-object p1

    .line 26
    return-object p1
.end method

.method public S3()V
    .locals 5

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 2
    .line 3
    if-nez v0, :cond_0

    .line 4
    .line 5
    invoke-static {p0}, Lcom/android/billingclient/api/a;->f(Landroid/content/Context;)Lcom/android/billingclient/api/a$a;

    .line 6
    .line 7
    .line 8
    move-result-object v0

    .line 9
    invoke-static {}, Lcom/android/billingclient/api/e;->c()Lcom/android/billingclient/api/e$a;

    .line 10
    .line 11
    .line 12
    move-result-object v1

    .line 13
    invoke-virtual {v1}, Lcom/android/billingclient/api/e$a;->b()Lcom/android/billingclient/api/e$a;

    .line 14
    .line 15
    .line 16
    move-result-object v1

    .line 17
    invoke-virtual {v1}, Lcom/android/billingclient/api/e$a;->a()Lcom/android/billingclient/api/e;

    .line 18
    .line 19
    .line 20
    move-result-object v1

    .line 21
    invoke-virtual {v0, v1}, Lcom/android/billingclient/api/a$a;->b(Lcom/android/billingclient/api/e;)Lcom/android/billingclient/api/a$a;

    .line 22
    .line 23
    .line 24
    move-result-object v0

    .line 25
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i1:LB0/j;

    .line 26
    .line 27
    invoke-virtual {v0, v1}, Lcom/android/billingclient/api/a$a;->c(LB0/j;)Lcom/android/billingclient/api/a$a;

    .line 28
    .line 29
    .line 30
    move-result-object v0

    .line 31
    invoke-virtual {v0}, Lcom/android/billingclient/api/a$a;->a()Lcom/android/billingclient/api/a;

    .line 32
    .line 33
    .line 34
    move-result-object v0

    .line 35
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 36
    .line 37
    :cond_0
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 38
    .line 39
    const-string v1, "f"

    .line 40
    .line 41
    const-string v2, "dactyl."

    .line 42
    .line 43
    if-lez v0, :cond_2

    .line 44
    .line 45
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 46
    .line 47
    rem-int/lit8 v3, v0, 0x2

    .line 48
    .line 49
    add-int/2addr v0, v3

    .line 50
    const-string v3, "p"

    .line 51
    .line 52
    if-gtz v0, :cond_1

    .line 53
    .line 54
    new-instance v0, Ljava/lang/StringBuilder;

    .line 55
    .line 56
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 57
    .line 58
    .line 59
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 60
    .line 61
    .line 62
    iget v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 63
    .line 64
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 65
    .line 66
    .line 67
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 68
    .line 69
    .line 70
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 71
    .line 72
    .line 73
    move-result-object v0

    .line 74
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f1:Ljava/lang/String;

    .line 75
    .line 76
    goto :goto_0

    .line 77
    :cond_1
    new-instance v4, Ljava/lang/StringBuilder;

    .line 78
    .line 79
    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    .line 80
    .line 81
    .line 82
    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 83
    .line 84
    .line 85
    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 86
    .line 87
    .line 88
    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 89
    .line 90
    .line 91
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0:I

    .line 92
    .line 93
    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 94
    .line 95
    .line 96
    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 97
    .line 98
    .line 99
    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 100
    .line 101
    .line 102
    move-result-object v0

    .line 103
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f1:Ljava/lang/String;

    .line 104
    .line 105
    goto :goto_0

    .line 106
    :cond_2
    new-instance v0, Ljava/lang/StringBuilder;

    .line 107
    .line 108
    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 109
    .line 110
    .line 111
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 112
    .line 113
    .line 114
    iget v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->o0:I

    .line 115
    .line 116
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 117
    .line 118
    .line 119
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 120
    .line 121
    .line 122
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 123
    .line 124
    .line 125
    move-result-object v0

    .line 126
    iput-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f1:Ljava/lang/String;

    .line 127
    .line 128
    :goto_0
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 129
    .line 130
    invoke-virtual {v0}, Lcom/android/billingclient/api/a;->d()Z

    .line 131
    .line 132
    .line 133
    move-result v0

    .line 134
    if-eqz v0, :cond_3

    .line 135
    .line 136
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b3()V

    .line 137
    .line 138
    .line 139
    return-void

    .line 140
    :cond_3
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 141
    .line 142
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$t;

    .line 143
    .line 144
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$t;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 145
    .line 146
    .line 147
    invoke-virtual {v0, v1}, Lcom/android/billingclient/api/a;->h(LB0/d;)V

    .line 148
    .line 149
    .line 150
    return-void
.end method

.method T2(Ljava/util/List;)V
    .locals 4

    .line 1
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    .line 2
    .line 3
    .line 4
    move-result-object p1

    .line 5
    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    .line 6
    .line 7
    .line 8
    move-result v0

    .line 9
    if-eqz v0, :cond_2

    .line 10
    .line 11
    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    .line 12
    .line 13
    .line 14
    move-result-object v0

    .line 15
    check-cast v0, Lcom/android/billingclient/api/Purchase;

    .line 16
    .line 17
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->b()Ljava/util/List;

    .line 18
    .line 19
    .line 20
    move-result-object v1

    .line 21
    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    .line 22
    .line 23
    .line 24
    move-result-object v1

    .line 25
    :cond_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    .line 26
    .line 27
    .line 28
    move-result v2

    .line 29
    if-eqz v2, :cond_0

    .line 30
    .line 31
    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    .line 32
    .line 33
    .line 34
    move-result-object v2

    .line 35
    check-cast v2, Ljava/lang/String;

    .line 36
    .line 37
    iget-object v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f1:Ljava/lang/String;

    .line 38
    .line 39
    invoke-virtual {v3, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 40
    .line 41
    .line 42
    move-result v2

    .line 43
    if-eqz v2, :cond_1

    .line 44
    .line 45
    invoke-static {}, LB0/e;->b()LB0/e$a;

    .line 46
    .line 47
    .line 48
    move-result-object v1

    .line 49
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->d()Ljava/lang/String;

    .line 50
    .line 51
    .line 52
    move-result-object v0

    .line 53
    invoke-virtual {v1, v0}, LB0/e$a;->b(Ljava/lang/String;)LB0/e$a;

    .line 54
    .line 55
    .line 56
    move-result-object v0

    .line 57
    invoke-virtual {v0}, LB0/e$a;->a()LB0/e;

    .line 58
    .line 59
    .line 60
    move-result-object v0

    .line 61
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 62
    .line 63
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k1:LB0/f;

    .line 64
    .line 65
    invoke-virtual {v1, v0, v2}, Lcom/android/billingclient/api/a;->b(LB0/e;LB0/f;)V

    .line 66
    .line 67
    .line 68
    goto :goto_0

    .line 69
    :cond_2
    return-void
.end method

.method U2(Ljava/util/List;)V
    .locals 5

    .line 1
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    .line 2
    .line 3
    .line 4
    move-result-object p1

    .line 5
    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    .line 6
    .line 7
    .line 8
    move-result v0

    .line 9
    if-eqz v0, :cond_6

    .line 10
    .line 11
    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    .line 12
    .line 13
    .line 14
    move-result-object v0

    .line 15
    check-cast v0, Lcom/android/billingclient/api/Purchase;

    .line 16
    .line 17
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->b()Ljava/util/List;

    .line 18
    .line 19
    .line 20
    move-result-object v1

    .line 21
    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    .line 22
    .line 23
    .line 24
    move-result-object v1

    .line 25
    :cond_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    .line 26
    .line 27
    .line 28
    move-result v2

    .line 29
    const/4 v3, 0x1

    .line 30
    if-eqz v2, :cond_2

    .line 31
    .line 32
    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    .line 33
    .line 34
    .line 35
    move-result-object v2

    .line 36
    check-cast v2, Ljava/lang/String;

    .line 37
    .line 38
    iget-object v4, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f1:Ljava/lang/String;

    .line 39
    .line 40
    invoke-virtual {v4, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 41
    .line 42
    .line 43
    move-result v2

    .line 44
    if-eqz v2, :cond_1

    .line 45
    .line 46
    move v1, v3

    .line 47
    goto :goto_1

    .line 48
    :cond_2
    const/4 v1, 0x0

    .line 49
    :goto_1
    if-eqz v1, :cond_4

    .line 50
    .line 51
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->c()I

    .line 52
    .line 53
    .line 54
    move-result v2

    .line 55
    if-ne v2, v3, :cond_4

    .line 56
    .line 57
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->f()Z

    .line 58
    .line 59
    .line 60
    move-result v1

    .line 61
    if-nez v1, :cond_3

    .line 62
    .line 63
    invoke-static {}, LB0/a;->b()LB0/a$a;

    .line 64
    .line 65
    .line 66
    move-result-object v1

    .line 67
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->d()Ljava/lang/String;

    .line 68
    .line 69
    .line 70
    move-result-object v0

    .line 71
    invoke-virtual {v1, v0}, LB0/a$a;->b(Ljava/lang/String;)LB0/a$a;

    .line 72
    .line 73
    .line 74
    move-result-object v0

    .line 75
    invoke-virtual {v0}, LB0/a$a;->a()LB0/a;

    .line 76
    .line 77
    .line 78
    move-result-object v0

    .line 79
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h1:Lcom/android/billingclient/api/a;

    .line 80
    .line 81
    iget-object v2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j1:LB0/b;

    .line 82
    .line 83
    invoke-virtual {v1, v0, v2}, Lcom/android/billingclient/api/a;->a(LB0/a;LB0/b;)V

    .line 84
    .line 85
    .line 86
    goto :goto_0

    .line 87
    :cond_3
    iget-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 88
    .line 89
    if-nez v0, :cond_0

    .line 90
    .line 91
    iput-boolean v3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->i0:Z

    .line 92
    .line 93
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 94
    .line 95
    .line 96
    move-result-object v0

    .line 97
    sget v1, Li2/n;->O:I

    .line 98
    .line 99
    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    .line 100
    .line 101
    .line 102
    move-result-object v0

    .line 103
    invoke-virtual {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 104
    .line 105
    .line 106
    goto :goto_0

    .line 107
    :cond_4
    if-eqz v1, :cond_5

    .line 108
    .line 109
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->c()I

    .line 110
    .line 111
    .line 112
    move-result v2

    .line 113
    const/4 v3, 0x2

    .line 114
    if-ne v2, v3, :cond_5

    .line 115
    .line 116
    const-string v0, "Purchase is Pending. Please complete Transaction"

    .line 117
    .line 118
    invoke-virtual {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 119
    .line 120
    .line 121
    goto :goto_0

    .line 122
    :cond_5
    if-eqz v1, :cond_0

    .line 123
    .line 124
    invoke-virtual {v0}, Lcom/android/billingclient/api/Purchase;->c()I

    .line 125
    .line 126
    .line 127
    move-result v0

    .line 128
    if-nez v0, :cond_0

    .line 129
    .line 130
    const-string v0, "Purchase Status Unknown"

    .line 131
    .line 132
    invoke-virtual {p0, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 133
    .line 134
    .line 135
    goto/16 :goto_0

    .line 136
    .line 137
    :cond_6
    return-void
.end method

.method public declared-synchronized W2()V
    .locals 1

    .line 1
    monitor-enter p0

    .line 2
    :try_start_0
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l1:Landroid/app/AlertDialog;

    .line 3
    .line 4
    if-eqz v0, :cond_0

    .line 5
    .line 6
    invoke-virtual {v0}, Landroid/app/Dialog;->isShowing()Z

    .line 7
    .line 8
    .line 9
    move-result v0

    .line 10
    if-eqz v0, :cond_0

    .line 11
    .line 12
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l1:Landroid/app/AlertDialog;

    .line 13
    .line 14
    invoke-virtual {v0}, Landroid/app/Dialog;->dismiss()V

    .line 15
    .line 16
    .line 17
    const/4 v0, 0x0

    .line 18
    sput-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->l1:Landroid/app/AlertDialog;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 19
    .line 20
    goto :goto_0

    .line 21
    :catchall_0
    move-exception v0

    .line 22
    goto :goto_1

    .line 23
    :cond_0
    :goto_0
    monitor-exit p0

    .line 24
    return-void

    .line 25
    :goto_1
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 26
    throw v0
.end method

.method protected onActivityResult(IILandroid/content/Intent;)V
    .locals 1

    .line 1
    invoke-super {p0, p1, p2, p3}, Landroidx/fragment/app/j;->onActivityResult(IILandroid/content/Intent;)V
    invoke-static {p0, p1, p2}, Lcom/dactyl/scanner/DactylMatcher;->onResult(Landroid/app/Activity;II)Z
    move-result v0
    if-eqz v0, :not_matcher_result
    return-void
    :not_matcher_result
    # Dactyl: report the capture result to the sequencer (request, result, finger slot).
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    invoke-static {p0, p1, p2, v0}, Lcom/dactyl/scanner/DactylSequence;->onResult(Landroid/app/Activity;III)Z

    move-result v0

    if-eqz v0, :cond_dactyl_orig

    goto/16 :goto_1

    :cond_dactyl_orig
    .line 2
    .line 3
    .line 4
    const/4 v0, -0x1

    .line 5
    if-ne p2, v0, :cond_1

    .line 6
    .line 7
    const/16 p2, 0x12c

    .line 8
    .line 9
    const/16 p3, 0x50

    .line 10
    .line 11
    invoke-static {p2, p3}, Lcom/winningi/www/aerox_scanner/c;->e0(II)V

    .line 12
    .line 13
    .line 14
    const/4 p2, 0x1

    .line 15
    if-ne p1, p2, :cond_0

    .line 16
    .line 17
    iput-boolean p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a0:Z

    .line 18
    .line 19
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N:Lf2/e;

    .line 20
    .line 21
    invoke-virtual {p1, p2}, Lf2/e;->h(Z)V

    .line 22
    .line 23
    .line 24
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 25
    .line 26
    iget p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 27
    .line 28
    invoke-virtual {p0, p1, p3, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 29
    .line 30
    .line 31
    move-result-object p1

    .line 32
    iget-object p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 33
    .line 34
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 35
    .line 36
    .line 37
    move-result-object v0

    .line 38
    invoke-virtual {v0}, Lf2/c;->e()[B

    .line 39
    .line 40
    .line 41
    move-result-object v0

    .line 42
    invoke-virtual {p3, p1, v0, p2, p2}, Lcom/winningi/www/aerox_scanner/g;->g(Ljava/lang/String;[BZZ)Z

    .line 43
    .line 44
    .line 45
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 46
    .line 47
    iget p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 48
    .line 49
    invoke-virtual {p0, p1, p3, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 50
    .line 51
    .line 52
    move-result-object p1

    .line 53
    iget-object p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 54
    .line 55
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 56
    .line 57
    .line 58
    move-result-object v0

    .line 59
    invoke-virtual {v0}, Lf2/c;->e()[B

    .line 60
    .line 61
    .line 62
    move-result-object v0

    .line 63
    invoke-virtual {p3, p1, v0, p2, p2}, Lcom/winningi/www/aerox_scanner/g;->g(Ljava/lang/String;[BZZ)Z

    .line 64
    .line 65
    .line 66
    goto :goto_0

    .line 67
    :cond_0
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 68
    .line 69
    iget p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 70
    .line 71
    invoke-virtual {p0, p1, p3, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->N2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 72
    .line 73
    .line 74
    move-result-object p1

    .line 75
    iget-object p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 76
    .line 77
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 78
    .line 79
    .line 80
    move-result-object v0

    .line 81
    invoke-virtual {v0}, Lf2/c;->e()[B

    .line 82
    .line 83
    .line 84
    move-result-object v0

    .line 85
    invoke-virtual {p3, p1, v0, p2, p2}, Lcom/winningi/www/aerox_scanner/g;->g(Ljava/lang/String;[BZZ)Z

    .line 86
    .line 87
    .line 88
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m0:Ljava/lang/String;

    .line 89
    .line 90
    iget p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 91
    .line 92
    invoke-virtual {p0, p1, p3, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->M2(Ljava/lang/String;IZ)Ljava/lang/String;

    .line 93
    .line 94
    .line 95
    move-result-object p1

    .line 96
    iget-object p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->O:Lcom/winningi/www/aerox_scanner/g;

    .line 97
    .line 98
    invoke-static {}, Lf2/c;->f()Lf2/c;

    .line 99
    .line 100
    .line 101
    move-result-object v0

    .line 102
    invoke-virtual {v0}, Lf2/c;->e()[B

    .line 103
    .line 104
    .line 105
    move-result-object v0

    .line 106
    invoke-virtual {p3, p1, v0, p2, p2}, Lcom/winningi/www/aerox_scanner/g;->g(Ljava/lang/String;[BZZ)Z

    .line 107
    .line 108
    .line 109
    :goto_0
    iget p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 110
    .line 111
    if-lez p1, :cond_2

    .line 112
    .line 113
    const/16 p3, 0xa

    .line 114
    .line 115
    if-gt p1, p3, :cond_2

    .line 116
    .line 117
    iget-object p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 118
    .line 119
    sub-int/2addr p1, p2

    .line 120
    invoke-virtual {p3, p1}, Li2/b;->c(I)I

    .line 121
    .line 122
    .line 123
    move-result p1

    .line 124
    if-ne p1, p2, :cond_2

    .line 125
    .line 126
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 127
    .line 128
    iget p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 129
    .line 130
    sub-int/2addr p3, p2

    .line 131
    invoke-virtual {p1, p3}, Li2/b;->h(I)I

    .line 132
    .line 133
    .line 134
    move-result p1

    .line 135
    or-int/2addr p1, p2

    .line 136
    iget-object p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->q0:Li2/b;

    .line 137
    .line 138
    iget v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d0:I

    .line 139
    .line 140
    sub-int/2addr v0, p2

    .line 141
    invoke-virtual {p3, v0, p1}, Li2/b;->s(II)V

    .line 142
    .line 143
    .line 144
    goto :goto_1

    .line 145
    :cond_1
    if-eqz p3, :cond_2

    .line 146
    .line 147
    const-string p1, "result_cancel"

    .line 148
    .line 149
    invoke-virtual {p3}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    .line 150
    .line 151
    .line 152
    move-result-object p2

    .line 153
    invoke-virtual {p1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 154
    .line 155
    .line 156
    :cond_2
    :goto_1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->w3()V

    .line 157
    .line 158
    .line 159
    return-void
.end method

.method public onBackPressed()V
    .locals 0

    .line 1
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->z2()V

    .line 2
    .line 3
    .line 4
    return-void
.end method

.method protected attachBaseContext(Landroid/content/Context;)V
    .locals 1

    # Dactyl: let explicit light/dark override the system night mode before the
    # activity resolves any theme resources.
    invoke-static {p1}, Lcom/dactyl/scanner/ThemeManager;->wrap(Landroid/content/Context;)Landroid/content/Context;

    move-result-object v0

    invoke-super {p0, v0}, Landroidx/fragment/app/j;->attachBaseContext(Landroid/content/Context;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 1
    invoke-super {p0, p1}, Landroidx/fragment/app/j;->onCreate(Landroid/os/Bundle;)V

    .line 2
    .line 3
    .line 4
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    .line 5
    .line 6
    .line 7
    move-result-wide v0

    .line 8
    invoke-static {p0}, LD/c;->c(Landroid/app/Activity;)LD/c;

    .line 9
    .line 10
    .line 11
    move-result-object p1

    .line 12
    new-instance v2, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a;

    .line 13
    .line 14
    invoke-direct {v2, p0, v0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$a;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;J)V

    .line 15
    .line 16
    .line 17
    invoke-virtual {p1, v2}, LD/c;->d(LD/c$d;)V

    # Dactyl: select the palette style before the content view is inflated.
    invoke-static {p0}, Lcom/dactyl/scanner/ThemeManager;->apply(Landroid/app/Activity;)V

    sget p1, Li2/m;->a:I

    .line 21
    .line 22
    invoke-virtual {p0, p1}, Landroidx/activity/ComponentActivity;->setContentView(I)V

    .line 23
    .line 24
    .line 25
    invoke-static {p0}, Lcom/winningi/www/aerox_scanner/c;->Z(Landroid/app/Activity;)V

    .line 26
    .line 27
    .line 28
    invoke-virtual {p0}, Landroid/app/Activity;->getWindow()Landroid/view/Window;

    .line 29
    .line 30
    .line 31
    move-result-object p1

    .line 32
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 33
    .line 34
    const/16 v1, 0x23

    .line 35
    .line 36
    if-lt v0, v1, :cond_0

    .line 37
    .line 38
    const/4 v0, 0x0

    .line 39
    invoke-static {p1, v0}, Landroidx/core/view/f0;->b(Landroid/view/Window;Z)V

    .line 40
    .line 41
    .line 42
    new-instance v0, Landroidx/core/view/C0;

    .line 43
    .line 44
    invoke-virtual {p1}, Landroid/view/Window;->getDecorView()Landroid/view/View;

    .line 45
    .line 46
    .line 47
    move-result-object v1

    .line 48
    invoke-direct {v0, p1, v1}, Landroidx/core/view/C0;-><init>(Landroid/view/Window;Landroid/view/View;)V

    .line 49
    .line 50
    .line 51
    invoke-static {}, Landroidx/core/view/g0$m;->c()I

    .line 52
    .line 53
    .line 54
    move-result p1

    .line 55
    invoke-virtual {v0, p1}, Landroidx/core/view/C0;->a(I)V

    .line 56
    .line 57
    .line 58
    const/4 p1, 0x2

    .line 59
    invoke-virtual {v0, p1}, Landroidx/core/view/C0;->c(I)V

    .line 60
    .line 61
    .line 62
    goto :goto_0

    .line 63
    :cond_0
    const/4 v0, 0x1

    .line 64
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/c;->c0(Landroid/view/Window;Z)I

    .line 65
    .line 66
    .line 67
    :goto_0
    sget p1, Li2/l;->n1:I

    .line 68
    .line 69
    invoke-virtual {p0, p1}, Landroid/app/Activity;->findViewById(I)Landroid/view/View;

    .line 70
    .line 71
    .line 72
    move-result-object p1

    .line 73
    check-cast p1, Landroid/widget/RelativeLayout;

    .line 74
    .line 75
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R:Landroid/widget/RelativeLayout;

    .line 76
    .line 77
    new-instance v0, Li2/i;

    .line 78
    .line 79
    invoke-direct {v0, p0}, Li2/i;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V

    .line 80
    .line 81
    .line 82
    invoke-static {p1, v0}, Landroidx/core/view/Y;->x0(Landroid/view/View;Landroidx/core/view/G;)V

    .line 83
    .line 84
    .line 85
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->R:Landroid/widget/RelativeLayout;

    .line 86
    .line 87
    invoke-static {p1}, Landroidx/core/view/Y;->h0(Landroid/view/View;)V

    .line 88
    .line 89
    .line 90
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Z2()V

    .line 91
    .line 92
    .line 93
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Y2()V

    .line 94
    .line 95
    .line 96
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->A2()V

    .line 97
    .line 98
    .line 99
    return-void
.end method

.method protected onDestroy()V
    .locals 2

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P0:Ljava/util/concurrent/ExecutorService;

    .line 2
    .line 3
    const/4 v1, 0x0

    .line 4
    if-eqz v0, :cond_0

    .line 5
    .line 6
    invoke-interface {v0}, Ljava/util/concurrent/ExecutorService;->shutdownNow()Ljava/util/List;

    .line 7
    .line 8
    .line 9
    iput-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P0:Ljava/util/concurrent/ExecutorService;

    .line 10
    .line 11
    :cond_0
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K2()V

    .line 12
    .line 13
    .line 14
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 15
    .line 16
    if-eqz v0, :cond_1

    .line 17
    .line 18
    invoke-virtual {v0}, Landroid/app/Dialog;->isShowing()Z

    .line 19
    .line 20
    .line 21
    move-result v0

    .line 22
    if-eqz v0, :cond_1

    .line 23
    .line 24
    sget-object v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 25
    .line 26
    invoke-virtual {v0}, Landroid/app/Dialog;->dismiss()V

    .line 27
    .line 28
    .line 29
    sput-object v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->m1:Landroid/app/AlertDialog;

    .line 30
    .line 31
    :cond_1
    invoke-super {p0}, Landroidx/fragment/app/j;->onDestroy()V

    .line 32
    .line 33
    .line 34
    return-void
.end method

.method public onRequestPermissionsResult(I[Ljava/lang/String;[I)V
    .locals 3

    .line 1
    invoke-super {p0, p1, p2, p3}, Landroidx/fragment/app/j;->onRequestPermissionsResult(I[Ljava/lang/String;[I)V

    .line 2
    .line 3
    .line 4
    const/16 v0, 0x64

    .line 5
    .line 6
    if-ne p1, v0, :cond_3

    .line 7
    .line 8
    const/4 p1, 0x1

    .line 9
    const/4 v0, 0x0

    .line 10
    move v1, v0

    .line 11
    :goto_0
    array-length v2, p3

    .line 12
    if-ge v1, v2, :cond_2

    .line 13
    .line 14
    aget v2, p3, v1

    .line 15
    .line 16
    if-eqz v2, :cond_1

    .line 17
    .line 18
    aget-object p1, p2, v1

    .line 19
    .line 20
    invoke-virtual {p0, p1}, Landroid/app/Activity;->shouldShowRequestPermissionRationale(Ljava/lang/String;)Z

    .line 21
    .line 22
    .line 23
    move-result p1

    .line 24
    if-eqz p1, :cond_0

    .line 25
    .line 26
    aget-object p1, p2, v1

    .line 27
    .line 28
    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    .line 29
    .line 30
    .line 31
    move-result-object p1

    .line 32
    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    .line 33
    .line 34
    .line 35
    :cond_0
    move p1, v0

    .line 36
    :cond_1
    add-int/lit8 v1, v1, 0x1

    .line 37
    .line 38
    goto :goto_0

    .line 39
    :cond_2
    iput-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H:Z

    .line 40
    .line 41
    :cond_3
    iget-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->H:Z

    .line 42
    .line 43
    if-eqz p1, :cond_4

    .line 44
    .line 45
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->h3()V

    .line 46
    .line 47
    .line 48
    return-void

    .line 49
    :cond_4
    invoke-virtual {p0}, Landroid/app/Activity;->finish()V

    .line 50
    .line 51
    .line 52
    return-void
.end method

.method protected onResume()V
    .locals 0

    .line 1
    invoke-super {p0}, Landroidx/fragment/app/j;->onResume()V
    # Dactyl: refresh the capture-sequence chip, and resume a pending relaunch.
    invoke-static {p0}, Lcom/dactyl/scanner/DactylSequence;->onResumed(Landroid/app/Activity;)V
    invoke-static {p0}, Lcom/dactyl/scanner/DactylMatcher;->attach(Landroid/app/Activity;)V

    .line 2
    .line 3
    .line 4
    invoke-direct {p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->X2()V

    .line 5
    .line 6
    .line 7
    return-void
.end method

.method public x2()Z
    .locals 1

    .line 1
    iget-boolean v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->j0:Z

    .line 2
    .line 3
    return v0
.end method
