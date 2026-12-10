.class Lcom/winningi/aerox/aeroxsdk/view/a$d$a;
.super Ljava/lang/Object;
.source "SourceFile"


# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/winningi/aerox/aeroxsdk/view/a$d;->onOrientationChanged(I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic e:Lcom/winningi/aerox/aeroxsdk/view/a$d;


# direct methods
.method constructor <init>(Lcom/winningi/aerox/aeroxsdk/view/a$d;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lcom/winningi/aerox/aeroxsdk/view/a$d$a;->e:Lcom/winningi/aerox/aeroxsdk/view/a$d;

    .line 2
    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 4
    .line 5
    return-void
.end method


# virtual methods
.method public run()V
    .locals 3

    .line 1
    iget-object v0, p0, Lcom/winningi/aerox/aeroxsdk/view/a$d$a;->e:Lcom/winningi/aerox/aeroxsdk/view/a$d;

    .line 2
    .line 3
    iget-object v0, v0, Lcom/winningi/aerox/aeroxsdk/view/a$d;->a:Lcom/winningi/aerox/aeroxsdk/view/a;

    .line 4
    .line 5
    const/4 v1, 0x0

    .line 6
    invoke-static {v0, v1}, Lcom/winningi/aerox/aeroxsdk/view/a;->n0(Lcom/winningi/aerox/aeroxsdk/view/a;Ljava/lang/Runnable;)Ljava/lang/Runnable;

    .line 7
    .line 8
    .line 9
    iget-object v0, p0, Lcom/winningi/aerox/aeroxsdk/view/a$d$a;->e:Lcom/winningi/aerox/aeroxsdk/view/a$d;

    .line 10
    .line 11
    iget-object v0, v0, Lcom/winningi/aerox/aeroxsdk/view/a$d;->a:Lcom/winningi/aerox/aeroxsdk/view/a;

    .line 12
    .line 13
    invoke-static {v0}, Lcom/winningi/aerox/aeroxsdk/view/a;->n1(Lcom/winningi/aerox/aeroxsdk/view/a;)V

    # Dactyl: tilting the phone out of the portrait zone must not close a capture the
    # user still has open. The orientation watcher is torn down above (n0/n1); the
    # preview stays up until the user cancels or a print is saved.
    return-void
.end method
