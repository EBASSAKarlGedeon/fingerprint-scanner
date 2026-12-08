
int OCTAPI_Core_Quality_from_Template(long param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  if (param_1 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0x1b) | (*(byte *)(param_1 + 0x1a) & 0xf) << 8;
    uVar5 = (uint)(*(ushort *)(param_1 + 0x10) >> 8) | (*(ushort *)(param_1 + 0x10) & 0xff00ff) << 8
    ;
    uVar4 = (uint)(*(byte *)(param_1 + 0x1a) >> 4) | (uint)*(byte *)(param_1 + 0x19) << 4;
    uVar6 = (uint)(*(ushort *)(param_1 + 0x12) >> 8) | (*(ushort *)(param_1 + 0x12) & 0xff00ff) << 8
    ;
    iVar10 = uVar5 - uVar4;
    iVar8 = uVar6 - uVar1;
    uVar3 = iVar10 * iVar10 + iVar8 * iVar8;
    if (uVar6 <= uVar5) {
      uVar5 = uVar6;
    }
    iVar10 = 0;
    if (uVar3 != 0) {
      if (uVar3 == 1) {
        iVar10 = 10;
      }
      else {
        lVar11 = 1;
        do {
          lVar7 = 0;
          if (lVar11 != 0) {
            lVar7 = (long)(ulong)uVar3 / lVar11;
          }
          lVar12 = lVar7 + lVar11;
          if (lVar12 < 0 != SCARRY8(lVar7,lVar11)) {
            lVar12 = lVar12 + 1;
          }
          lVar12 = lVar12 >> 1;
          uVar9 = lVar11 - lVar12;
          uVar2 = -uVar9;
          if (-1 < (long)uVar9) {
            uVar2 = uVar9;
          }
          lVar11 = lVar12;
        } while (1 < uVar2);
        iVar10 = (int)lVar12 * 10;
      }
    }
    iVar8 = 0;
    if (uVar5 != 0) {
      iVar8 = iVar10 / (int)uVar5;
    }
    if (9 < iVar8) {
      iVar8 = 10;
    }
    if (iVar8 < 2) {
      iVar8 = 1;
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar4;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar1;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = uVar5 / 5;
    }
    return iVar8;
  }
  return -1;
}


