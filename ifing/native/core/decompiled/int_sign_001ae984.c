
undefined8 int_sign(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  if (1 < param_1) {
    param_1 = param_1 + -1;
    uVar1 = 0xffffffff;
    uVar3 = 1;
    do {
      uVar2 = uVar1;
      uVar1 = uVar3;
      param_1 = param_1 + -1;
      uVar3 = uVar2;
    } while (param_1 != 0);
    return uVar1;
  }
  return 0xffffffff;
}


