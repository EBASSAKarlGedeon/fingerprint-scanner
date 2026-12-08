
undefined8
AEROX_BSP_FINGER_API_Decryption
          (int param_1,char *param_2,ulong param_3,long param_4,long param_5,long param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (((((int)param_3 < 1) || (param_4 == 0)) || (param_5 == 0)) || (param_6 == 0)) {
    return 0xffffffff;
  }
  uVar1 = 0;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      uVar1 = 0;
    }
    else {
      param_3 = param_3 & 0xffffffff;
      uVar1 = Aerox_DeviceID2Int(param_2);
    }
  }
  if (param_1 != 4) {
    if (param_1 == 3) {
      uVar2 = DecryptByAES(uVar1,param_4,param_3,param_6);
      return uVar2;
    }
    if (param_1 == 2) {
      uVar2 = DecryptBy3DES(uVar1,param_4,param_3,param_6);
      return uVar2;
    }
    uVar2 = DecryptBySeed(uVar1,param_4,param_3,param_6);
    return uVar2;
  }
  uVar2 = DecryptByAES256(uVar1,param_4,param_3,param_6,param_5);
  return uVar2;
}


