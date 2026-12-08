
undefined8 OCTAPI_GetImageSize_From_Template(long param_1,uint *param_2,uint *param_3)

{
  if (param_1 != 0) {
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)*(byte *)(param_1 + 0x10) << 9 | (uint)*(byte *)(param_1 + 0x11) << 1;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = (uint)*(byte *)(param_1 + 0x12) << 9 | (uint)*(byte *)(param_1 + 0x13) << 1;
    }
    return 0;
  }
  return 0xffffffff;
}


