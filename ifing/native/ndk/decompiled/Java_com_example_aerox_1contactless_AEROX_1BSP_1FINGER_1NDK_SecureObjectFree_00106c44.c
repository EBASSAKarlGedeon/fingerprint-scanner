
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecureObjectFree
          (long *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  uVar1 = 0xffffffff;
  if ((param_3 != 0) && (DAT_00118848 != '\0')) {
    puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x5e0))(param_1,param_3,0);
    if (puVar2 == (undefined8 *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      AEROX_SECURE_DELETE_OBJECT(*puVar2);
      lVar3 = *param_1;
      *puVar2 = 0;
      (**(code **)(lVar3 + 0x620))(param_1,param_3,puVar2,0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


