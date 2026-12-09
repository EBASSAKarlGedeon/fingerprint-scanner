.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V3()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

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
    .locals 4

    .line 1
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 2
    .line 3
    const-string v1, "Purchase confirmed."

    .line 4
    .line 5
    invoke-virtual {v0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 6
    .line 7
    .line 8
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 9
    .line 10
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/util/ArrayList;

    .line 11
    .line 12
    .line 13
    move-result-object v1

    .line 14
    invoke-static {v0, v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->d2(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;Ljava/util/ArrayList;)V

    .line 15
    .line 16
    .line 17
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 18
    .line 19
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;

    .line 20
    .line 21
    .line 22
    move-result-object v0

    .line 23
    iget-object v1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$z;->e:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 24
    .line 25
    invoke-static {v1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->K0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Ljava/util/ArrayList;

    .line 26
    .line 27
    .line 28
    move-result-object v1

    .line 29
    const-string v2, "Dactyl"

    .line 30
    .line 31
    const/4 v3, 0x0

    .line 32
    invoke-virtual {v0, v1, v2, v3}, Lcom/winningi/www/aerox_scanner/g;->j(Ljava/util/ArrayList;Ljava/lang/String;Z)V

    .line 33
    .line 34
    .line 35
    return-void
.end method
