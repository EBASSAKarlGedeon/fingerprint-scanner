
int Get_Iso_BufferSize_From_OCTA(long param_1,char *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  if (param_1 == 0) {
    return -4;
  }
  if (param_3 < 700) {
    if (param_3 < 500) {
      if (param_3 == 300) {
        uVar13 = 0x28;
        goto LAB_0019994c;
      }
      if (param_3 == 400) {
        uVar13 = 0x3c;
        goto LAB_0019994c;
      }
    }
    else if ((param_3 != 500) && (param_3 == 600)) {
      uVar13 = 100;
      goto LAB_0019994c;
    }
  }
  else if (param_3 < 1000) {
    if (param_3 == 700) {
      uVar13 = 0x78;
      goto LAB_0019994c;
    }
    if (param_3 == 0x352) {
      uVar13 = 0x96;
      goto LAB_0019994c;
    }
  }
  else {
    if (param_3 == 1000) {
      uVar13 = 0xb4;
      goto LAB_0019994c;
    }
    if (param_3 == 0x44c) {
      uVar13 = 200;
      goto LAB_0019994c;
    }
    if (param_3 == 0x546) {
      uVar13 = 0xfa;
      goto LAB_0019994c;
    }
  }
  uVar13 = 0x50;
LAB_0019994c:
  cVar2 = *(char *)(param_1 + 0x19);
  bVar3 = *(byte *)(param_1 + 0x1a);
  cVar4 = *(char *)(param_1 + 0x1b);
  cVar5 = *(char *)(param_1 + 0x1c);
  bVar6 = *(byte *)(param_1 + 0x1d);
  cVar7 = *(char *)(param_1 + 0x1e);
  bVar8 = *(byte *)(param_1 + 0x20);
  bVar9 = *(byte *)(param_1 + 0x21);
  if (param_2 == (char *)0x0) {
    iVar11 = 0x23;
  }
  else {
    iVar11 = strncmp(param_2,"FMR",3);
    if ((iVar11 != 0) ||
       (uVar10 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 8) & 0xff00ff) << 8, uVar10 = uVar10 >> 0x10 | uVar10 << 0x10,
       (int)uVar10 < 0x18)) {
      return 0;
    }
    iVar11 = uVar10 + 0xb;
  }
  uVar10 = (uint)(bVar9 >> 4) | (uint)bVar8 << 4;
  if (uVar13 <= uVar10) {
    uVar10 = uVar13;
  }
  iVar12 = 0xb;
  if ((bVar3 >> 4 == 0 && cVar2 == '\0') && (cVar4 == '\0' && (bVar3 & 0xf) == 0)) {
    iVar12 = 7;
  }
  iVar12 = iVar11 + uVar10 * 6 + iVar12;
  iVar11 = 0x4c;
  if ((ushort)(*(ushort *)(param_1 + 0x27) >> 8 | *(ushort *)(param_1 + 0x27) << 8) < 0x40) {
    iVar11 = 8;
  }
  iVar1 = iVar12 + 5;
  if ((bVar6 >> 4 == 0 && cVar5 == '\0') && (cVar7 == '\0' && (bVar6 & 0xf) == 0)) {
    iVar1 = iVar12 + 1;
  }
  return iVar1 + iVar11;
}


