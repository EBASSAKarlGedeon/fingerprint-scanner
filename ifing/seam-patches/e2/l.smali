.class public Le2/l;
.super Ljava/lang/Object;
.source "SourceFile"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Le2/l$f;,
        Le2/l$i;,
        Le2/l$j;,
        Le2/l$h;,
        Le2/l$g;
    }
.end annotation


# instance fields
.field private A:Z

.field private B:Z

.field private C:Landroid/graphics/Rect;

.field private D:Landroid/hardware/camera2/params/MeteringRectangle;

.field private E:I

.field private F:I

.field private G:Landroid/util/Range;

.field private H:Landroid/util/Rational;

.field private I:I

.field private J:I

.field private K:Z

.field private L:Ljava/lang/Float;

.field private M:Ljava/lang/Float;

.field private N:Z

.field private O:I

.field private P:Z

.field private Q:Z

.field private R:Z

.field private S:Z

.field private volatile T:Z

.field private U:J

.field private V:F

.field private W:Le2/l$g;

.field private final X:Landroid/media/ImageReader$OnImageAvailableListener;

.field private final Y:Landroid/media/ImageReader$OnImageAvailableListener;

.field private final Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

.field private a:Landroid/os/Handler;

.field private b:Le2/l$h;

.field private c:Le2/l$j;

.field private d:Le2/l$i;

.field private e:Le2/l$f;

.field private f:Landroid/hardware/camera2/CameraManager;

.field private g:Landroid/hardware/camera2/CameraDevice;

.field private h:Ljava/lang/String;

.field private i:Landroid/util/Size;

.field private j:Landroid/util/Size;

.field private k:Landroid/hardware/camera2/CameraCaptureSession;

.field private l:Landroid/media/ImageReader;

.field private m:Landroid/media/ImageReader;

.field private n:Landroid/hardware/camera2/CaptureRequest$Builder;

.field private o:Landroid/hardware/camera2/CaptureRequest$Builder;

.field private p:Landroid/util/Range;

.field private q:I

.field private r:Z

.field private s:J

.field private t:Ljava/lang/Integer;

.field private u:Z

.field private v:Z

.field private w:Z

.field private x:Z

.field private y:Z

.field private z:Z


# direct methods
.method public constructor <init>(Le2/l$h;Landroid/os/Handler;)V
    .locals 1

    .line 1
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 2
    .line 3
    .line 4
    new-instance v0, Le2/l$c;

    .line 5
    .line 6
    invoke-direct {v0, p0}, Le2/l$c;-><init>(Le2/l;)V

    .line 7
    .line 8
    .line 9
    iput-object v0, p0, Le2/l;->X:Landroid/media/ImageReader$OnImageAvailableListener;

    .line 10
    .line 11
    new-instance v0, Le2/l$d;

    .line 12
    .line 13
    invoke-direct {v0, p0}, Le2/l$d;-><init>(Le2/l;)V

    .line 14
    .line 15
    .line 16
    iput-object v0, p0, Le2/l;->Y:Landroid/media/ImageReader$OnImageAvailableListener;

    .line 17
    .line 18
    new-instance v0, Le2/l$e;

    .line 19
    .line 20
    invoke-direct {v0, p0}, Le2/l$e;-><init>(Le2/l;)V

    .line 21
    .line 22
    .line 23
    iput-object v0, p0, Le2/l;->Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    .line 24
    .line 25
    iput-object p1, p0, Le2/l;->b:Le2/l$h;

    .line 26
    .line 27
    iput-object p2, p0, Le2/l;->a:Landroid/os/Handler;

    .line 28
    .line 29
    sget-object p1, Le2/l$g;->e:Le2/l$g;

    .line 30
    .line 31
    iput-object p1, p0, Le2/l;->W:Le2/l$g;

    .line 32
    .line 33
    return-void
.end method

.method static synthetic B(Le2/l;)Le2/l$g;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->W:Le2/l$g;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic E(Le2/l;Z)Z
    .locals 0

    .line 1
    iput-boolean p1, p0, Le2/l;->R:Z

    .line 2
    .line 3
    return p1
.end method

.method static synthetic F(Landroid/media/Image;)[B
    .locals 0

    .line 1
    invoke-static {p0}, Le2/l;->z(Landroid/media/Image;)[B

    .line 2
    .line 3
    .line 4
    move-result-object p0

    .line 5
    return-object p0
.end method

.method public static G(Landroid/hardware/camera2/CameraManager;)Ljava/lang/String;
    .locals 6

    .line 1
    :try_start_0
    invoke-virtual {p0}, Landroid/hardware/camera2/CameraManager;->getCameraIdList()[Ljava/lang/String;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    :try_end_list
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_list} :catch_0

    array-length v1, v0

    .line 6
    const/4 v2, 0x0

    .line 7
    :goto_0
    if-ge v2, v1, :cond_1

    .line 8
    .line 9
    aget-object v3, v0, v2

    # A camera ID may disappear after enumeration. Skip only this candidate.
    :try_start_candidate

    .line 10
    .line 11
    invoke-virtual {p0, v3}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    .line 12
    .line 13
    .line 14
    move-result-object v4

    .line 15
    sget-object v5, Landroid/hardware/camera2/CameraCharacteristics;->LENS_FACING:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 16
    .line 17
    invoke-virtual {v4, v5}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 18
    .line 19
    .line 20
    move-result-object v4

    .line 21
    check-cast v4, Ljava/lang/Integer;

    .line 22
    .line 23
    if-eqz v4, :cond_0

    .line 24
    .line 25
    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    .line 26
    .line 27
    .line 28
    move-result v4
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_candidate .. :try_end_0} :skip_unavailable
    .catch Ljava/lang/IllegalArgumentException; {:try_start_candidate .. :try_end_0} :skip_unavailable

    .line 29
    if-nez v4, :cond_0

    .line 30
    .line 31
    return-object v3

    .line 32
    :skip_unavailable
    move-exception v4

    :cond_0
    add-int/lit8 v2, v2, 0x1

    .line 33
    .line 34
    goto :goto_0

    .line 35
    :catch_0
    move-exception p0

    .line 36
    invoke-virtual {p0}, Ljava/lang/Throwable;->printStackTrace()V

    .line 37
    .line 38
    .line 39
    :cond_1
    const/4 p0, 0x0

    .line 40
    return-object p0
.end method

.method private H()V
    .locals 1

    .line 1
    const/4 v0, 0x0

    .line 2
    iput-boolean v0, p0, Le2/l;->T:Z

    .line 3
    .line 4
    iput-boolean v0, p0, Le2/l;->S:Z

    .line 5
    .line 6
    iput-boolean v0, p0, Le2/l;->P:Z

    .line 7
    .line 8
    iput-boolean v0, p0, Le2/l;->R:Z

    .line 9
    .line 10
    iput-boolean v0, p0, Le2/l;->Q:Z

    .line 11
    .line 12
    return-void
.end method

.method static synthetic I(Le2/l;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Le2/l;->S:Z

    .line 2
    .line 3
    return p0
.end method

.method static synthetic J(Le2/l;Z)Z
    .locals 0

    .line 1
    iput-boolean p1, p0, Le2/l;->Q:Z

    .line 2
    .line 3
    return p1
.end method

.method static synthetic L(Le2/l;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Le2/l;->R:Z

    .line 2
    .line 3
    return p0
.end method

.method static synthetic M(Le2/l;)Le2/l$j;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->c:Le2/l$j;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic O(Le2/l;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Le2/l;->Q:Z

    .line 2
    .line 3
    return p0
.end method

.method static synthetic P(Le2/l;)Le2/l$i;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->d:Le2/l$i;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic Q(Le2/l;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Le2/l;->N:Z

    .line 2
    .line 3
    return p0
.end method

.method static synthetic R(Le2/l;)Ljava/lang/Float;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->L:Ljava/lang/Float;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic S(Le2/l;)Ljava/lang/Float;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->M:Ljava/lang/Float;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic T(Le2/l;)Le2/l$f;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->e:Le2/l$f;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic U(Le2/l;)Le2/l$h;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->b:Le2/l$h;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic V(Le2/l;)Landroid/hardware/camera2/CaptureRequest$Builder;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic W(Le2/l;)Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic X(Le2/l;)Landroid/os/Handler;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->a:Landroid/os/Handler;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic Y(Le2/l;)I
    .locals 0

    .line 1
    iget p0, p0, Le2/l;->O:I

    .line 2
    .line 3
    return p0
.end method

.method static synthetic Z(Le2/l;)Landroid/util/Size;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->i:Landroid/util/Size;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic a(Le2/l;I)I
    .locals 0

    .line 1
    iput p1, p0, Le2/l;->O:I

    .line 2
    .line 3
    return p1
.end method

.method static synthetic a0(Le2/l;)Landroid/util/Size;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->j:Landroid/util/Size;

    .line 2
    .line 3
    return-object p0
.end method

.method private static b(Landroid/util/Size;)J
    .locals 4

    .line 1
    invoke-virtual {p0}, Landroid/util/Size;->getWidth()I

    .line 2
    .line 3
    .line 4
    move-result v0

    .line 5
    int-to-long v0, v0

    .line 6
    invoke-virtual {p0}, Landroid/util/Size;->getHeight()I

    .line 7
    .line 8
    .line 9
    move-result p0

    .line 10
    int-to-long v2, p0

    .line 11
    mul-long/2addr v0, v2

    .line 12
    return-wide v0
.end method

.method static synthetic b0(Le2/l;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Le2/l;->T:Z

    .line 2
    .line 3
    return p0
.end method

.method static synthetic c(Le2/l;Landroid/hardware/camera2/CameraCaptureSession;)Landroid/hardware/camera2/CameraCaptureSession;
    .locals 0

    .line 1
    iput-object p1, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 2
    .line 3
    return-object p1
.end method

.method static synthetic c0(Le2/l;)Landroid/hardware/camera2/CameraCaptureSession;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic d(Le2/l;)Landroid/hardware/camera2/CameraDevice;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->g:Landroid/hardware/camera2/CameraDevice;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic d0(Le2/l;)J
    .locals 2

    .line 1
    iget-wide v0, p0, Le2/l;->U:J

    .line 2
    .line 3
    return-wide v0
.end method

.method static synthetic e(Le2/l;Landroid/hardware/camera2/CameraDevice;)Landroid/hardware/camera2/CameraDevice;
    .locals 0

    .line 1
    iput-object p1, p0, Le2/l;->g:Landroid/hardware/camera2/CameraDevice;

    .line 2
    .line 3
    return-object p1
.end method

.method static synthetic e0(Le2/l;)Landroid/media/ImageReader;
    .locals 0

    .line 1
    iget-object p0, p0, Le2/l;->l:Landroid/media/ImageReader;

    .line 2
    .line 3
    return-object p0
.end method

.method static synthetic f(Le2/l;Le2/l$g;)Le2/l$g;
    .locals 0

    .line 1
    iput-object p1, p0, Le2/l;->W:Le2/l$g;

    .line 2
    .line 3
    return-object p1
.end method

.method static synthetic f0(Le2/l;)Z
    .locals 0

    .line 1
    iget-boolean p0, p0, Le2/l;->P:Z

    .line 2
    .line 3
    return p0
.end method

.method static synthetic g(Le2/l;Le2/l$i;)Le2/l$i;
    .locals 0

    .line 1
    iput-object p1, p0, Le2/l;->d:Le2/l$i;

    .line 2
    .line 3
    return-object p1
.end method

.method public static h(Landroid/hardware/camera2/CameraManager;Ljava/lang/String;)Ljava/util/Map;
    .locals 12

    .line 1
    :try_start_0
    invoke-virtual {p0, p1}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    .line 2
    .line 3
    .line 4
    move-result-object p0

    .line 5
    sget-object p1, Landroid/hardware/camera2/CameraCharacteristics;->INFO_SUPPORTED_HARDWARE_LEVEL:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 6
    .line 7
    invoke-virtual {p0, p1}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 8
    .line 9
    .line 10
    move-result-object p1

    .line 11
    check-cast p1, Ljava/lang/Integer;

    .line 12
    .line 13
    sget-object v0, Landroid/hardware/camera2/CameraCharacteristics;->STATISTICS_INFO_AVAILABLE_FACE_DETECT_MODES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 14
    .line 15
    invoke-virtual {p0, v0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 16
    .line 17
    .line 18
    move-result-object v0

    .line 19
    check-cast v0, [I

    .line 20
    .line 21
    const/4 v1, 0x0

    .line 22
    if-eqz v0, :cond_2

    .line 23
    .line 24
    array-length v2, v0

    .line 25
    move v3, v1

    .line 26
    :goto_0
    if-ge v3, v2, :cond_2

    .line 27
    .line 28
    aget v4, v0, v3

    .line 29
    .line 30
    const/4 v5, 0x2

    .line 31
    if-ne v4, v5, :cond_0

    .line 32
    .line 33
    goto :goto_1

    .line 34
    :cond_0
    const/4 v5, 0x1

    .line 35
    if-ne v4, v5, :cond_1

    .line 36
    .line 37
    goto :goto_1

    .line 38
    :cond_1
    add-int/lit8 v3, v3, 0x1

    .line 39
    .line 40
    goto :goto_0

    .line 41
    :cond_2
    move v4, v1

    .line 42
    :goto_1
    sget-object v0, Landroid/hardware/camera2/CameraCharacteristics;->SCALER_STREAM_CONFIGURATION_MAP:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 43
    .line 44
    invoke-virtual {p0, v0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 45
    .line 46
    .line 47
    move-result-object p0

    .line 48
    check-cast p0, Landroid/hardware/camera2/params/StreamConfigurationMap;

    .line 49
    .line 50
    if-eqz p0, :cond_8

    .line 51
    .line 52
    const/16 v0, 0x23

    .line 53
    .line 54
    invoke-virtual {p0, v0}, Landroid/hardware/camera2/params/StreamConfigurationMap;->getOutputSizes(I)[Landroid/util/Size;

    .line 55
    .line 56
    .line 57
    move-result-object p0

    .line 58
    if-eqz p0, :cond_8

    .line 59
    .line 60
    array-length v0, p0

    .line 61
    if-lez v0, :cond_8

    .line 62
    .line 63
    aget-object v0, p0, v1

    .line 64
    .line 65
    array-length v2, p0

    .line 66
    const/4 v3, 0x0

    .line 67
    move v5, v1

    .line 68
    :goto_2
    if-ge v5, v2, :cond_6

    .line 69
    .line 70
    aget-object v6, p0, v5

    .line 71
    .line 72
    invoke-static {v6}, Le2/l;->b(Landroid/util/Size;)J

    .line 73
    .line 74
    .line 75
    move-result-wide v7

    .line 76
    invoke-static {v0}, Le2/l;->b(Landroid/util/Size;)J

    .line 77
    .line 78
    .line 79
    move-result-wide v9

    .line 80
    cmp-long v7, v7, v9

    .line 81
    .line 82
    if-lez v7, :cond_3

    .line 83
    .line 84
    move-object v0, v6

    .line 85
    :cond_3
    invoke-virtual {v6}, Landroid/util/Size;->getWidth()I

    .line 86
    .line 87
    .line 88
    move-result v7

    .line 89
    const/16 v8, 0x5a0

    .line 90
    .line 91
    if-lt v7, v8, :cond_5

    .line 92
    .line 93
    invoke-virtual {v6}, Landroid/util/Size;->getHeight()I

    .line 94
    .line 95
    .line 96
    move-result v7

    .line 97
    const/16 v8, 0x438

    .line 98
    .line 99
    if-lt v7, v8, :cond_5

    .line 100
    .line 101
    if-eqz v3, :cond_4

    .line 102
    .line 103
    invoke-static {v6}, Le2/l;->b(Landroid/util/Size;)J

    .line 104
    .line 105
    .line 106
    move-result-wide v7

    .line 107
    invoke-static {v3}, Le2/l;->b(Landroid/util/Size;)J

    .line 108
    .line 109
    .line 110
    move-result-wide v9

    .line 111
    cmp-long v7, v7, v9

    .line 112
    .line 113
    if-gez v7, :cond_5

    .line 114
    .line 115
    :cond_4
    move-object v3, v6

    .line 116
    :cond_5
    add-int/lit8 v5, v5, 0x1

    .line 117
    .line 118
    goto :goto_2

    .line 119
    :cond_6
    invoke-virtual {v0}, Landroid/util/Size;->getWidth()I

    .line 120
    .line 121
    .line 122
    move-result p0

    .line 123
    invoke-virtual {v0}, Landroid/util/Size;->getHeight()I

    .line 124
    .line 125
    .line 126
    move-result v0

    .line 127
    if-eqz v3, :cond_7

    .line 128
    .line 129
    invoke-virtual {v3}, Landroid/util/Size;->getWidth()I

    .line 130
    .line 131
    .line 132
    move-result v1

    .line 133
    invoke-virtual {v3}, Landroid/util/Size;->getHeight()I

    .line 134
    .line 135
    .line 136
    move-result v2
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    .line 137
    goto :goto_3

    .line 138
    :cond_7
    move v2, v1

    .line 139
    :goto_3
    move v11, v1

    .line 140
    move v1, v0

    .line 141
    move v0, v11

    .line 142
    goto :goto_4

    .line 143
    :cond_8
    move p0, v1

    .line 144
    move v0, p0

    .line 145
    move v2, v0

    .line 146
    :goto_4
    new-instance v3, Ljava/util/HashMap;

    .line 147
    .line 148
    invoke-direct {v3}, Ljava/util/HashMap;-><init>()V

    .line 149
    .line 150
    .line 151
    const-string v5, "CameraHWLevel"

    .line 152
    .line 153
    invoke-interface {v3, v5, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 154
    .line 155
    .line 156
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 157
    .line 158
    .line 159
    move-result-object p1

    .line 160
    const-string v4, "FaceDetectMode"

    .line 161
    .line 162
    invoke-interface {v3, v4, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 163
    .line 164
    .line 165
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 166
    .line 167
    .line 168
    move-result-object p1

    .line 169
    const-string v0, "CameraWidth"

    .line 170
    .line 171
    invoke-interface {v3, v0, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 172
    .line 173
    .line 174
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 175
    .line 176
    .line 177
    move-result-object p1

    .line 178
    const-string v0, "CameraHeight"

    .line 179
    .line 180
    invoke-interface {v3, v0, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 181
    .line 182
    .line 183
    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 184
    .line 185
    .line 186
    move-result-object p0

    .line 187
    const-string p1, "CameraWidthMax"

    .line 188
    .line 189
    invoke-interface {v3, p1, p0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 190
    .line 191
    .line 192
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 193
    .line 194
    .line 195
    move-result-object p0

    .line 196
    const-string p1, "CameraHeightMax"

    .line 197
    .line 198
    invoke-interface {v3, p1, p0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 199
    .line 200
    .line 201
    return-object v3

    .line 202
    :catch_0
    move-exception p0

    .line 203
    new-instance p1, Ljava/lang/RuntimeException;

    .line 204
    .line 205
    invoke-direct {p1, p0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/Throwable;)V

    .line 206
    .line 207
    .line 208
    throw p1
.end method

.method private static i([I)Ljava/util/Set;
    .locals 4

    .line 1
    if-nez p0, :cond_0

    .line 2
    .line 3
    const/4 p0, 0x0

    .line 4
    return-object p0

    .line 5
    :cond_0
    new-instance v0, Ljava/util/TreeSet;

    .line 6
    .line 7
    invoke-direct {v0}, Ljava/util/TreeSet;-><init>()V

    .line 8
    .line 9
    .line 10
    array-length v1, p0

    .line 11
    const/4 v2, 0x0

    .line 12
    :goto_0
    if-ge v2, v1, :cond_1

    .line 13
    .line 14
    aget v3, p0, v2

    .line 15
    .line 16
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 17
    .line 18
    .line 19
    move-result-object v3

    .line 20
    invoke-interface {v0, v3}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 21
    .line 22
    .line 23
    add-int/lit8 v2, v2, 0x1

    .line 24
    .line 25
    goto :goto_0

    .line 26
    :cond_1
    return-object v0
.end method

.method private w(Landroid/hardware/camera2/CameraCharacteristics;)Z
    .locals 5

    .line 1
    sget-object v0, Landroid/hardware/camera2/CameraCharacteristics;->REQUEST_AVAILABLE_CAPABILITIES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 2
    .line 3
    invoke-virtual {p1, v0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 4
    .line 5
    .line 6
    move-result-object p1

    .line 7
    check-cast p1, [I

    .line 8
    .line 9
    const/4 v0, 0x0

    .line 10
    if-nez p1, :cond_0

    .line 11
    .line 12
    return v0

    .line 13
    :cond_0
    array-length v1, p1

    .line 14
    move v2, v0

    .line 15
    :goto_0
    if-ge v2, v1, :cond_2

    .line 16
    .line 17
    aget v3, p1, v2

    .line 18
    .line 19
    const/4 v4, 0x4

    .line 20
    if-ne v3, v4, :cond_1

    .line 21
    .line 22
    const/4 p1, 0x1

    .line 23
    return p1

    .line 24
    :cond_1
    add-int/lit8 v2, v2, 0x1

    .line 25
    .line 26
    goto :goto_0

    .line 27
    :cond_2
    return v0
.end method

.method static synthetic y(Le2/l;Z)Z
    .locals 0

    .line 1
    iput-boolean p1, p0, Le2/l;->S:Z

    .line 2
    .line 3
    return p1
.end method

.method private static z(Landroid/media/Image;)[B
    .locals 20

    .line 1
    invoke-virtual/range {p0 .. p0}, Landroid/media/Image;->getCropRect()Landroid/graphics/Rect;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    invoke-virtual/range {p0 .. p0}, Landroid/media/Image;->getFormat()I

    .line 6
    .line 7
    .line 8
    move-result v1

    .line 9
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    .line 10
    .line 11
    .line 12
    move-result v2

    .line 13
    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    .line 14
    .line 15
    .line 16
    move-result v3

    .line 17
    invoke-virtual/range {p0 .. p0}, Landroid/media/Image;->getPlanes()[Landroid/media/Image$Plane;

    .line 18
    .line 19
    .line 20
    move-result-object v4

    .line 21
    mul-int v5, v2, v3

    .line 22
    .line 23
    invoke-static {v1}, Landroid/graphics/ImageFormat;->getBitsPerPixel(I)I

    .line 24
    .line 25
    .line 26
    move-result v1

    .line 27
    mul-int/2addr v1, v5

    .line 28
    div-int/lit8 v1, v1, 0x8

    .line 29
    .line 30
    new-array v1, v1, [B

    .line 31
    .line 32
    const/4 v6, 0x0

    .line 33
    aget-object v7, v4, v6

    .line 34
    .line 35
    invoke-virtual {v7}, Landroid/media/Image$Plane;->getRowStride()I

    .line 36
    .line 37
    .line 38
    move-result v7

    .line 39
    new-array v7, v7, [B

    .line 40
    .line 41
    const/4 v8, 0x1

    .line 42
    move v9, v6

    .line 43
    move v10, v9

    .line 44
    move v11, v8

    .line 45
    :goto_0
    array-length v12, v4

    .line 46
    if-ge v9, v12, :cond_8

    .line 47
    .line 48
    if-eqz v9, :cond_2

    .line 49
    .line 50
    const/4 v12, 0x2

    .line 51
    if-eq v9, v8, :cond_1

    .line 52
    .line 53
    if-eq v9, v12, :cond_0

    .line 54
    .line 55
    goto :goto_2

    .line 56
    :cond_0
    move v10, v5

    .line 57
    :goto_1
    move v11, v12

    .line 58
    goto :goto_2

    .line 59
    :cond_1
    add-int/lit8 v10, v5, 0x1

    .line 60
    .line 61
    goto :goto_1

    .line 62
    :cond_2
    move v10, v6

    .line 63
    move v11, v8

    .line 64
    :goto_2
    aget-object v12, v4, v9

    .line 65
    .line 66
    invoke-virtual {v12}, Landroid/media/Image$Plane;->getBuffer()Ljava/nio/ByteBuffer;

    .line 67
    .line 68
    .line 69
    move-result-object v12

    .line 70
    aget-object v13, v4, v9

    .line 71
    .line 72
    invoke-virtual {v13}, Landroid/media/Image$Plane;->getRowStride()I

    .line 73
    .line 74
    .line 75
    move-result v13

    .line 76
    aget-object v14, v4, v9

    .line 77
    .line 78
    invoke-virtual {v14}, Landroid/media/Image$Plane;->getPixelStride()I

    .line 79
    .line 80
    .line 81
    move-result v14

    .line 82
    if-nez v9, :cond_3

    .line 83
    .line 84
    move v15, v6

    .line 85
    goto :goto_3

    .line 86
    :cond_3
    move v15, v8

    .line 87
    :goto_3
    shr-int v6, v2, v15

    .line 88
    .line 89
    move/from16 v16, v8

    .line 90
    .line 91
    shr-int v8, v3, v15

    .line 92
    .line 93
    add-int/lit8 v17, v6, -0x1

    .line 94
    .line 95
    mul-int v17, v17, v14

    .line 96
    .line 97
    move/from16 v18, v2

    .line 98
    .line 99
    add-int/lit8 v2, v17, 0x1

    .line 100
    .line 101
    move/from16 v17, v3

    .line 102
    .line 103
    iget v3, v0, Landroid/graphics/Rect;->top:I

    .line 104
    .line 105
    shr-int/2addr v3, v15

    .line 106
    mul-int/2addr v3, v13

    .line 107
    move/from16 v19, v3

    .line 108
    .line 109
    iget v3, v0, Landroid/graphics/Rect;->left:I

    .line 110
    .line 111
    shr-int/2addr v3, v15

    .line 112
    mul-int/2addr v3, v14

    .line 113
    add-int v3, v19, v3

    .line 114
    .line 115
    invoke-virtual {v12, v3}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 116
    .line 117
    .line 118
    const/4 v3, 0x0

    .line 119
    :goto_4
    if-ge v3, v8, :cond_7

    .line 120
    .line 121
    move/from16 v15, v16

    .line 122
    .line 123
    if-ne v14, v15, :cond_4

    .line 124
    .line 125
    if-ne v11, v15, :cond_4

    .line 126
    .line 127
    invoke-virtual {v12, v1, v10, v6}, Ljava/nio/ByteBuffer;->get([BII)Ljava/nio/ByteBuffer;

    .line 128
    .line 129
    .line 130
    add-int/2addr v10, v6

    .line 131
    move v15, v6

    .line 132
    goto :goto_6

    .line 133
    :cond_4
    const/4 v15, 0x0

    .line 134
    invoke-virtual {v12, v7, v15, v2}, Ljava/nio/ByteBuffer;->get([BII)Ljava/nio/ByteBuffer;

    .line 135
    .line 136
    .line 137
    :goto_5
    if-ge v15, v6, :cond_5

    .line 138
    .line 139
    mul-int v19, v15, v14

    .line 140
    .line 141
    aget-byte v19, v7, v19

    .line 142
    .line 143
    aput-byte v19, v1, v10

    .line 144
    .line 145
    add-int/2addr v10, v11

    .line 146
    add-int/lit8 v15, v15, 0x1

    .line 147
    .line 148
    goto :goto_5

    .line 149
    :cond_5
    move v15, v2

    .line 150
    :goto_6
    move-object/from16 v19, v0

    .line 151
    .line 152
    add-int/lit8 v0, v8, -0x1

    .line 153
    .line 154
    if-ge v3, v0, :cond_6

    .line 155
    .line 156
    invoke-virtual {v12}, Ljava/nio/Buffer;->position()I

    .line 157
    .line 158
    .line 159
    move-result v0

    .line 160
    add-int/2addr v0, v13

    .line 161
    sub-int/2addr v0, v15

    .line 162
    invoke-virtual {v12, v0}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 163
    .line 164
    .line 165
    :cond_6
    add-int/lit8 v3, v3, 0x1

    .line 166
    .line 167
    move-object/from16 v0, v19

    .line 168
    .line 169
    const/16 v16, 0x1

    .line 170
    .line 171
    goto :goto_4

    .line 172
    :cond_7
    move-object/from16 v19, v0

    .line 173
    .line 174
    add-int/lit8 v9, v9, 0x1

    .line 175
    .line 176
    move/from16 v3, v17

    .line 177
    .line 178
    move/from16 v2, v18

    .line 179
    .line 180
    const/4 v6, 0x0

    .line 181
    const/4 v8, 0x1

    .line 182
    goto/16 :goto_0

    .line 183
    .line 184
    :cond_8
    return-object v1
.end method


# virtual methods
.method public A()Landroid/util/Size;
    .locals 1

    .line 1
    iget-object v0, p0, Le2/l;->i:Landroid/util/Size;

    .line 2
    .line 3
    return-object v0
.end method

.method public C(Landroid/hardware/camera2/CameraManager;)Ljava/lang/String;
    .locals 6

    .line 1
    :try_start_0
    invoke-virtual {p1}, Landroid/hardware/camera2/CameraManager;->getCameraIdList()[Ljava/lang/String;

    .line 2
    .line 3
    .line 4
    move-result-object v0

    .line 5
    :try_end_list
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_list} :catch_0

    array-length v1, v0

    .line 6
    const/4 v2, 0x0

    .line 7
    :goto_0
    if-ge v2, v1, :cond_1

    .line 8
    .line 9
    aget-object v3, v0, v2

    # A camera ID may disappear after enumeration. Skip only this candidate.
    :try_start_candidate

    .line 10
    .line 11
    invoke-virtual {p1, v3}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    .line 12
    .line 13
    .line 14
    move-result-object v4

    .line 15
    sget-object v5, Landroid/hardware/camera2/CameraCharacteristics;->LENS_FACING:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 16
    .line 17
    invoke-virtual {v4, v5}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 18
    .line 19
    .line 20
    move-result-object v4

    .line 21
    check-cast v4, Ljava/lang/Integer;

    .line 22
    .line 23
    if-eqz v4, :cond_0

    .line 24
    .line 25
    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    .line 26
    .line 27
    .line 28
    move-result v4
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_candidate .. :try_end_0} :skip_unavailable
    .catch Ljava/lang/IllegalArgumentException; {:try_start_candidate .. :try_end_0} :skip_unavailable

    .line 29
    const/4 v5, 0x1

    .line 30
    if-ne v4, v5, :cond_0

    .line 31
    .line 32
    return-object v3

    .line 33
    :catch_0
    move-exception p1

    .line 34
    goto :goto_1

    .line 35
    :skip_unavailable
    move-exception v4

    :cond_0
    add-int/lit8 v2, v2, 0x1

    .line 36
    .line 37
    goto :goto_0

    .line 38
    :goto_1
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    .line 39
    .line 40
    .line 41
    :cond_1
    const/4 p1, 0x0

    .line 42
    return-object p1
.end method

.method public D(Le2/l$f;)V
    .locals 0

    .line 1
    iput-object p1, p0, Le2/l;->e:Le2/l$f;

    .line 2
    .line 3
    return-void
.end method

.method public K()Z
    .locals 3

    .line 1
    iget-object v0, p0, Le2/l;->t:Ljava/lang/Integer;

    .line 2
    .line 3
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    .line 4
    .line 5
    .line 6
    move-result v0

    .line 7
    const/4 v1, 0x1

    .line 8
    if-eq v0, v1, :cond_1

    .line 9
    .line 10
    iget-object v0, p0, Le2/l;->t:Ljava/lang/Integer;

    .line 11
    .line 12
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    .line 13
    .line 14
    .line 15
    move-result v0

    .line 16
    const/4 v2, 0x3

    .line 17
    if-eq v0, v2, :cond_1

    .line 18
    .line 19
    iget-object v0, p0, Le2/l;->t:Ljava/lang/Integer;

    .line 20
    .line 21
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    .line 22
    .line 23
    .line 24
    move-result v0

    .line 25
    if-nez v0, :cond_0

    .line 26
    .line 27
    goto :goto_0

    .line 28
    :cond_0
    const/4 v0, 0x0

    .line 29
    return v0

    .line 30
    :cond_1
    :goto_0
    return v1
.end method

.method public N()V
    .locals 4

    .line 1
    iget-boolean v0, p0, Le2/l;->T:Z

    .line 2
    .line 3
    if-nez v0, :cond_1

    .line 4
    .line 5
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 6
    .line 7
    if-eqz v0, :cond_1

    .line 8
    .line 9
    iget-object v0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 10
    .line 11
    if-nez v0, :cond_0

    .line 12
    .line 13
    goto :goto_0

    .line 14
    :cond_0
    invoke-direct {p0}, Le2/l;->H()V

    .line 15
    .line 16
    .line 17
    sget-object v0, Le2/l$g;->i:Le2/l$g;

    .line 18
    .line 19
    iput-object v0, p0, Le2/l;->W:Le2/l$g;

    .line 20
    .line 21
    :try_start_0
    iget-object v0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 22
    .line 23
    const-string v1, "Preview(Start)"

    .line 24
    .line 25
    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CaptureRequest$Builder;->setTag(Ljava/lang/Object;)V

    .line 26
    .line 27
    .line 28
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 29
    .line 30
    iget-object v1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 31
    .line 32
    invoke-virtual {v1}, Landroid/hardware/camera2/CaptureRequest$Builder;->build()Landroid/hardware/camera2/CaptureRequest;

    .line 33
    .line 34
    .line 35
    move-result-object v1

    .line 36
    iget-object v2, p0, Le2/l;->Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    .line 37
    .line 38
    iget-object v3, p0, Le2/l;->a:Landroid/os/Handler;

    .line 39
    .line 40
    invoke-virtual {v0, v1, v2, v3}, Landroid/hardware/camera2/CameraCaptureSession;->setRepeatingRequest(Landroid/hardware/camera2/CaptureRequest;Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;Landroid/os/Handler;)I
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    .line 41
    .line 42
    .line 43
    return-void

    .line 44
    :catch_0
    move-exception v0

    .line 45
    invoke-virtual {v0}, Ljava/lang/Throwable;->printStackTrace()V

    .line 46
    .line 47
    .line 48
    :cond_1
    :goto_0
    return-void
.end method

.method public declared-synchronized j()V
    .locals 4

    .line 1
    monitor-enter p0

    .line 2
    :try_start_0
    iget-wide v0, p0, Le2/l;->U:J

    .line 3
    .line 4
    const-wide/16 v2, 0x1

    .line 5
    .line 6
    add-long/2addr v0, v2

    .line 7
    iput-wide v0, p0, Le2/l;->U:J

    .line 8
    .line 9
    iget-boolean v0, p0, Le2/l;->T:Z

    .line 10
    .line 11
    if-eqz v0, :cond_0

    .line 12
    .line 13
    goto :goto_1

    .line 14
    :cond_0
    const/4 v0, 0x1

    .line 15
    iput-boolean v0, p0, Le2/l;->T:Z

    .line 16
    .line 17
    iget-object v1, p0, Le2/l;->W:Le2/l$g;

    .line 18
    .line 19
    sget-object v2, Le2/l$g;->e:Le2/l$g;

    .line 20
    .line 21
    if-eq v1, v2, :cond_6

    .line 22
    .line 23
    sget-object v3, Le2/l$g;->h:Le2/l$g;

    .line 24
    .line 25
    if-ne v1, v3, :cond_1

    .line 26
    .line 27
    goto :goto_1

    .line 28
    :cond_1
    invoke-virtual {p0, v0}, Le2/l;->v(Z)V

    .line 29
    .line 30
    .line 31
    iput-object v3, p0, Le2/l;->W:Le2/l$g;

    .line 32
    .line 33
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 34
    .line 35
    const/4 v1, 0x0

    .line 36
    if-eqz v0, :cond_2

    .line 37
    .line 38
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraCaptureSession;->close()V

    .line 39
    .line 40
    .line 41
    iput-object v1, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 42
    .line 43
    goto :goto_0

    .line 44
    :catchall_0
    move-exception v0

    .line 45
    goto :goto_2

    .line 46
    :cond_2
    :goto_0
    iget-object v0, p0, Le2/l;->g:Landroid/hardware/camera2/CameraDevice;

    .line 47
    .line 48
    if-eqz v0, :cond_3

    .line 49
    .line 50
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraDevice;->close()V

    .line 51
    .line 52
    .line 53
    iput-object v1, p0, Le2/l;->g:Landroid/hardware/camera2/CameraDevice;

    .line 54
    .line 55
    :cond_3
    iget-object v0, p0, Le2/l;->l:Landroid/media/ImageReader;

    .line 56
    .line 57
    if-eqz v0, :cond_4

    .line 58
    .line 59
    invoke-virtual {v0}, Landroid/media/ImageReader;->close()V

    .line 60
    .line 61
    .line 62
    iput-object v1, p0, Le2/l;->l:Landroid/media/ImageReader;

    .line 63
    .line 64
    :cond_4
    iget-object v0, p0, Le2/l;->m:Landroid/media/ImageReader;

    .line 65
    .line 66
    if-eqz v0, :cond_5

    .line 67
    .line 68
    invoke-virtual {v0}, Landroid/media/ImageReader;->close()V

    .line 69
    .line 70
    .line 71
    iput-object v1, p0, Le2/l;->m:Landroid/media/ImageReader;

    .line 72
    .line 73
    :cond_5
    iput-object v2, p0, Le2/l;->W:Le2/l$g;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 74
    .line 75
    monitor-exit p0

    .line 76
    return-void

    .line 77
    :cond_6
    :goto_1
    monitor-exit p0

    .line 78
    return-void

    .line 79
    :goto_2
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 80
    throw v0
.end method

.method public k(F)V
    .locals 0

    .line 1
    iput p1, p0, Le2/l;->V:F

    .line 2
    .line 3
    return-void
.end method

.method public l(FFFF)V
    .locals 7

    .line 1
    iget-object v0, p0, Le2/l;->C:Landroid/graphics/Rect;

    .line 2
    .line 3
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    .line 4
    .line 5
    .line 6
    move-result v0

    .line 7
    int-to-float v0, v0

    .line 8
    mul-float/2addr p1, v0

    .line 9
    float-to-int p1, p1

    .line 10
    iget-object v0, p0, Le2/l;->C:Landroid/graphics/Rect;

    .line 11
    .line 12
    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    .line 13
    .line 14
    .line 15
    move-result v0

    .line 16
    int-to-float v0, v0

    .line 17
    mul-float/2addr p2, v0

    .line 18
    float-to-int p2, p2

    .line 19
    iget-object v0, p0, Le2/l;->C:Landroid/graphics/Rect;

    .line 20
    .line 21
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    .line 22
    .line 23
    .line 24
    move-result v0

    .line 25
    int-to-float v0, v0

    .line 26
    mul-float/2addr p3, v0

    .line 27
    float-to-int p3, p3

    .line 28
    iget-object v0, p0, Le2/l;->C:Landroid/graphics/Rect;

    .line 29
    .line 30
    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    .line 31
    .line 32
    .line 33
    move-result v0

    .line 34
    int-to-float v0, v0

    .line 35
    mul-float/2addr p4, v0

    .line 36
    float-to-int p4, p4

    .line 37
    new-instance v0, Landroid/graphics/Rect;

    .line 38
    .line 39
    sub-int v1, p1, p3

    .line 40
    .line 41
    sub-int v2, p2, p4

    .line 42
    .line 43
    add-int/2addr p1, p3

    .line 44
    add-int/2addr p2, p4

    .line 45
    invoke-direct {v0, v1, v2, p1, p2}, Landroid/graphics/Rect;-><init>(IIII)V

    .line 46
    .line 47
    .line 48
    iget p1, v0, Landroid/graphics/Rect;->left:I

    .line 49
    .line 50
    const/4 p2, 0x0

    .line 51
    invoke-static {p1, p2}, Ljava/lang/Math;->max(II)I

    .line 52
    .line 53
    .line 54
    move-result p1

    .line 55
    iput p1, v0, Landroid/graphics/Rect;->left:I

    .line 56
    .line 57
    iget p1, v0, Landroid/graphics/Rect;->top:I

    .line 58
    .line 59
    invoke-static {p1, p2}, Ljava/lang/Math;->max(II)I

    .line 60
    .line 61
    .line 62
    move-result p1

    .line 63
    iput p1, v0, Landroid/graphics/Rect;->top:I

    .line 64
    .line 65
    iget p1, v0, Landroid/graphics/Rect;->right:I

    .line 66
    .line 67
    iget-object p2, p0, Le2/l;->C:Landroid/graphics/Rect;

    .line 68
    .line 69
    invoke-virtual {p2}, Landroid/graphics/Rect;->width()I

    .line 70
    .line 71
    .line 72
    move-result p2

    .line 73
    add-int/lit8 p2, p2, -0x1

    .line 74
    .line 75
    invoke-static {p1, p2}, Ljava/lang/Math;->min(II)I

    .line 76
    .line 77
    .line 78
    move-result p1

    .line 79
    iput p1, v0, Landroid/graphics/Rect;->right:I

    .line 80
    .line 81
    iget p1, v0, Landroid/graphics/Rect;->bottom:I

    .line 82
    .line 83
    iget-object p2, p0, Le2/l;->C:Landroid/graphics/Rect;

    .line 84
    .line 85
    invoke-virtual {p2}, Landroid/graphics/Rect;->height()I

    .line 86
    .line 87
    .line 88
    move-result p2

    .line 89
    add-int/lit8 p2, p2, -0x1

    .line 90
    .line 91
    invoke-static {p1, p2}, Ljava/lang/Math;->min(II)I

    .line 92
    .line 93
    .line 94
    move-result p1

    .line 95
    iput p1, v0, Landroid/graphics/Rect;->bottom:I

    .line 96
    .line 97
    new-instance v1, Landroid/hardware/camera2/params/MeteringRectangle;

    .line 98
    .line 99
    iget v2, v0, Landroid/graphics/Rect;->left:I

    .line 100
    .line 101
    iget v3, v0, Landroid/graphics/Rect;->top:I

    .line 102
    .line 103
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    .line 104
    .line 105
    .line 106
    move-result v4

    .line 107
    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    .line 108
    .line 109
    .line 110
    move-result v5

    .line 111
    const/16 v6, 0x3e8

    .line 112
    .line 113
    invoke-direct/range {v1 .. v6}, Landroid/hardware/camera2/params/MeteringRectangle;-><init>(IIIII)V

    .line 114
    .line 115
    .line 116
    iput-object v1, p0, Le2/l;->D:Landroid/hardware/camera2/params/MeteringRectangle;

    .line 117
    .line 118
    return-void
.end method

.method m(Landroid/hardware/camera2/CameraCharacteristics;Landroid/hardware/camera2/CaptureRequest$Builder;I)V
    .locals 5

    .line 1
    const/4 v0, 0x0

    .line 2
    const/4 v1, 0x1

    .line 3
    invoke-static {}, Le2/e;->M()Z

    .line 4
    .line 5
    .line 6
    move-result v2

    .line 7
    const/high16 v3, 0x3f800000    # 1.0f

    .line 8
    .line 9
    if-eqz v2, :cond_1

    .line 10
    .line 11
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 12
    .line 13
    const/16 v4, 0x1e

    .line 14
    .line 15
    if-lt v2, v4, :cond_1

    .line 16
    .line 17
    invoke-static {}, Le2/h;->a()Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 18
    .line 19
    .line 20
    move-result-object v2

    .line 21
    invoke-virtual {p1, v2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 22
    .line 23
    .line 24
    move-result-object p1

    .line 25
    check-cast p1, Landroid/util/Range;

    .line 26
    .line 27
    if-eqz p1, :cond_0

    .line 28
    .line 29
    invoke-static {}, Le2/i;->a()Landroid/hardware/camera2/CaptureRequest$Key;

    .line 30
    .line 31
    .line 32
    move-result-object p1

    .line 33
    iget v2, p0, Le2/l;->V:F

    .line 34
    .line 35
    invoke-static {v2}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    .line 36
    .line 37
    .line 38
    move-result-object v2

    .line 39
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 40
    .line 41
    .line 42
    goto :goto_0

    .line 43
    :cond_0
    iput v3, p0, Le2/l;->V:F

    .line 44
    .line 45
    goto :goto_0

    .line 46
    :cond_1
    iput v3, p0, Le2/l;->V:F

    .line 47
    .line 48
    :goto_0
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->FLASH_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 49
    .line 50
    iget v2, p0, Le2/l;->q:I

    .line 51
    .line 52
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 53
    .line 54
    .line 55
    move-result-object v2

    .line 56
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 57
    .line 58
    .line 59
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 60
    .line 61
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 62
    .line 63
    .line 64
    move-result-object v2

    .line 65
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 66
    .line 67
    .line 68
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 69
    .line 70
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 71
    .line 72
    .line 73
    move-result-object v2

    .line 74
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 75
    .line 76
    .line 77
    iget-boolean p1, p0, Le2/l;->K:Z

    .line 78
    .line 79
    if-eqz p1, :cond_2

    .line 80
    .line 81
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_EXPOSURE_COMPENSATION:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 82
    .line 83
    iget v2, p0, Le2/l;->I:I

    .line 84
    .line 85
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 86
    .line 87
    .line 88
    move-result-object v2

    .line 89
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 90
    .line 91
    .line 92
    :cond_2
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_ANTIBANDING_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 93
    .line 94
    iget v2, p0, Le2/l;->E:I

    .line 95
    .line 96
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 97
    .line 98
    .line 99
    move-result-object v2

    .line 100
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 101
    .line 102
    .line 103
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AWB_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 104
    .line 105
    iget v2, p0, Le2/l;->F:I

    .line 106
    .line 107
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 108
    .line 109
    .line 110
    move-result-object v2

    .line 111
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 112
    .line 113
    .line 114
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AF_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 115
    .line 116
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 117
    .line 118
    .line 119
    move-result-object v2

    .line 120
    invoke-virtual {p2, p1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 121
    .line 122
    .line 123
    iput p3, p0, Le2/l;->O:I

    .line 124
    .line 125
    iget-object p1, p0, Le2/l;->p:Landroid/util/Range;

    .line 126
    .line 127
    if-eqz p1, :cond_3

    .line 128
    .line 129
    sget-object p3, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_TARGET_FPS_RANGE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 130
    .line 131
    invoke-virtual {p2, p3, p1}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 132
    .line 133
    .line 134
    :cond_3
    iget-boolean p1, p0, Le2/l;->u:Z

    .line 135
    .line 136
    if-eqz p1, :cond_4

    .line 137
    .line 138
    iget-object p1, p0, Le2/l;->D:Landroid/hardware/camera2/params/MeteringRectangle;

    .line 139
    .line 140
    if-eqz p1, :cond_4

    .line 141
    .line 142
    sget-object p3, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_REGIONS:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 143
    .line 144
    new-array v2, v1, [Landroid/hardware/camera2/params/MeteringRectangle;

    .line 145
    .line 146
    aput-object p1, v2, v0

    .line 147
    .line 148
    invoke-virtual {p2, p3, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 149
    .line 150
    .line 151
    :cond_4
    iget-boolean p1, p0, Le2/l;->v:Z

    .line 152
    .line 153
    if-eqz p1, :cond_5

    .line 154
    .line 155
    iget-object p1, p0, Le2/l;->D:Landroid/hardware/camera2/params/MeteringRectangle;

    .line 156
    .line 157
    if-eqz p1, :cond_5

    .line 158
    .line 159
    sget-object p3, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AWB_REGIONS:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 160
    .line 161
    new-array v2, v1, [Landroid/hardware/camera2/params/MeteringRectangle;

    .line 162
    .line 163
    aput-object p1, v2, v0

    .line 164
    .line 165
    invoke-virtual {p2, p3, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 166
    .line 167
    .line 168
    :cond_5
    iget-boolean p1, p0, Le2/l;->w:Z

    .line 169
    .line 170
    if-eqz p1, :cond_6

    .line 171
    .line 172
    iget-object p1, p0, Le2/l;->D:Landroid/hardware/camera2/params/MeteringRectangle;

    .line 173
    .line 174
    if-eqz p1, :cond_6

    .line 175
    .line 176
    sget-object p3, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AF_REGIONS:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 177
    .line 178
    new-array v2, v1, [Landroid/hardware/camera2/params/MeteringRectangle;

    .line 179
    .line 180
    aput-object p1, v2, v0

    .line 181
    .line 182
    invoke-virtual {p2, p3, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 183
    .line 184
    .line 185
    :cond_6
    iget-boolean p1, p0, Le2/l;->r:Z

    .line 186
    .line 187
    if-eqz p1, :cond_7

    .line 188
    .line 189
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_SCENE_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 190
    .line 191
    const/16 p3, 0x12

    .line 192
    .line 193
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 194
    .line 195
    .line 196
    move-result-object p3

    .line 197
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 198
    .line 199
    .line 200
    goto :goto_1

    .line 201
    :cond_7
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_SCENE_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 202
    .line 203
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 204
    .line 205
    .line 206
    move-result-object p3

    .line 207
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 208
    .line 209
    .line 210
    :goto_1
    invoke-static {}, Le2/e;->a0()I

    .line 211
    .line 212
    .line 213
    move-result p1

    .line 214
    invoke-static {}, Le2/e;->G()Z

    .line 215
    .line 216
    .line 217
    move-result p3

    .line 218
    const/4 v2, 0x3

    .line 219
    const/4 v3, 0x2

    .line 220
    if-nez p3, :cond_a

    .line 221
    .line 222
    if-ne p1, v2, :cond_8

    .line 223
    .line 224
    goto :goto_2

    .line 225
    :cond_8
    if-ne p1, v3, :cond_9

    .line 226
    .line 227
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->NOISE_REDUCTION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 228
    .line 229
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 230
    .line 231
    .line 232
    move-result-object p3

    .line 233
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 234
    .line 235
    .line 236
    goto :goto_3

    .line 237
    :cond_9
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->NOISE_REDUCTION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 238
    .line 239
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 240
    .line 241
    .line 242
    move-result-object p3

    .line 243
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 244
    .line 245
    .line 246
    goto :goto_3

    .line 247
    :cond_a
    :goto_2
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->NOISE_REDUCTION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 248
    .line 249
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 250
    .line 251
    .line 252
    move-result-object p3

    .line 253
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 254
    .line 255
    .line 256
    :goto_3
    iget-boolean p1, p0, Le2/l;->z:Z

    .line 257
    .line 258
    if-eqz p1, :cond_b

    .line 259
    .line 260
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->EDGE_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 261
    .line 262
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 263
    .line 264
    .line 265
    move-result-object p3

    .line 266
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 267
    .line 268
    .line 269
    goto :goto_4

    .line 270
    :cond_b
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->EDGE_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 271
    .line 272
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 273
    .line 274
    .line 275
    move-result-object p3

    .line 276
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 277
    .line 278
    .line 279
    :goto_4
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->JPEG_QUALITY:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 280
    .line 281
    const/16 p3, 0x64

    .line 282
    .line 283
    invoke-static {p3}, Ljava/lang/Byte;->valueOf(B)Ljava/lang/Byte;

    .line 284
    .line 285
    .line 286
    move-result-object p3

    .line 287
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 288
    .line 289
    .line 290
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 291
    .line 292
    const/16 p3, 0x1c

    .line 293
    .line 294
    if-lt p1, p3, :cond_c

    .line 295
    .line 296
    iget-boolean p3, p0, Le2/l;->x:Z

    .line 297
    .line 298
    if-eqz p3, :cond_c

    .line 299
    .line 300
    invoke-static {}, Le2/j;->a()Landroid/hardware/camera2/CaptureRequest$Key;

    .line 301
    .line 302
    .line 303
    move-result-object p3

    .line 304
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 305
    .line 306
    .line 307
    move-result-object v0

    .line 308
    invoke-virtual {p2, p3, v0}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 309
    .line 310
    .line 311
    :cond_c
    const/16 p3, 0x1f

    .line 312
    .line 313
    if-lt p1, p3, :cond_e

    .line 314
    .line 315
    iget-object p1, p0, Le2/l;->t:Ljava/lang/Integer;

    .line 316
    .line 317
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    .line 318
    .line 319
    .line 320
    move-result p1

    .line 321
    if-eq p1, v1, :cond_d

    .line 322
    .line 323
    iget-object p1, p0, Le2/l;->t:Ljava/lang/Integer;

    .line 324
    .line 325
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    .line 326
    .line 327
    .line 328
    move-result p1

    .line 329
    if-ne p1, v2, :cond_e

    .line 330
    .line 331
    :cond_d
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->TONEMAP_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 332
    .line 333
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 334
    .line 335
    .line 336
    move-result-object p3

    .line 337
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 338
    .line 339
    .line 340
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->SHADING_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 341
    .line 342
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 343
    .line 344
    .line 345
    move-result-object p3

    .line 346
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 347
    .line 348
    .line 349
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->COLOR_CORRECTION_ABERRATION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 350
    .line 351
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 352
    .line 353
    .line 354
    move-result-object p3

    .line 355
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 356
    .line 357
    .line 358
    sget-object p1, Landroid/hardware/camera2/CaptureRequest;->COLOR_CORRECTION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 359
    .line 360
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 361
    .line 362
    .line 363
    move-result-object p3

    .line 364
    invoke-virtual {p2, p1, p3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 365
    .line 366
    .line 367
    :cond_e
    return-void
.end method

.method public n(Landroid/hardware/camera2/CameraDevice;Landroid/media/ImageReader;Landroid/hardware/camera2/CameraCaptureSession;)V
    .locals 2

    .line 1
    if-eqz p1, :cond_1

    .line 2
    .line 3
    if-eqz p2, :cond_1

    .line 4
    .line 5
    if-nez p3, :cond_0

    .line 6
    .line 7
    goto :goto_0

    .line 8
    :cond_0
    iget-object v0, p0, Le2/l;->Y:Landroid/media/ImageReader$OnImageAvailableListener;

    .line 9
    .line 10
    iget-object v1, p0, Le2/l;->a:Landroid/os/Handler;

    .line 11
    .line 12
    invoke-virtual {p2, v0, v1}, Landroid/media/ImageReader;->setOnImageAvailableListener(Landroid/media/ImageReader$OnImageAvailableListener;Landroid/os/Handler;)V

    .line 13
    .line 14
    .line 15
    sget-object v0, Le2/l$g;->j:Le2/l$g;

    .line 16
    .line 17
    iput-object v0, p0, Le2/l;->W:Le2/l$g;

    .line 18
    .line 19
    :try_start_0
    iget-object v0, p0, Le2/l;->f:Landroid/hardware/camera2/CameraManager;

    .line 20
    .line 21
    iget-object v1, p0, Le2/l;->h:Ljava/lang/String;

    .line 22
    .line 23
    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    .line 24
    .line 25
    .line 26
    move-result-object v0

    .line 27
    const/4 v1, 0x2

    .line 28
    invoke-virtual {p1, v1}, Landroid/hardware/camera2/CameraDevice;->createCaptureRequest(I)Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 29
    .line 30
    .line 31
    move-result-object p1

    .line 32
    iput-object p1, p0, Le2/l;->o:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 33
    .line 34
    invoke-virtual {p2}, Landroid/media/ImageReader;->getSurface()Landroid/view/Surface;

    .line 35
    .line 36
    .line 37
    move-result-object v1

    .line 38
    invoke-virtual {p1, v1}, Landroid/hardware/camera2/CaptureRequest$Builder;->addTarget(Landroid/view/Surface;)V

    .line 39
    .line 40
    .line 41
    iget-object p1, p0, Le2/l;->o:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 42
    .line 43
    iget v1, p0, Le2/l;->O:I

    .line 44
    .line 45
    invoke-virtual {p0, v0, p1, v1}, Le2/l;->m(Landroid/hardware/camera2/CameraCharacteristics;Landroid/hardware/camera2/CaptureRequest$Builder;I)V

    .line 46
    .line 47
    .line 48
    iget-object p1, p0, Le2/l;->o:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 49
    .line 50
    const-string v0, "CaptureRequestPicture"

    .line 51
    .line 52
    invoke-virtual {p1, v0}, Landroid/hardware/camera2/CaptureRequest$Builder;->setTag(Ljava/lang/Object;)V

    .line 53
    .line 54
    .line 55
    iget-object p1, p0, Le2/l;->o:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 56
    .line 57
    invoke-virtual {p1}, Landroid/hardware/camera2/CaptureRequest$Builder;->build()Landroid/hardware/camera2/CaptureRequest;

    .line 58
    .line 59
    .line 60
    move-result-object p1

    .line 61
    iget-object v0, p0, Le2/l;->Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    .line 62
    .line 63
    iget-object v1, p0, Le2/l;->a:Landroid/os/Handler;

    .line 64
    .line 65
    invoke-virtual {p3, p1, v0, v1}, Landroid/hardware/camera2/CameraCaptureSession;->capture(Landroid/hardware/camera2/CaptureRequest;Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;Landroid/os/Handler;)I

    .line 66
    .line 67
    .line 68
    iget-object p1, p0, Le2/l;->o:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 69
    .line 70
    invoke-virtual {p2}, Landroid/media/ImageReader;->getSurface()Landroid/view/Surface;

    .line 71
    .line 72
    .line 73
    move-result-object p2

    .line 74
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CaptureRequest$Builder;->removeTarget(Landroid/view/Surface;)V
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    .line 75
    .line 76
    .line 77
    return-void

    .line 78
    :catch_0
    move-exception p1

    .line 79
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    .line 80
    .line 81
    .line 82
    :cond_1
    :goto_0
    return-void
.end method

.method public declared-synchronized o(Landroid/hardware/camera2/CameraDevice;Landroid/view/Surface;)V
    .locals 11

    .line 1
    monitor-enter p0

    .line 2
    :try_start_0
    iget-boolean v0, p0, Le2/l;->T:Z

    .line 3
    .line 4
    if-nez v0, :cond_0

    .line 5
    .line 6
    if-eqz p1, :cond_0

    .line 7
    .line 8
    if-eqz p2, :cond_0

    .line 9
    .line 10
    iget-object v0, p0, Le2/l;->l:Landroid/media/ImageReader;

    .line 11
    .line 12
    if-eqz v0, :cond_0

    .line 13
    .line 14
    iget-object v1, p0, Le2/l;->m:Landroid/media/ImageReader;

    .line 15
    .line 16
    if-nez v1, :cond_1

    .line 17
    .line 18
    :cond_0
    move-object v6, p0

    .line 19
    goto :goto_3

    .line 20
    :cond_1
    iget-wide v1, p0, Le2/l;->U:J

    .line 21
    .line 22
    const-wide/16 v3, 0x1

    .line 23
    .line 24
    add-long v7, v1, v3

    .line 25
    .line 26
    iput-wide v7, p0, Le2/l;->U:J
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 27
    .line 28
    :try_start_1
    invoke-virtual {v0}, Landroid/media/ImageReader;->getSurface()Landroid/view/Surface;

    .line 29
    .line 30
    .line 31
    move-result-object v0

    .line 32
    iget-object v1, p0, Le2/l;->m:Landroid/media/ImageReader;

    .line 33
    .line 34
    invoke-virtual {v1}, Landroid/media/ImageReader;->getSurface()Landroid/view/Surface;

    .line 35
    .line 36
    .line 37
    move-result-object v1

    .line 38
    const/4 v2, 0x3

    .line 39
    new-array v2, v2, [Landroid/view/Surface;

    .line 40
    .line 41
    const/4 v3, 0x0

    .line 42
    aput-object p2, v2, v3

    .line 43
    .line 44
    const/4 v3, 0x1

    .line 45
    aput-object v0, v2, v3

    .line 46
    .line 47
    const/4 v0, 0x2

    .line 48
    aput-object v1, v2, v0

    .line 49
    .line 50
    invoke-static {v2}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    .line 51
    .line 52
    .line 53
    move-result-object v0

    .line 54
    new-instance v5, Le2/l$b;
    :try_end_1
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_1 .. :try_end_1} :catch_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    .line 55
    .line 56
    move-object v6, p0

    .line 57
    move-object v9, p1

    .line 58
    move-object v10, p2

    .line 59
    :try_start_2
    invoke-direct/range {v5 .. v10}, Le2/l$b;-><init>(Le2/l;JLandroid/hardware/camera2/CameraDevice;Landroid/view/Surface;)V

    .line 60
    .line 61
    .line 62
    iget-object p1, v6, Le2/l;->a:Landroid/os/Handler;

    .line 63
    .line 64
    invoke-virtual {v9, v0, v5, p1}, Landroid/hardware/camera2/CameraDevice;->createCaptureSession(Ljava/util/List;Landroid/hardware/camera2/CameraCaptureSession$StateCallback;Landroid/os/Handler;)V
    :try_end_2
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_2 .. :try_end_2} :catch_0
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 65
    .line 66
    .line 67
    monitor-exit p0

    .line 68
    return-void

    .line 69
    :catchall_0
    move-exception v0

    .line 70
    :goto_0
    move-object p1, v0

    .line 71
    goto :goto_4

    .line 72
    :catch_0
    move-exception v0

    .line 73
    :goto_1
    move-object p1, v0

    .line 74
    goto :goto_2

    .line 75
    :catchall_1
    move-exception v0

    .line 76
    move-object v6, p0

    .line 77
    goto :goto_0

    .line 78
    :catch_1
    move-exception v0

    .line 79
    move-object v6, p0

    .line 80
    goto :goto_1

    .line 81
    :goto_2
    :try_start_3
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 82
    .line 83
    .line 84
    :goto_3
    monitor-exit p0

    .line 85
    return-void

    .line 86
    :goto_4
    :try_start_4
    monitor-exit p0
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    .line 87
    throw p1
.end method

.method public declared-synchronized p(Landroid/hardware/camera2/CameraDevice;Landroid/view/Surface;Landroid/media/ImageReader;Landroid/hardware/camera2/CameraCaptureSession;)V
    .locals 3

    .line 1
    monitor-enter p0

    .line 2
    :try_start_0
    iget-boolean v0, p0, Le2/l;->T:Z

    .line 3
    .line 4
    if-nez v0, :cond_3

    .line 5
    .line 6
    iget-object v0, p0, Le2/l;->g:Landroid/hardware/camera2/CameraDevice;

    .line 7
    .line 8
    if-ne p1, v0, :cond_3

    .line 9
    .line 10
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 11
    .line 12
    if-ne p4, v0, :cond_3

    .line 13
    .line 14
    if-eqz p1, :cond_3

    .line 15
    .line 16
    if-eqz p3, :cond_3

    .line 17
    .line 18
    if-nez p4, :cond_0

    .line 19
    .line 20
    goto :goto_1

    .line 21
    :cond_0
    iget-object v0, p0, Le2/l;->X:Landroid/media/ImageReader$OnImageAvailableListener;

    .line 22
    .line 23
    iget-object v1, p0, Le2/l;->a:Landroid/os/Handler;

    .line 24
    .line 25
    invoke-virtual {p3, v0, v1}, Landroid/media/ImageReader;->setOnImageAvailableListener(Landroid/media/ImageReader$OnImageAvailableListener;Landroid/os/Handler;)V

    .line 26
    .line 27
    .line 28
    sget-object v0, Le2/l$g;->i:Le2/l$g;

    .line 29
    .line 30
    iput-object v0, p0, Le2/l;->W:Le2/l$g;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 31
    .line 32
    :try_start_1
    iget-object v0, p0, Le2/l;->f:Landroid/hardware/camera2/CameraManager;

    .line 33
    .line 34
    iget-object v1, p0, Le2/l;->h:Ljava/lang/String;

    .line 35
    .line 36
    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    .line 37
    .line 38
    .line 39
    move-result-object v0

    .line 40
    invoke-direct {p0, v0}, Le2/l;->w(Landroid/hardware/camera2/CameraCharacteristics;)Z

    .line 41
    .line 42
    .line 43
    move-result v1

    .line 44
    if-eqz v1, :cond_1

    .line 45
    .line 46
    const/4 v1, 0x5

    .line 47
    invoke-virtual {p1, v1}, Landroid/hardware/camera2/CameraDevice;->createCaptureRequest(I)Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 48
    .line 49
    .line 50
    move-result-object p1

    .line 51
    iput-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 52
    .line 53
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 54
    .line 55
    const/16 v2, 0x1a

    .line 56
    .line 57
    if-lt v1, v2, :cond_2

    .line 58
    .line 59
    invoke-static {}, Le2/g;->a()Landroid/hardware/camera2/CaptureRequest$Key;

    .line 60
    .line 61
    .line 62
    move-result-object v1

    .line 63
    sget-object v2, Ljava/lang/Boolean;->TRUE:Ljava/lang/Boolean;

    .line 64
    .line 65
    invoke-virtual {p1, v1, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 66
    .line 67
    .line 68
    goto :goto_0

    .line 69
    :catchall_0
    move-exception p1

    .line 70
    goto :goto_2

    .line 71
    :cond_1
    const/4 v1, 0x1

    .line 72
    invoke-virtual {p1, v1}, Landroid/hardware/camera2/CameraDevice;->createCaptureRequest(I)Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 73
    .line 74
    .line 75
    move-result-object p1

    .line 76
    iput-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 77
    .line 78
    :cond_2
    :goto_0
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 79
    .line 80
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CaptureRequest$Builder;->addTarget(Landroid/view/Surface;)V

    .line 81
    .line 82
    .line 83
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 84
    .line 85
    invoke-virtual {p3}, Landroid/media/ImageReader;->getSurface()Landroid/view/Surface;

    .line 86
    .line 87
    .line 88
    move-result-object p2

    .line 89
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CaptureRequest$Builder;->addTarget(Landroid/view/Surface;)V

    .line 90
    .line 91
    .line 92
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 93
    .line 94
    const/4 p2, 0x4

    .line 95
    invoke-virtual {p0, v0, p1, p2}, Le2/l;->m(Landroid/hardware/camera2/CameraCharacteristics;Landroid/hardware/camera2/CaptureRequest$Builder;I)V

    .line 96
    .line 97
    .line 98
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 99
    .line 100
    const-string p2, "Preview(Start)"

    .line 101
    .line 102
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CaptureRequest$Builder;->setTag(Ljava/lang/Object;)V

    .line 103
    .line 104
    .line 105
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 106
    .line 107
    invoke-virtual {p1}, Landroid/hardware/camera2/CaptureRequest$Builder;->build()Landroid/hardware/camera2/CaptureRequest;

    .line 108
    .line 109
    .line 110
    move-result-object p1

    .line 111
    iget-object p2, p0, Le2/l;->Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    .line 112
    .line 113
    iget-object p3, p0, Le2/l;->a:Landroid/os/Handler;

    .line 114
    .line 115
    invoke-virtual {p4, p1, p2, p3}, Landroid/hardware/camera2/CameraCaptureSession;->setRepeatingRequest(Landroid/hardware/camera2/CaptureRequest;Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;Landroid/os/Handler;)I
    :try_end_1
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_1 .. :try_end_1} :catch_0
    .catch Ljava/lang/IllegalStateException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 116
    .line 117
    .line 118
    monitor-exit p0

    .line 119
    return-void

    .line 120
    :catch_0
    :cond_3
    :goto_1
    monitor-exit p0

    .line 121
    return-void

    .line 122
    :goto_2
    :try_start_2
    monitor-exit p0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 123
    throw p1
.end method

.method public declared-synchronized q(Landroid/hardware/camera2/CameraManager;)V
    .locals 4

    .line 1
    monitor-enter p0

    .line 2
    :try_start_0
    iget-object v0, p0, Le2/l;->l:Landroid/media/ImageReader;

    .line 3
    .line 4
    if-eqz v0, :cond_0

    .line 5
    .line 6
    invoke-virtual {v0}, Landroid/media/ImageReader;->close()V

    .line 7
    .line 8
    .line 9
    goto :goto_0

    .line 10
    :catchall_0
    move-exception p1

    .line 11
    goto :goto_1

    .line 12
    :cond_0
    :goto_0
    iget-object v0, p0, Le2/l;->m:Landroid/media/ImageReader;

    .line 13
    .line 14
    if-eqz v0, :cond_1

    .line 15
    .line 16
    invoke-virtual {v0}, Landroid/media/ImageReader;->close()V

    .line 17
    .line 18
    .line 19
    :cond_1
    iget-object v0, p0, Le2/l;->i:Landroid/util/Size;

    .line 20
    .line 21
    invoke-virtual {v0}, Landroid/util/Size;->getWidth()I

    .line 22
    .line 23
    .line 24
    move-result v0

    .line 25
    iget-object v1, p0, Le2/l;->i:Landroid/util/Size;

    .line 26
    .line 27
    invoke-virtual {v1}, Landroid/util/Size;->getHeight()I

    .line 28
    .line 29
    .line 30
    move-result v1

    .line 31
    const/16 v2, 0x23

    .line 32
    .line 33
    const/4 v3, 0x2

    .line 34
    invoke-static {v0, v1, v2, v3}, Landroid/media/ImageReader;->newInstance(IIII)Landroid/media/ImageReader;

    .line 35
    .line 36
    .line 37
    move-result-object v0

    .line 38
    iput-object v0, p0, Le2/l;->l:Landroid/media/ImageReader;

    .line 39
    .line 40
    iget-object v0, p0, Le2/l;->j:Landroid/util/Size;

    .line 41
    .line 42
    invoke-virtual {v0}, Landroid/util/Size;->getWidth()I

    .line 43
    .line 44
    .line 45
    move-result v0

    .line 46
    iget-object v1, p0, Le2/l;->j:Landroid/util/Size;

    .line 47
    .line 48
    invoke-virtual {v1}, Landroid/util/Size;->getHeight()I

    .line 49
    .line 50
    .line 51
    move-result v1

    .line 52
    const/16 v2, 0x100

    .line 53
    .line 54
    invoke-static {v0, v1, v2, v3}, Landroid/media/ImageReader;->newInstance(IIII)Landroid/media/ImageReader;

    .line 55
    .line 56
    .line 57
    move-result-object v0

    .line 58
    iput-object v0, p0, Le2/l;->m:Landroid/media/ImageReader;

    .line 59
    .line 60
    iput-object p1, p0, Le2/l;->f:Landroid/hardware/camera2/CameraManager;

    .line 61
    .line 62
    sget-object v0, Le2/l$g;->f:Le2/l$g;

    .line 63
    .line 64
    iput-object v0, p0, Le2/l;->W:Le2/l$g;

    .line 65
    .line 66
    invoke-direct {p0}, Le2/l;->H()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 67
    .line 68
    .line 69
    :try_start_1
    iget-object v0, p0, Le2/l;->h:Ljava/lang/String;

    .line 70
    .line 71
    new-instance v1, Le2/l$a;

    .line 72
    .line 73
    invoke-direct {v1, p0}, Le2/l$a;-><init>(Le2/l;)V

    .line 74
    .line 75
    .line 76
    iget-object v2, p0, Le2/l;->a:Landroid/os/Handler;

    .line 77
    .line 78
    invoke-virtual {p1, v0, v1, v2}, Landroid/hardware/camera2/CameraManager;->openCamera(Ljava/lang/String;Landroid/hardware/camera2/CameraDevice$StateCallback;Landroid/os/Handler;)V
    :try_end_1
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 79
    .line 80
    .line 81
    monitor-exit p0

    .line 82
    return-void

    .line 83
    :catch_0
    move-exception p1

    .line 84
    :try_start_2
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 85
    .line 86
    .line 87
    monitor-exit p0

    .line 88
    return-void

    .line 89
    :goto_1
    :try_start_3
    monitor-exit p0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 90
    throw p1
.end method

.method public r(Le2/l$f;)V
    .locals 3

    .line 1
    iput-object p1, p0, Le2/l;->e:Le2/l$f;

    .line 2
    .line 3
    iget-boolean p1, p0, Le2/l;->T:Z

    .line 4
    .line 5
    if-nez p1, :cond_2

    .line 6
    .line 7
    iget-boolean p1, p0, Le2/l;->P:Z

    .line 8
    .line 9
    if-eqz p1, :cond_0

    .line 10
    .line 11
    goto :goto_0

    .line 12
    :cond_0
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 13
    .line 14
    if-eqz p1, :cond_2

    .line 15
    .line 16
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 17
    .line 18
    if-nez v0, :cond_1

    .line 19
    .line 20
    goto :goto_0

    .line 21
    :cond_1
    const/4 v0, 0x1

    .line 22
    iput-boolean v0, p0, Le2/l;->S:Z

    .line 23
    .line 24
    :try_start_0
    iput v0, p0, Le2/l;->O:I

    .line 25
    .line 26
    sget-object v1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AF_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 27
    .line 28
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 29
    .line 30
    .line 31
    move-result-object v0

    .line 32
    invoke-virtual {p1, v1, v0}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 33
    .line 34
    .line 35
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 36
    .line 37
    const-string v0, "CANCEL_FOR_AF_TAG"

    .line 38
    .line 39
    invoke-virtual {p1, v0}, Landroid/hardware/camera2/CaptureRequest$Builder;->setTag(Ljava/lang/Object;)V

    .line 40
    .line 41
    .line 42
    iget-object p1, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 43
    .line 44
    sget-object v0, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AF_TRIGGER:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 45
    .line 46
    const/4 v1, 0x2

    .line 47
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 48
    .line 49
    .line 50
    move-result-object v1

    .line 51
    invoke-virtual {p1, v0, v1}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 52
    .line 53
    .line 54
    iget-object p1, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 55
    .line 56
    iget-object v0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 57
    .line 58
    invoke-virtual {v0}, Landroid/hardware/camera2/CaptureRequest$Builder;->build()Landroid/hardware/camera2/CaptureRequest;

    .line 59
    .line 60
    .line 61
    move-result-object v0

    .line 62
    iget-object v1, p0, Le2/l;->Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    .line 63
    .line 64
    iget-object v2, p0, Le2/l;->a:Landroid/os/Handler;

    .line 65
    .line 66
    invoke-virtual {p1, v0, v1, v2}, Landroid/hardware/camera2/CameraCaptureSession;->capture(Landroid/hardware/camera2/CaptureRequest;Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;Landroid/os/Handler;)I
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    .line 67
    .line 68
    .line 69
    return-void

    .line 70
    :catch_0
    move-exception p1

    .line 71
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    .line 72
    .line 73
    .line 74
    :cond_2
    :goto_0
    return-void
.end method

.method public s(Le2/l$i;)V
    .locals 2

    .line 1
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 2
    .line 3
    if-nez v0, :cond_0

    .line 4
    .line 5
    return-void

    .line 6
    :cond_0
    iput-object p1, p0, Le2/l;->d:Le2/l$i;

    .line 7
    .line 8
    const/4 p1, 0x1

    .line 9
    iput-boolean p1, p0, Le2/l;->R:Z

    .line 10
    .line 11
    const/4 p1, 0x0

    .line 12
    iput-boolean p1, p0, Le2/l;->Q:Z

    .line 13
    .line 14
    iget-object p1, p0, Le2/l;->g:Landroid/hardware/camera2/CameraDevice;

    .line 15
    .line 16
    iget-object v1, p0, Le2/l;->m:Landroid/media/ImageReader;

    .line 17
    .line 18
    invoke-virtual {p0, p1, v1, v0}, Le2/l;->n(Landroid/hardware/camera2/CameraDevice;Landroid/media/ImageReader;Landroid/hardware/camera2/CameraCaptureSession;)V

    .line 19
    .line 20
    .line 21
    return-void
.end method

.method public t(Le2/l$j;)V
    .locals 0

    .line 1
    iput-object p1, p0, Le2/l;->c:Le2/l$j;

    .line 2
    .line 3
    return-void
.end method

.method public u(Ljava/lang/String;)V
    .locals 5

    .line 1
    iget-boolean v0, p0, Le2/l;->T:Z

    .line 2
    .line 3
    if-nez v0, :cond_7

    .line 4
    .line 5
    iget-object v0, p0, Le2/l;->g:Landroid/hardware/camera2/CameraDevice;

    .line 6
    .line 7
    if-eqz v0, :cond_7

    .line 8
    .line 9
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 10
    .line 11
    if-nez v0, :cond_0

    .line 12
    .line 13
    goto/16 :goto_4

    .line 14
    .line 15
    :cond_0
    const-string v0, "flash_torch"

    .line 16
    .line 17
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 18
    .line 19
    .line 20
    move-result v0

    .line 21
    const/4 v1, 0x0

    .line 22
    const/4 v2, 0x1

    .line 23
    if-eqz v0, :cond_1

    .line 24
    .line 25
    const/4 p1, 0x2

    .line 26
    goto :goto_0

    .line 27
    :cond_1
    const-string v0, "flash_on"

    .line 28
    .line 29
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    .line 30
    .line 31
    .line 32
    move-result p1

    .line 33
    if-eqz p1, :cond_2

    .line 34
    .line 35
    move p1, v2

    .line 36
    goto :goto_0

    .line 37
    :cond_2
    move p1, v1

    .line 38
    :goto_0
    iget v0, p0, Le2/l;->q:I

    .line 39
    .line 40
    if-eq v0, p1, :cond_7

    .line 41
    .line 42
    iput p1, p0, Le2/l;->q:I

    .line 43
    .line 44
    :try_start_0
    iget-object v0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 45
    .line 46
    if-eqz v0, :cond_7

    .line 47
    .line 48
    sget-object v3, Landroid/hardware/camera2/CaptureRequest;->FLASH_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 49
    .line 50
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 51
    .line 52
    .line 53
    move-result-object v4

    .line 54
    invoke-virtual {v0, v3, v4}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 55
    .line 56
    .line 57
    iget-boolean v0, p0, Le2/l;->A:Z

    .line 58
    .line 59
    if-eqz v0, :cond_4

    .line 60
    .line 61
    iget-object v0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 62
    .line 63
    sget-object v3, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_LOCK:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 64
    .line 65
    if-nez p1, :cond_3

    .line 66
    .line 67
    move v4, v2

    .line 68
    goto :goto_1

    .line 69
    :cond_3
    move v4, v1

    .line 70
    :goto_1
    invoke-static {v4}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    .line 71
    .line 72
    .line 73
    move-result-object v4

    .line 74
    invoke-virtual {v0, v3, v4}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 75
    .line 76
    .line 77
    goto :goto_2

    .line 78
    :catch_0
    move-exception p1

    .line 79
    goto :goto_3

    .line 80
    :cond_4
    :goto_2
    iget-boolean v0, p0, Le2/l;->B:Z

    .line 81
    .line 82
    if-eqz v0, :cond_6

    .line 83
    .line 84
    iget-object v0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 85
    .line 86
    sget-object v3, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AWB_LOCK:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 87
    .line 88
    if-nez p1, :cond_5

    .line 89
    .line 90
    move v1, v2

    .line 91
    :cond_5
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    .line 92
    .line 93
    .line 94
    move-result-object p1

    .line 95
    invoke-virtual {v0, v3, p1}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 96
    .line 97
    .line 98
    :cond_6
    iget-object p1, p0, Le2/l;->W:Le2/l$g;

    .line 99
    .line 100
    sget-object v0, Le2/l$g;->i:Le2/l$g;

    .line 101
    .line 102
    if-ne p1, v0, :cond_7

    .line 103
    .line 104
    iget-object p1, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 105
    .line 106
    iget-object v0, p0, Le2/l;->n:Landroid/hardware/camera2/CaptureRequest$Builder;

    .line 107
    .line 108
    invoke-virtual {v0}, Landroid/hardware/camera2/CaptureRequest$Builder;->build()Landroid/hardware/camera2/CaptureRequest;

    .line 109
    .line 110
    .line 111
    move-result-object v0

    .line 112
    iget-object v1, p0, Le2/l;->Z:Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    .line 113
    .line 114
    iget-object v2, p0, Le2/l;->a:Landroid/os/Handler;

    .line 115
    .line 116
    invoke-virtual {p1, v0, v1, v2}, Landroid/hardware/camera2/CameraCaptureSession;->setRepeatingRequest(Landroid/hardware/camera2/CaptureRequest;Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;Landroid/os/Handler;)I
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    .line 117
    .line 118
    .line 119
    return-void

    .line 120
    :goto_3
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    .line 121
    .line 122
    .line 123
    :cond_7
    :goto_4
    return-void
.end method

.method public v(Z)V
    .locals 3

    .line 1
    iget-object v0, p0, Le2/l;->W:Le2/l$g;

    .line 2
    .line 3
    sget-object v1, Le2/l$g;->e:Le2/l$g;

    .line 4
    .line 5
    if-eq v0, v1, :cond_2

    .line 6
    .line 7
    sget-object v1, Le2/l$g;->g:Le2/l$g;

    .line 8
    .line 9
    if-eq v0, v1, :cond_2

    .line 10
    .line 11
    sget-object v2, Le2/l$g;->h:Le2/l$g;

    .line 12
    .line 13
    if-ne v0, v2, :cond_0

    .line 14
    .line 15
    goto :goto_1

    .line 16
    :cond_0
    iput-object v1, p0, Le2/l;->W:Le2/l$g;

    .line 17
    .line 18
    iget-object v0, p0, Le2/l;->k:Landroid/hardware/camera2/CameraCaptureSession;

    .line 19
    .line 20
    if-eqz v0, :cond_2

    .line 21
    .line 22
    if-eqz p1, :cond_1

    .line 23
    .line 24
    :try_start_0
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraCaptureSession;->abortCaptures()V

    .line 25
    .line 26
    .line 27
    return-void

    .line 28
    :catch_0
    move-exception p1

    .line 29
    goto :goto_0

    .line 30
    :catch_1
    move-exception p1

    .line 31
    goto :goto_0

    .line 32
    :cond_1
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraCaptureSession;->stopRepeating()V
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    .line 33
    .line 34
    .line 35
    return-void

    .line 36
    :goto_0
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    .line 37
    .line 38
    .line 39
    :cond_2
    :goto_1
    return-void
.end method

.method public x(Landroid/hardware/camera2/CameraManager;Ljava/lang/String;Landroid/util/Size;Landroid/util/Size;)Z
    .locals 6

    .line 1
    iput-object p2, p0, Le2/l;->h:Ljava/lang/String;

    .line 2
    .line 3
    iput-object p3, p0, Le2/l;->i:Landroid/util/Size;

    .line 4
    .line 5
    iput-object p4, p0, Le2/l;->j:Landroid/util/Size;

    .line 6
    .line 7
    const/high16 p3, 0x3f800000    # 1.0f

    .line 8
    .line 9
    iput p3, p0, Le2/l;->V:F

    .line 10
    .line 11
    :try_start_0
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    .line 12
    .line 13
    .line 14
    move-result-object p1
    :try_end_lookup
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_lookup} :camera_gone
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_lookup} :camera_gone

    :try_start_config

    .line 15
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->SCALER_STREAM_CONFIGURATION_MAP:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 16
    .line 17
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 18
    .line 19
    .line 20
    move-result-object p2

    .line 21
    check-cast p2, Landroid/hardware/camera2/params/StreamConfigurationMap;

    .line 22
    .line 23
    const/4 p3, 0x0

    .line 24
    if-nez p2, :cond_0

    .line 25
    .line 26
    return p3

    .line 27
    :cond_0
    sget-object p4, Landroid/hardware/camera2/CameraCharacteristics;->INFO_SUPPORTED_HARDWARE_LEVEL:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 28
    .line 29
    invoke-virtual {p1, p4}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 30
    .line 31
    .line 32
    move-result-object p4

    .line 33
    check-cast p4, Ljava/lang/Integer;

    .line 34
    .line 35
    iput-object p4, p0, Le2/l;->t:Ljava/lang/Integer;

    .line 36
    .line 37
    const/4 p4, 0x2

    .line 38
    iput p4, p0, Le2/l;->q:I

    .line 39
    .line 40
    sget-object v0, Landroid/hardware/camera2/CameraCharacteristics;->LENS_INFO_MINIMUM_FOCUS_DISTANCE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 41
    .line 42
    invoke-virtual {p1, v0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 43
    .line 44
    .line 45
    move-result-object v0

    .line 46
    check-cast v0, Ljava/lang/Float;

    .line 47
    .line 48
    iput-object v0, p0, Le2/l;->L:Ljava/lang/Float;

    .line 49
    .line 50
    sget-object v0, Landroid/hardware/camera2/CameraCharacteristics;->LENS_INFO_HYPERFOCAL_DISTANCE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 51
    .line 52
    invoke-virtual {p1, v0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 53
    .line 54
    .line 55
    move-result-object v0

    .line 56
    check-cast v0, Ljava/lang/Float;

    .line 57
    .line 58
    iput-object v0, p0, Le2/l;->M:Ljava/lang/Float;

    .line 59
    .line 60
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 61
    .line 62
    const/16 v2, 0x1f

    .line 63
    .line 64
    if-lt v1, v2, :cond_1

    .line 65
    .line 66
    iget-object v1, p0, Le2/l;->L:Ljava/lang/Float;

    .line 67
    .line 68
    if-eqz v1, :cond_1

    .line 69
    .line 70
    if-eqz v0, :cond_1

    .line 71
    .line 72
    invoke-virtual {p0}, Le2/l;->K()Z

    .line 73
    .line 74
    .line 75
    move-result v0

    .line 76
    iput-boolean v0, p0, Le2/l;->N:Z

    .line 77
    .line 78
    goto :goto_0

    .line 79
    :catch_0
    move-exception p1

    .line 80
    goto/16 :goto_12

    .line 81
    .line 82
    :cond_1
    :goto_0
    iget-boolean v0, p0, Le2/l;->N:Z

    .line 83
    .line 84
    if-nez v0, :cond_2

    .line 85
    .line 86
    invoke-static {p3}, Le2/e;->z(Z)V
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_config .. :try_end_0} :catch_0

    .line 87
    .line 88
    .line 89
    :cond_2
    :try_start_1
    iget-object v0, p0, Le2/l;->i:Landroid/util/Size;

    .line 90
    .line 91
    const/16 v1, 0x23

    .line 92
    .line 93
    invoke-virtual {p2, v1, v0}, Landroid/hardware/camera2/params/StreamConfigurationMap;->getOutputMinFrameDuration(ILandroid/util/Size;)J

    .line 94
    .line 95
    .line 96
    move-result-wide v0

    .line 97
    const-wide/32 v2, 0xf4240

    .line 98
    .line 99
    .line 100
    div-long/2addr v0, v2

    .line 101
    const-wide/16 v2, 0x0

    .line 102
    .line 103
    cmp-long v2, v0, v2

    .line 104
    .line 105
    if-lez v2, :cond_3

    .line 106
    .line 107
    iput-wide v0, p0, Le2/l;->s:J

    .line 108
    .line 109
    goto :goto_1

    .line 110
    :catch_1
    move-exception p2

    .line 111
    goto :goto_2

    .line 112
    :cond_3
    const-wide/16 v0, 0x42

    .line 113
    .line 114
    iput-wide v0, p0, Le2/l;->s:J

    .line 115
    .line 116
    :goto_1
    iget-object v0, p0, Le2/l;->j:Landroid/util/Size;

    .line 117
    .line 118
    const/16 v1, 0x100

    .line 119
    .line 120
    invoke-virtual {p2, v1, v0}, Landroid/hardware/camera2/params/StreamConfigurationMap;->getOutputMinFrameDuration(ILandroid/util/Size;)J
    :try_end_1
    .catch Ljava/lang/IllegalArgumentException; {:try_start_1 .. :try_end_1} :catch_1
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_1 .. :try_end_1} :catch_0

    .line 121
    .line 122
    .line 123
    goto :goto_3

    .line 124
    :goto_2
    :try_start_2
    invoke-virtual {p2}, Ljava/lang/Throwable;->printStackTrace()V

    .line 125
    .line 126
    .line 127
    :goto_3
    new-instance p2, Landroid/util/Range;

    .line 128
    .line 129
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 130
    .line 131
    .line 132
    move-result-object v0

    .line 133
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 134
    .line 135
    .line 136
    move-result-object v1

    .line 137
    invoke-direct {p2, v0, v1}, Landroid/util/Range;-><init>(Ljava/lang/Comparable;Ljava/lang/Comparable;)V

    .line 138
    .line 139
    .line 140
    sget-object v0, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 141
    .line 142
    invoke-virtual {p1, v0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 143
    .line 144
    .line 145
    move-result-object v0

    .line 146
    check-cast v0, [Landroid/util/Range;

    .line 147
    .line 148
    if-eqz v0, :cond_9

    .line 149
    .line 150
    array-length v1, v0

    .line 151
    move v2, p3

    .line 152
    :goto_4
    if-ge v2, v1, :cond_6

    .line 153
    .line 154
    aget-object v3, v0, v2

    .line 155
    .line 156
    invoke-virtual {v3}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    .line 157
    .line 158
    .line 159
    move-result-object v4

    .line 160
    check-cast v4, Ljava/lang/Integer;

    .line 161
    .line 162
    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    .line 163
    .line 164
    .line 165
    move-result v4

    .line 166
    invoke-virtual {p2}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    .line 167
    .line 168
    .line 169
    move-result-object v5

    .line 170
    check-cast v5, Ljava/lang/Integer;

    .line 171
    .line 172
    invoke-virtual {v5}, Ljava/lang/Integer;->intValue()I

    .line 173
    .line 174
    .line 175
    move-result v5

    .line 176
    if-lt v4, v5, :cond_4

    .line 177
    .line 178
    move-object p2, v3

    .line 179
    :cond_4
    const/16 v3, 0x3c

    .line 180
    .line 181
    if-lt v4, v3, :cond_5

    .line 182
    .line 183
    goto :goto_5

    .line 184
    :cond_5
    add-int/lit8 v2, v2, 0x1

    .line 185
    .line 186
    goto :goto_4

    .line 187
    :cond_6
    :goto_5
    array-length v1, v0

    .line 188
    move v2, p3

    .line 189
    :goto_6
    if-ge v2, v1, :cond_9

    .line 190
    .line 191
    aget-object v3, v0, v2

    .line 192
    .line 193
    invoke-virtual {p2}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    .line 194
    .line 195
    .line 196
    move-result-object v4

    .line 197
    check-cast v4, Ljava/lang/Integer;

    .line 198
    .line 199
    invoke-virtual {v3}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    .line 200
    .line 201
    .line 202
    move-result-object v5

    .line 203
    invoke-virtual {v4, v5}, Ljava/lang/Integer;->equals(Ljava/lang/Object;)Z

    .line 204
    .line 205
    .line 206
    move-result v4

    .line 207
    if-nez v4, :cond_7

    .line 208
    .line 209
    goto :goto_7

    .line 210
    :cond_7
    invoke-virtual {v3}, Landroid/util/Range;->getLower()Ljava/lang/Comparable;

    .line 211
    .line 212
    .line 213
    move-result-object v4

    .line 214
    check-cast v4, Ljava/lang/Integer;

    .line 215
    .line 216
    invoke-virtual {v4}, Ljava/lang/Integer;->intValue()I

    .line 217
    .line 218
    .line 219
    move-result v4

    .line 220
    invoke-virtual {p2}, Landroid/util/Range;->getLower()Ljava/lang/Comparable;

    .line 221
    .line 222
    .line 223
    move-result-object v5

    .line 224
    check-cast v5, Ljava/lang/Integer;

    .line 225
    .line 226
    invoke-virtual {v5}, Ljava/lang/Integer;->intValue()I

    .line 227
    .line 228
    .line 229
    move-result v5

    .line 230
    if-gt v4, v5, :cond_8

    .line 231
    .line 232
    iput-object v3, p0, Le2/l;->p:Landroid/util/Range;

    .line 233
    .line 234
    :cond_8
    :goto_7
    add-int/lit8 v2, v2, 0x1

    .line 235
    .line 236
    goto :goto_6

    .line 237
    :cond_9
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AE_AVAILABLE_ANTIBANDING_MODES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 238
    .line 239
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 240
    .line 241
    .line 242
    move-result-object p2

    .line 243
    check-cast p2, [I

    .line 244
    .line 245
    invoke-static {p2}, Le2/l;->i([I)Ljava/util/Set;

    .line 246
    .line 247
    .line 248
    move-result-object p2

    .line 249
    if-eqz p2, :cond_a

    .line 250
    .line 251
    invoke-static {p4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 252
    .line 253
    .line 254
    move-result-object v0

    .line 255
    invoke-interface {p2, v0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    .line 256
    .line 257
    .line 258
    move-result p2

    .line 259
    if-eqz p2, :cond_a

    .line 260
    .line 261
    iput p4, p0, Le2/l;->E:I

    .line 262
    .line 263
    goto :goto_8

    .line 264
    :cond_a
    iput p3, p0, Le2/l;->E:I

    .line 265
    .line 266
    :goto_8
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AWB_AVAILABLE_MODES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 267
    .line 268
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 269
    .line 270
    .line 271
    move-result-object p2

    .line 272
    check-cast p2, [I

    .line 273
    .line 274
    invoke-static {p2}, Le2/l;->i([I)Ljava/util/Set;

    .line 275
    .line 276
    .line 277
    move-result-object p2

    .line 278
    invoke-static {}, Le2/e;->O()Z

    .line 279
    .line 280
    .line 281
    move-result v0

    .line 282
    const/4 v1, 0x1

    .line 283
    if-eqz v0, :cond_b

    .line 284
    .line 285
    if-eqz p2, :cond_d

    .line 286
    .line 287
    const/4 v0, 0x5

    .line 288
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 289
    .line 290
    .line 291
    move-result-object v2

    .line 292
    invoke-interface {p2, v2}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    .line 293
    .line 294
    .line 295
    move-result p2

    .line 296
    if-eqz p2, :cond_d

    .line 297
    .line 298
    iput v0, p0, Le2/l;->F:I

    .line 299
    .line 300
    goto :goto_9

    .line 301
    :cond_b
    if-eqz p2, :cond_c

    .line 302
    .line 303
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 304
    .line 305
    .line 306
    move-result-object v0

    .line 307
    invoke-interface {p2, v0}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    .line 308
    .line 309
    .line 310
    move-result p2

    .line 311
    if-eqz p2, :cond_c

    .line 312
    .line 313
    iput v1, p0, Le2/l;->F:I

    .line 314
    .line 315
    goto :goto_9

    .line 316
    :cond_c
    iput p3, p0, Le2/l;->F:I

    .line 317
    .line 318
    :cond_d
    :goto_9
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_MAX_REGIONS_AE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 319
    .line 320
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 321
    .line 322
    .line 323
    move-result-object p2

    .line 324
    check-cast p2, Ljava/lang/Integer;

    .line 325
    .line 326
    if-eqz p2, :cond_e

    .line 327
    .line 328
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    .line 329
    .line 330
    .line 331
    move-result p2

    .line 332
    if-lt p2, v1, :cond_e

    .line 333
    .line 334
    move p2, v1

    .line 335
    goto :goto_a

    .line 336
    :cond_e
    move p2, p3

    .line 337
    :goto_a
    iput-boolean p2, p0, Le2/l;->u:Z

    .line 338
    .line 339
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AE_LOCK_AVAILABLE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 340
    .line 341
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 342
    .line 343
    .line 344
    move-result-object p2

    .line 345
    check-cast p2, Ljava/lang/Boolean;

    .line 346
    .line 347
    if-eqz p2, :cond_f

    .line 348
    .line 349
    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    .line 350
    .line 351
    .line 352
    move-result p2

    .line 353
    if-eqz p2, :cond_f

    .line 354
    .line 355
    move p2, v1

    .line 356
    goto :goto_b

    .line 357
    :cond_f
    move p2, p3

    .line 358
    :goto_b
    iput-boolean p2, p0, Le2/l;->A:Z

    .line 359
    .line 360
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_MAX_REGIONS_AWB:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 361
    .line 362
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 363
    .line 364
    .line 365
    move-result-object p2

    .line 366
    check-cast p2, Ljava/lang/Integer;

    .line 367
    .line 368
    if-eqz p2, :cond_10

    .line 369
    .line 370
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    .line 371
    .line 372
    .line 373
    move-result p2

    .line 374
    if-lt p2, v1, :cond_10

    .line 375
    .line 376
    move p2, v1

    .line 377
    goto :goto_c

    .line 378
    :cond_10
    move p2, p3

    .line 379
    :goto_c
    iput-boolean p2, p0, Le2/l;->v:Z

    .line 380
    .line 381
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AWB_LOCK_AVAILABLE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 382
    .line 383
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 384
    .line 385
    .line 386
    move-result-object p2

    .line 387
    check-cast p2, Ljava/lang/Boolean;

    .line 388
    .line 389
    if-eqz p2, :cond_11

    .line 390
    .line 391
    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    .line 392
    .line 393
    .line 394
    move-result p2

    .line 395
    if-eqz p2, :cond_11

    .line 396
    .line 397
    move p2, v1

    .line 398
    goto :goto_d

    .line 399
    :cond_11
    move p2, p3

    .line 400
    :goto_d
    iput-boolean p2, p0, Le2/l;->B:Z

    .line 401
    .line 402
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_MAX_REGIONS_AF:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 403
    .line 404
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 405
    .line 406
    .line 407
    move-result-object p2

    .line 408
    check-cast p2, Ljava/lang/Integer;

    .line 409
    .line 410
    if-eqz p2, :cond_12

    .line 411
    .line 412
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    .line 413
    .line 414
    .line 415
    move-result p2

    .line 416
    if-lt p2, v1, :cond_12

    .line 417
    .line 418
    move p2, v1

    .line 419
    goto :goto_e

    .line 420
    :cond_12
    move p2, p3

    .line 421
    :goto_e
    iput-boolean p2, p0, Le2/l;->w:Z

    .line 422
    .line 423
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->SENSOR_INFO_ACTIVE_ARRAY_SIZE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 424
    .line 425
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 426
    .line 427
    .line 428
    move-result-object p2

    .line 429
    check-cast p2, Landroid/graphics/Rect;

    .line 430
    .line 431
    iput-object p2, p0, Le2/l;->C:Landroid/graphics/Rect;

    .line 432
    .line 433
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AE_COMPENSATION_RANGE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 434
    .line 435
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 436
    .line 437
    .line 438
    move-result-object p2

    .line 439
    check-cast p2, Landroid/util/Range;

    .line 440
    .line 441
    iput-object p2, p0, Le2/l;->G:Landroid/util/Range;

    .line 442
    .line 443
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AE_COMPENSATION_STEP:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 444
    .line 445
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 446
    .line 447
    .line 448
    move-result-object p2

    .line 449
    check-cast p2, Landroid/util/Rational;

    .line 450
    .line 451
    iput-object p2, p0, Le2/l;->H:Landroid/util/Rational;

    .line 452
    .line 453
    iget-object p2, p0, Le2/l;->G:Landroid/util/Range;

    .line 454
    .line 455
    invoke-virtual {p2}, Landroid/util/Range;->getLower()Ljava/lang/Comparable;

    .line 456
    .line 457
    .line 458
    move-result-object p2

    .line 459
    check-cast p2, Ljava/lang/Integer;

    .line 460
    .line 461
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    .line 462
    .line 463
    .line 464
    move-result p2

    .line 465
    iget-object v0, p0, Le2/l;->G:Landroid/util/Range;

    .line 466
    .line 467
    invoke-virtual {v0}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    .line 468
    .line 469
    .line 470
    move-result-object v0

    .line 471
    check-cast v0, Ljava/lang/Integer;

    .line 472
    .line 473
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    .line 474
    .line 475
    .line 476
    move-result v0

    .line 477
    iget-object v2, p0, Le2/l;->H:Landroid/util/Rational;

    .line 478
    .line 479
    invoke-virtual {v2}, Landroid/util/Rational;->getNumerator()I

    .line 480
    .line 481
    .line 482
    move-result v2

    .line 483
    int-to-float v2, v2

    .line 484
    iget-object v3, p0, Le2/l;->H:Landroid/util/Rational;

    .line 485
    .line 486
    invoke-virtual {v3}, Landroid/util/Rational;->getDenominator()I

    .line 487
    .line 488
    .line 489
    move-result v3

    .line 490
    int-to-float v3, v3

    .line 491
    div-float/2addr v2, v3

    .line 492
    if-nez p2, :cond_13

    .line 493
    .line 494
    if-eqz v0, :cond_16

    .line 495
    .line 496
    :cond_13
    iput-boolean v1, p0, Le2/l;->K:Z

    .line 497
    .line 498
    sub-int/2addr v0, p2

    .line 499
    int-to-float v0, v0

    .line 500
    div-float/2addr v0, v2

    .line 501
    float-to-int v0, v0

    .line 502
    invoke-static {}, Le2/e;->g0()Z

    .line 503
    .line 504
    .line 505
    move-result v3

    .line 506
    if-eqz v3, :cond_14

    .line 507
    .line 508
    int-to-float v0, v0

    .line 509
    const v3, 0x3e4ccccd    # 0.2f

    .line 510
    .line 511
    .line 512
    mul-float/2addr v0, v3

    .line 513
    mul-float/2addr v2, v0

    .line 514
    float-to-int v0, v2

    .line 515
    add-int/2addr p2, v0

    .line 516
    iput p2, p0, Le2/l;->I:I

    .line 517
    .line 518
    goto :goto_f

    .line 519
    :cond_14
    iget-object v3, p0, Le2/l;->L:Ljava/lang/Float;

    .line 520
    .line 521
    if-eqz v3, :cond_15

    .line 522
    .line 523
    invoke-virtual {v3}, Ljava/lang/Float;->floatValue()F

    .line 524
    .line 525
    .line 526
    move-result v3

    .line 527
    const/high16 v4, 0x41400000    # 12.0f

    .line 528
    .line 529
    cmpl-float v3, v3, v4

    .line 530
    .line 531
    if-lez v3, :cond_15

    .line 532
    .line 533
    int-to-float v0, v0

    .line 534
    const/high16 v3, 0x3e800000    # 0.25f

    .line 535
    .line 536
    mul-float/2addr v0, v3

    .line 537
    mul-float/2addr v2, v0

    .line 538
    float-to-int v0, v2

    .line 539
    add-int/2addr p2, v0

    .line 540
    iput p2, p0, Le2/l;->I:I

    .line 541
    .line 542
    goto :goto_f

    .line 543
    :cond_15
    int-to-float v0, v0

    .line 544
    const v3, 0x3eb33333    # 0.35f

    .line 545
    .line 546
    .line 547
    mul-float/2addr v0, v3

    .line 548
    mul-float/2addr v2, v0

    .line 549
    float-to-int v0, v2

    .line 550
    add-int/2addr p2, v0

    .line 551
    iput p2, p0, Le2/l;->I:I

    .line 552
    .line 553
    :goto_f
    iget p2, p0, Le2/l;->I:I

    .line 554
    .line 555
    iput p2, p0, Le2/l;->J:I

    .line 556
    .line 557
    :cond_16
    sget p2, Landroid/os/Build$VERSION;->SDK_INT:I

    .line 558
    .line 559
    const/16 v0, 0x1c

    .line 560
    .line 561
    if-lt p2, v0, :cond_18

    .line 562
    .line 563
    invoke-static {}, Le2/k;->a()Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 564
    .line 565
    .line 566
    move-result-object p2

    .line 567
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 568
    .line 569
    .line 570
    move-result-object p2

    .line 571
    check-cast p2, [I

    .line 572
    .line 573
    invoke-static {p2}, Le2/l;->i([I)Ljava/util/Set;

    .line 574
    .line 575
    .line 576
    move-result-object p2

    .line 577
    if-eqz p2, :cond_17

    .line 578
    .line 579
    invoke-static {p4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 580
    .line 581
    .line 582
    move-result-object p4

    .line 583
    invoke-interface {p2, p4}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    .line 584
    .line 585
    .line 586
    move-result p2

    .line 587
    if-eqz p2, :cond_17

    .line 588
    .line 589
    move p2, v1

    .line 590
    goto :goto_10

    .line 591
    :cond_17
    move p2, p3

    .line 592
    :goto_10
    iput-boolean p2, p0, Le2/l;->x:Z

    .line 593
    .line 594
    :cond_18
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->NOISE_REDUCTION_AVAILABLE_NOISE_REDUCTION_MODES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 595
    .line 596
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 597
    .line 598
    .line 599
    move-result-object p2

    .line 600
    check-cast p2, [I

    .line 601
    .line 602
    invoke-static {p2}, Le2/l;->i([I)Ljava/util/Set;

    .line 603
    .line 604
    .line 605
    move-result-object p2

    .line 606
    if-eqz p2, :cond_19

    .line 607
    .line 608
    const/4 p4, 0x4

    .line 609
    invoke-static {p4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 610
    .line 611
    .line 612
    move-result-object p4

    .line 613
    invoke-interface {p2, p4}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    .line 614
    .line 615
    .line 616
    move-result p2

    .line 617
    if-eqz p2, :cond_19

    .line 618
    .line 619
    move p2, v1

    .line 620
    goto :goto_11

    .line 621
    :cond_19
    move p2, p3

    .line 622
    :goto_11
    iput-boolean p2, p0, Le2/l;->y:Z

    .line 623
    .line 624
    sget-object p2, Landroid/hardware/camera2/CameraCharacteristics;->EDGE_AVAILABLE_EDGE_MODES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 625
    .line 626
    invoke-virtual {p1, p2}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    .line 627
    .line 628
    .line 629
    move-result-object p1

    .line 630
    check-cast p1, [I

    .line 631
    .line 632
    invoke-static {p1}, Le2/l;->i([I)Ljava/util/Set;

    .line 633
    .line 634
    .line 635
    move-result-object p1

    .line 636
    if-eqz p1, :cond_1a

    .line 637
    .line 638
    const/4 p2, 0x3

    .line 639
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    .line 640
    .line 641
    .line 642
    move-result-object p2

    .line 643
    invoke-interface {p1, p2}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    .line 644
    .line 645
    .line 646
    move-result p1

    .line 647
    if-eqz p1, :cond_1a

    .line 648
    .line 649
    move p3, v1

    .line 650
    :cond_1a
    iput-boolean p3, p0, Le2/l;->z:Z
    :try_end_2
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_2 .. :try_end_2} :catch_0

    .line 651
    .line 652
    return v1

    .line 653
    :goto_12
    invoke-virtual {p1}, Ljava/lang/Throwable;->printStackTrace()V

    .line 654
    .line 655
    .line 656
    new-instance p2, Ljava/lang/RuntimeException;

    .line 657
    .line 658
    invoke-direct {p2, p1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/Throwable;)V

    .line 659
    .line 660
    .line 661
    throw p2

    # The selected camera can disappear between selection and configuration.
    :camera_gone
    move-exception p1
    const/4 p1, 0x0
    return p1
.end method
