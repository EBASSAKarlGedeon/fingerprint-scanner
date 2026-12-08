
void AES_SetAlgInfo(undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  
  *param_4 = param_1;
  param_4[1] = param_2;
  if (param_3 != (undefined8 *)0x0) {
    uVar1 = *param_3;
    *(undefined8 *)(param_4 + 4) = param_3[1];
    *(undefined8 *)(param_4 + 2) = uVar1;
    return;
  }
  *(undefined8 *)(param_4 + 2) = 0;
  *(undefined8 *)(param_4 + 4) = 0;
  return;
}


