
undefined8
AEROX_BSP_FINGER_API_WSQ2RAW
          (int param_1,long param_2,int *param_3,int *param_4,long param_5,long param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (DAT_00237828 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0xffffffff;
    if ((0 < param_1) && (param_2 != 0)) {
      if (((param_3 != (int *)0x0) && (param_4 != (int *)0x0)) && (param_5 != 0)) {
        wsq_decomp(param_5,param_3,param_4,param_2,param_1);
        if ((*param_3 < 1) || (*param_4 < 1)) {
          uVar2 = 0xfffffed4;
        }
        else {
          uVar2 = 0;
          if (param_6 != 0) {
            uVar1 = Aerox_DeviceID2Int(param_6);
            Aerox_ImageEncode(*param_4 * *param_3,param_5,param_5,uVar1);
            uVar2 = 0;
          }
        }
      }
      return uVar2;
    }
  }
  return uVar2;
}


