
undefined8 OCTAPI_Set_CoreDelta(long param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x10) << 9 | (uint)*(byte *)(param_1 + 0x11) << 1;
  uVar2 = (uint)*(byte *)(param_1 + 0x12) << 9 | (uint)*(byte *)(param_1 + 0x13) << 1;
  if ((((0 < (int)param_2) && (0 < param_3)) && (param_2 < uVar1)) && (param_3 < (int)uVar2)) {
    *(char *)(param_1 + 0x1b) = (char)param_3;
    *(char *)(param_1 + 0x19) = (char)(param_2 >> 4);
    *(byte *)(param_1 + 0x1a) = (byte)(param_2 << 4) | (byte)((uint)param_3 >> 8) & 0xf;
  }
  if (0 < (int)param_4) {
    if (((0 < param_5) && (param_4 < uVar1)) && (param_5 < (int)uVar2)) {
      *(char *)(param_1 + 0x1e) = (char)param_5;
      *(char *)(param_1 + 0x1c) = (char)(param_4 >> 4);
      *(byte *)(param_1 + 0x1d) = (byte)(param_4 << 4) | (byte)((uint)param_5 >> 8) & 0xf;
    }
    return 0;
  }
  return 0;
}


