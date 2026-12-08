
int ComputeCurvatureSP(int param_1,undefined8 param_2,long param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  
  uVar1 = *(byte *)(param_3 + (param_5 + param_4 * param_1)) & 0x7f;
  if (uVar1 < 0x78) {
    iVar4 = 0;
    lVar5 = (long)(param_4 + -2) + -1;
    pbVar6 = (byte *)((long)(param_5 + -2) + (long)param_1 * (long)(param_4 + -2) + param_3 + 2);
    do {
      uVar2 = pbVar6[-2] & 0x7f;
      if (uVar2 < 0x78) {
        uVar3 = uVar1 - uVar2;
        if (uVar1 < uVar2 || uVar1 - uVar2 == 0) {
          uVar3 = uVar2 - uVar1;
        }
        uVar3 = uVar3 & 0xff;
        uVar2 = 0x78 - uVar3;
        if (uVar3 < 0x3d) {
          uVar2 = uVar3;
        }
        iVar4 = uVar2 + iVar4;
      }
      if (param_5 + -2 < param_5 + 2) {
        uVar2 = pbVar6[-1] & 0x7f;
        if (uVar2 < 0x78) {
          uVar3 = uVar1 - uVar2;
          if (uVar1 < uVar2 || uVar1 - uVar2 == 0) {
            uVar3 = uVar2 - uVar1;
          }
          uVar3 = uVar3 & 0xff;
          uVar2 = 0x78 - uVar3;
          if (uVar3 < 0x3d) {
            uVar2 = uVar3;
          }
          iVar4 = uVar2 + iVar4;
        }
        uVar2 = *pbVar6 & 0x7f;
        if (uVar2 < 0x78) {
          uVar3 = uVar1 - uVar2;
          if (uVar1 < uVar2 || uVar1 - uVar2 == 0) {
            uVar3 = uVar2 - uVar1;
          }
          uVar3 = uVar3 & 0xff;
          uVar2 = 0x78 - uVar3;
          if (uVar3 < 0x3d) {
            uVar2 = uVar3;
          }
          iVar4 = uVar2 + iVar4;
        }
        uVar2 = pbVar6[1] & 0x7f;
        if (uVar2 < 0x78) {
          uVar3 = uVar1 - uVar2;
          if (uVar1 < uVar2 || uVar1 - uVar2 == 0) {
            uVar3 = uVar2 - uVar1;
          }
          uVar3 = uVar3 & 0xff;
          uVar2 = 0x78 - uVar3;
          if (uVar3 < 0x3d) {
            uVar2 = uVar3;
          }
          iVar4 = uVar2 + iVar4;
        }
        uVar2 = pbVar6[2] & 0x7f;
        if (uVar2 < 0x78) {
          uVar3 = uVar1 - uVar2;
          if (uVar1 < uVar2 || uVar1 - uVar2 == 0) {
            uVar3 = uVar2 - uVar1;
          }
          uVar3 = uVar3 & 0xff;
          uVar2 = 0x78 - uVar3;
          if (uVar3 < 0x3d) {
            uVar2 = uVar3;
          }
          iVar4 = uVar2 + iVar4;
        }
      }
      lVar5 = lVar5 + 1;
      pbVar6 = pbVar6 + param_1;
    } while (lVar5 < param_4 + 2);
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}


