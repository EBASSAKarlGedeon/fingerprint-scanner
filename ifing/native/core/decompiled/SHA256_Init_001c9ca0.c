
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SHA256_Init(SHA256_CTX *c)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  c->Nl = 0;
  uVar3 = _DAT_00127310;
  uVar2 = _UNK_00127118;
  uVar1 = _DAT_00127110;
  c->Nh = 0;
  *(undefined8 *)(c->h + 2) = _UNK_00127318;
  *(undefined8 *)c->h = uVar3;
  *(undefined8 *)(c->h + 6) = uVar2;
  *(undefined8 *)(c->h + 4) = uVar1;
  return (int)c;
}


