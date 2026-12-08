
int ComputePoincareIndex(uint param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar10;
  ulong uVar9;
  int iVar11;
  
  if (0 < (int)param_1) {
    iVar4 = 0;
    uVar6 = (uint)*(byte *)(param_2 + (ulong)param_1 + -1);
    uVar5 = 0;
    while( true ) {
      uVar1 = uVar6 & 0xff;
      bVar3 = *(byte *)(param_2 + (uVar5 & 0xff));
      uVar6 = bVar3 + 0x78;
      uVar9 = CONCAT44(uVar6,(uint)bVar3) & 0xfffffefffffffeff;
      uVar7 = (uint)uVar9;
      uVar10 = (uint)(uVar9 >> 0x20);
      uVar7 = (uVar7 - uVar1) + (uVar1 - uVar7) * 2 * (uint)(uVar7 < uVar1);
      uVar10 = (uVar10 - uVar1) + (uVar1 - uVar10) * 2 * (uint)(uVar10 < uVar1);
      uVar9 = CONCAT44(uVar10,uVar7) ^
              (CONCAT44(uVar10,uVar7) ^ CONCAT44(0xf0 - uVar10,0xf0 - uVar7)) &
              CONCAT44(-(uint)(0x78 < uVar10),-(uint)(0x78 < uVar7));
      iVar11 = (int)(uVar9 >> 0x20);
      iVar8 = (int)uVar9;
      if (iVar8 == iVar11) break;
      uVar7 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar7;
      if (iVar8 <= iVar11) {
        uVar6 = (uint)bVar3;
      }
      iVar11 = (uVar6 & 0xff) - uVar1;
      iVar8 = iVar11 + 0xf0;
      if (-0x79 < iVar11) {
        iVar8 = iVar11;
      }
      iVar2 = iVar11 + -0xf0;
      if (iVar11 < 0x79) {
        iVar2 = iVar8;
      }
      iVar4 = iVar2 + iVar4;
      if (param_1 <= (uVar7 & 0xff)) {
        return iVar4 / 0x78;
      }
    }
  }
  return 0;
}


