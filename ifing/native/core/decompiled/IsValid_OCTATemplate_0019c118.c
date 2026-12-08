
undefined8 IsValid_OCTATemplate(uint param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  
  uVar6 = 0x960;
  if (*(int *)PTR_mIsHalfPalm_Mode_00226848 != 1) {
    uVar6 = 0x400;
  }
  uVar5 = 0xffffffff;
  if ((((0x26 < (int)param_1) && (param_2 != (char *)0x0)) && (uVar5 = 0xfffffffe, *param_2 == 'O'))
     && ((param_2[1] == 'C' && (0xfffffffd < (byte)param_2[2] - 0x55)))) {
    uVar7 = (uint)((byte)param_2[0x21] >> 4) | (uint)(byte)param_2[0x20] << 4;
    uVar8 = 0xe10;
    if (*(int *)PTR_mIsHalfPalm_Mode_00226848 != 1) {
      uVar8 = 0xff;
    }
    if (uVar7 - 1 < uVar8) {
      if (param_1 < uVar7 * 5 + 0x24) {
        return 0xfffffffc;
      }
      uVar5 = 0xfffffffb;
      uVar8 = (uint)CONCAT11(param_2[0x10],param_2[0x11]);
      if (((uVar8 <= uVar6) && (0x3f < uVar8)) &&
         ((uVar4 = (uint)CONCAT11(param_2[0x12],param_2[0x13]), 0x3f < uVar4 && (uVar4 <= uVar6))))
      {
        pbVar9 = (byte *)(param_2 + 0x25);
        do {
          bVar3 = *pbVar9;
          uVar6 = (uint)pbVar9[-1] | (bVar3 & 7) << 8;
          uVar1 = (uint)pbVar9[-2] | (bVar3 >> 3 & 7) << 8;
          uVar2 = -uVar1;
          if (-1 < (char)bVar3) {
            uVar2 = uVar1;
          }
          uVar1 = -uVar6;
          if ((bVar3 & 0x40) == 0) {
            uVar1 = uVar6;
          }
          if ((((int)uVar2 < (int)(uVar8 * -2) || (int)(uVar8 * 2) < (int)uVar2) ||
              (int)uVar1 < (int)(uVar4 * -2)) || (int)(uVar4 * 2) < (int)uVar1) {
            return 0xfffffffa;
          }
          uVar5 = 0;
          uVar7 = uVar7 - 1;
          pbVar9 = pbVar9 + 5;
        } while (uVar7 != 0);
      }
    }
    else {
      uVar5 = 0xfffffffd;
    }
  }
  return uVar5;
}


