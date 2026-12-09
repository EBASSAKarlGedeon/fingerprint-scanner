.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j1;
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
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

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
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 5
    .line 6
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    .line 7
    .line 8
    .line 9
    move-result-object p1

    .line 10
    sget v0, Li2/k;->y:I

    .line 11
    .line 12
    invoke-static {p1, v0}, Landroid/graphics/BitmapFactory;->decodeResource(Landroid/content/res/Resources;I)Landroid/graphics/Bitmap;

    .line 13
    .line 14
    .line 15
    move-result-object p1

    .line 16
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 17
    .line 18
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;

    .line 19
    .line 20
    .line 21
    move-result-object v0

    .line 22
    invoke-virtual {v0, p1}, Lcom/winningi/www/aerox_scanner/g;->d(Landroid/graphics/Bitmap;)Ljava/util/ArrayList;

    .line 23
    .line 24
    .line 25
    move-result-object p1

    .line 26
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$j1;->d:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 27
    .line 28
    invoke-static {v0}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->f0(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/winningi/www/aerox_scanner/g;

    .line 29
    .line 30
    .line 31
    move-result-object v0

    .line 32
    const-string v1, "Dactyl"

    .line 33
    .line 34
    const/4 v2, 0x1

    .line 35
    invoke-virtual {v0, p1, v1, v2}, Lcom/winningi/www/aerox_scanner/g;->j(Ljava/util/ArrayList;Ljava/lang/String;Z)V

    .line 36
    .line 37
    .line 38
    return-void
.end method
