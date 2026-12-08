
undefined8
OCTAPI_Set_Minutiae(long param_1,int param_2,int param_3,byte param_4,uint param_5,uint param_6,
                   char param_7,byte param_8,byte param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xffffffff;
  if ((((param_3 < param_2) && (param_1 != 0)) && (-1 < param_3)) &&
     ((uVar5 = (uint)*(byte *)(param_1 + 0x10) << 9 | (uint)*(byte *)(param_1 + 0x11) << 1,
      uVar5 != 0 &&
      (uVar6 = (uint)*(byte *)(param_1 + 0x12) << 9 | (uint)*(byte *)(param_1 + 0x13) << 1,
      uVar6 != 0)))) {
    uVar5 = uVar5 >> 1;
    uVar6 = uVar6 >> 1;
    uVar8 = 0;
    uVar7 = 1 - uVar5;
    uVar4 = uVar7;
    if ((int)uVar7 <= (int)param_5) {
      uVar4 = param_5;
    }
    if ((int)param_5 <= (int)-uVar5) {
      param_5 = uVar7;
    }
    if ((int)uVar5 <= (int)uVar4) {
      param_5 = uVar5 - 1;
    }
    if ((int)param_6 <= (int)-uVar6) {
      param_6 = 1 - uVar6;
    }
    if ((int)uVar6 <= (int)param_6) {
      param_6 = uVar6 - 1;
    }
    if (0x7e < param_4) {
      param_4 = 0x7f;
    }
    bVar1 = (byte)(param_5 >> 0x18) & 0x80;
    uVar5 = -param_5;
    if (-1 < (int)param_5) {
      uVar5 = param_5;
    }
    bVar2 = bVar1 | 0x40;
    uVar6 = -param_6;
    if (-1 < (int)param_6) {
      bVar2 = bVar1;
      uVar6 = param_6;
    }
    bVar3 = (byte)(uVar6 >> 8) & 7;
    bVar1 = (byte)(uVar5 >> 5) & 0x38;
    param_1 = param_1 + (ulong)(uint)(param_3 * 5);
    if (uVar5 < 0x100) {
      bVar1 = 0;
    }
    *(char *)(param_1 + 0x23) = (char)uVar5;
    if (uVar6 < 0x100) {
      bVar3 = 0;
    }
    *(char *)(param_1 + 0x24) = (char)uVar6;
    *(byte *)(param_1 + 0x26) = param_4;
    *(byte *)(param_1 + 0x22) = (param_7 != '\0') << 7 | (param_8 & 7) << 4 | param_9 & 0xf;
    *(byte *)(param_1 + 0x25) = bVar1 | bVar3 | bVar2;
  }
  return uVar8;
}


