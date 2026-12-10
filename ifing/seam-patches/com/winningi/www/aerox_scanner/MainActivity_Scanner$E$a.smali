.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;
.super LQ0/l;
.source "SourceFile"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c(Ld1/a;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;

    .line 2
    .line 3
    invoke-direct {p0}, LQ0/l;-><init>()V

    .line 4
    .line 5
    .line 6
    return-void
.end method


# virtual methods
.method public a()V
    .locals 0

    .line 1
    return-void
.end method

.method public b()V
    .locals 2

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;

    .line 2
    .line 3
    iget-object v1, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->a:Ljava/lang/Runnable;

    .line 4
    .line 5
    if-eqz v1, :cond_0

    .line 6
    .line 7
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 8
    .line 9
    new-instance v1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a$a;

    .line 10
    .line 11
    invoke-direct {v1, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a$a;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;)V

    .line 12
    .line 13
    .line 14
    invoke-virtual {v0, v1}, Landroid/app/Activity;->runOnUiThread(Ljava/lang/Runnable;)V

    .line 15
    .line 16
    .line 17
    :cond_0
    return-void
.end method

.method public c(LQ0/b;)V
    .locals 1

    .line 1
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;

    .line 2
    .line 3
    iget-object p1, p1, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 4
    .line 5
    const/4 v0, 0x0

    .line 6
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ld1/a;)V

    .line 7
    .line 8
    .line 9
    const-string p1, "DactylScanner"

    .line 10
    .line 11
    const-string v0, "Ad failed to show fullscreen content."

    .line 12
    .line 13
    invoke-static {p1, v0}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;)I

    .line 14
    .line 15
    .line 16
    return-void
.end method

.method public d()V
    .locals 0

    .line 1
    return-void
.end method

.method public e()V
    .locals 3

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;

    .line 2
    .line 3
    iget-object v0, v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 4
    .line 5
    const/4 v1, 0x0

    .line 6
    const/4 v2, 0x0

    .line 7
    invoke-static {v0, v1, v2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->Q1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/Runnable;Z)V

    .line 8
    .line 9
    .line 10
    return-void
.end method
