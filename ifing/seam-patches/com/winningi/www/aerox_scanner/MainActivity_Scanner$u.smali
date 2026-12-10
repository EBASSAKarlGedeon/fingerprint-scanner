.class Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;
.super Ljava/lang/Object;
.source "SourceFile"

# interfaces
.implements LB0/i;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->b3()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;


# direct methods
.method constructor <init>(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 2
    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 4
    .line 5
    .line 6
    return-void
.end method


# virtual methods
.method public a(Lcom/android/billingclient/api/d;Lcom/android/billingclient/api/h;)V
    .locals 1

    .line 1
    invoke-virtual {p1}, Lcom/android/billingclient/api/d;->c()I

    .line 2
    .line 3
    .line 4
    move-result v0

    .line 5
    if-nez v0, :cond_1

    .line 6
    .line 7
    invoke-virtual {p2}, Lcom/android/billingclient/api/h;->a()Ljava/util/List;

    .line 8
    .line 9
    .line 10
    move-result-object p1

    .line 11
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    .line 12
    .line 13
    .line 14
    move-result p2

    .line 15
    if-nez p2, :cond_0

    .line 16
    .line 17
    const/4 p2, 0x0

    .line 18
    invoke-interface {p1, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    .line 19
    .line 20
    .line 21
    move-result-object p1

    .line 22
    check-cast p1, Lcom/android/billingclient/api/f;

    .line 23
    .line 24
    invoke-static {}, Lcom/android/billingclient/api/c;->b()Lcom/android/billingclient/api/c$a;

    .line 25
    .line 26
    .line 27
    move-result-object p2

    .line 28
    invoke-static {}, Lcom/android/billingclient/api/c$b;->b()Lcom/android/billingclient/api/c$b$a;

    .line 29
    .line 30
    .line 31
    move-result-object v0

    .line 32
    invoke-virtual {v0, p1}, Lcom/android/billingclient/api/c$b$a;->b(Lcom/android/billingclient/api/f;)Lcom/android/billingclient/api/c$b$a;

    .line 33
    .line 34
    .line 35
    move-result-object p1

    .line 36
    invoke-virtual {p1}, Lcom/android/billingclient/api/c$b$a;->a()Lcom/android/billingclient/api/c$b;

    .line 37
    .line 38
    .line 39
    move-result-object p1

    .line 40
    invoke-static {p1}, LY1/c;->q(Ljava/lang/Object;)LY1/c;

    .line 41
    .line 42
    .line 43
    move-result-object p1

    .line 44
    invoke-virtual {p2, p1}, Lcom/android/billingclient/api/c$a;->b(Ljava/util/List;)Lcom/android/billingclient/api/c$a;

    .line 45
    .line 46
    .line 47
    move-result-object p1

    .line 48
    invoke-virtual {p1}, Lcom/android/billingclient/api/c$a;->a()Lcom/android/billingclient/api/c;

    .line 49
    .line 50
    .line 51
    move-result-object p1

    .line 52
    iget-object p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 53
    .line 54
    invoke-static {p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->V(Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;)Lcom/android/billingclient/api/a;

    .line 55
    .line 56
    .line 57
    move-result-object p2

    .line 58
    iget-object v0, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 59
    .line 60
    invoke-virtual {p2, v0, p1}, Lcom/android/billingclient/api/a;->e(Landroid/app/Activity;Lcom/android/billingclient/api/c;)Lcom/android/billingclient/api/d;

    .line 61
    .line 62
    .line 63
    move-result-object p1

    .line 64
    new-instance p2, Ljava/lang/StringBuilder;

    .line 65
    .line 66
    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    .line 67
    .line 68
    .line 69
    const-string v0, "launchBillingFlow: "

    .line 70
    .line 71
    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 72
    .line 73
    .line 74
    invoke-virtual {p1}, Lcom/android/billingclient/api/d;->c()I

    .line 75
    .line 76
    .line 77
    move-result p1

    .line 78
    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    .line 79
    .line 80
    .line 81
    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    .line 82
    .line 83
    .line 84
    move-result-object p1

    .line 85
    const-string p2, "DactylScanner"

    .line 86
    .line 87
    invoke-static {p2, p1}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    .line 88
    .line 89
    .line 90
    return-void

    .line 91
    :cond_0
    iget-object p1, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 92
    .line 93
    const-string p2, "Item not Found"

    .line 94
    .line 95
    invoke-virtual {p1, p2}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 96
    .line 97
    .line 98
    return-void

    .line 99
    :cond_1
    iget-object p2, p0, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner$u;->a:Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;

    .line 100
    .line 101
    invoke-virtual {p1}, Lcom/android/billingclient/api/d;->a()Ljava/lang/String;

    .line 102
    .line 103
    .line 104
    move-result-object p1

    .line 105
    invoke-virtual {p2, p1}, Lcom/winningi/www/aerox_scanner/MainActivity_Scanner;->P3(Ljava/lang/String;)V

    .line 106
    .line 107
    .line 108
    return-void
.end method
