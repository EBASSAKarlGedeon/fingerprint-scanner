.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;
.super Ld1/b;
.source "SourceFile"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f3(Ljava/lang/Runnable;Z)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic a:Ljava/lang/Runnable;

.field final synthetic b:Z

.field final synthetic c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/Runnable;Z)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 2
    .line 3
    iput-object p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->a:Ljava/lang/Runnable;

    .line 4
    .line 5
    iput-boolean p3, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->b:Z

    .line 6
    .line 7
    invoke-direct {p0}, Ld1/b;-><init>()V

    .line 8
    .line 9
    .line 10
    return-void
.end method


# virtual methods
.method public a(LQ0/m;)V
    .locals 1

    .line 1
    const-string v0, "DactylScanner"

    .line 2
    .line 3
    invoke-virtual {p1}, LQ0/m;->toString()Ljava/lang/String;

    .line 4
    .line 5
    .line 6
    move-result-object p1

    .line 7
    invoke-static {v0, p1}, Landroid/util/Log;->d(Ljava/lang/String;Ljava/lang/String;)I

    .line 8
    .line 9
    .line 10
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 11
    .line 12
    const/4 v0, 0x0

    .line 13
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ld1/a;)V

    .line 14
    .line 15
    .line 16
    return-void
.end method

.method public bridge synthetic b(Ljava/lang/Object;)V
    .locals 0

    .line 1
    check-cast p1, Ld1/a;

    .line 2
    .line 3
    invoke-virtual {p0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c(Ld1/a;)V

    .line 4
    .line 5
    .line 6
    return-void
.end method

.method public c(Ld1/a;)V
    .locals 1

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 2
    .line 3
    invoke-static {v0, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->a1(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ld1/a;)V

    .line 4
    .line 5
    .line 6
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 7
    .line 8
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ld1/a;

    .line 9
    .line 10
    .line 11
    move-result-object p1

    .line 12
    new-instance v0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;

    .line 13
    .line 14
    invoke-direct {v0, p0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E$a;-><init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;)V

    .line 15
    .line 16
    .line 17
    invoke-virtual {p1, v0}, Ld1/a;->c(LQ0/l;)V

    .line 18
    .line 19
    .line 20
    iget-boolean p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->b:Z

    .line 21
    .line 22
    if-eqz p1, :cond_0

    .line 23
    .line 24
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 25
    .line 26
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->k0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ld1/a;

    .line 27
    .line 28
    .line 29
    move-result-object p1

    .line 30
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$E;->c:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 31
    .line 32
    invoke-virtual {p1, v0}, Ld1/a;->e(Landroid/app/Activity;)V

    .line 33
    .line 34
    .line 35
    :cond_0
    return-void
.end method
