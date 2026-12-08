
undefined8
OCTAPI_Get_CoreDelta(long param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)(*(byte *)(param_1 + 0x1a) >> 4) | (uint)*(byte *)(param_1 + 0x19) << 4;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)*(byte *)(param_1 + 0x1b) | (*(byte *)(param_1 + 0x1a) & 0xf) << 8;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)(*(byte *)(param_1 + 0x1d) >> 4) | (uint)*(byte *)(param_1 + 0x1c) << 4;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(byte *)(param_1 + 0x1e) | (*(byte *)(param_1 + 0x1d) & 0xf) << 8;
  }
  return 0;
}


