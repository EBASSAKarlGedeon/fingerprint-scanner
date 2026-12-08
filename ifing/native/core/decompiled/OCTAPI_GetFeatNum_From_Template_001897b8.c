
undefined8 OCTAPI_GetFeatNum_From_Template(long param_1,uint *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    uVar1 = 0;
    *param_2 = (uint)(*(byte *)(param_1 + 0x21) >> 4) | (uint)*(byte *)(param_1 + 0x20) << 4;
  }
  return uVar1;
}


