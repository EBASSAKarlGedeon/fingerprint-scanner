.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->v3(Ljava/util/ArrayList;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 2
    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 4
    .line 5
    .line 6
    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 3

    .line 1
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/c;->a0(Landroid/view/View;)V

    .line 2
    .line 3
    .line 4
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 5
    .line 6
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 7
    .line 8
    .line 9
    move-result-object v0

    .line 10
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->t2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 11
    .line 12
    .line 13
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 14
    .line 15
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Z

    .line 16
    .line 17
    .line 18
    move-result p1

    .line 19
    if-eqz p1, :cond_0

    .line 20
    .line 21
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 22
    .line 23
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;

    .line 24
    .line 25
    .line 26
    move-result-object p1

    .line 27
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 28
    .line 29
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/util/ArrayList;

    .line 30
    .line 31
    .line 32
    move-result-object v0

    .line 33
    const-string v1, "Dactyl"

    .line 34
    .line 35
    const/4 v2, 0x0

    .line 36
    invoke-virtual {p1, v0, v1, v2}, Lcom/winningi/www/aerox_scanner/g;->j(Ljava/util/ArrayList;Ljava/lang/String;Z)V

    .line 37
    .line 38
    .line 39
    return-void

    .line 40
    :cond_0
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$k1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 41
    .line 42
    invoke-static {p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->C0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/lang/String;

    .line 43
    .line 44
    .line 45
    move-result-object v0

    .line 46
    invoke-static {p1, v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->p2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/lang/String;)V

    .line 47
    .line 48
    .line 49
    return-void
.end method
