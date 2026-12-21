.class Le2/L$g$b;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Le2/L$g;->h()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic e:Le2/L$g;


# direct methods
.method constructor <init>(Le2/L$g;)V
    .locals 0

    .line 1
    iput-object p1, p0, Le2/L$g$b;->e:Le2/L$g;

    .line 2
    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 4
    .line 5
    .line 6
    return-void
.end method


# virtual methods
.method public run()V
    .locals 2

    .line 1
    iget-object v0, p0, Le2/L$g$b;->e:Le2/L$g;

    .line 2
    .line 3
    iget-object v0, v0, Le2/L$g;->k:Le2/L;

    .line 4
    .line 5
    invoke-static {v0}, Le2/L;->p0(Le2/L;)Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;

    .line 6
    .line 7
    .line 8
    move-result-object v0

    invoke-static {v0}, Lcom/dactyl/scanner/DactylMatcher;->onShutter(Landroid/app/Activity;)V

    .line 9
    invoke-virtual {v0}, Lcom/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity;->M1()V

    .line 10
    .line 11
    .line 12
    iget-object v0, p0, Le2/L$g$b;->e:Le2/L$g;

    .line 13
    .line 14
    iget-object v0, v0, Le2/L$g;->k:Le2/L;

    .line 15
    .line 16
    iget-object v1, v0, Le2/F;->j:Le2/V;

    .line 17
    .line 18
    if-eqz v1, :cond_0

    .line 19
    .line 20
    const/high16 v0, -0x1000000

    .line 21
    .line 22
    invoke-virtual {v1, v0}, Landroid/view/View;->setBackgroundColor(I)V

    .line 23
    .line 24
    .line 25
    return-void

    .line 26
    :cond_0
    iget-object v0, v0, Le2/F;->k:Le2/Z;

    .line 27
    .line 28
    if-eqz v0, :cond_1

    .line 29
    .line 30
    # Keep the Camera2 texture visible during an intermediate AUTO capture.
    # M1 above still clears the tracking overlays at the shutter.
    invoke-static {v0}, Lcom/dactyl/scanner/DactylSequence;->keepPreviewVisible(Ljava/lang/Object;)Z
    move-result v1
    if-nez v1, :cond_1

    const/4 v1, 0x0

    .line 31
    invoke-virtual {v0, v1}, Landroid/view/View;->setAlpha(F)V

    .line 32
    .line 33
    .line 34
    :cond_1
    return-void
.end method
