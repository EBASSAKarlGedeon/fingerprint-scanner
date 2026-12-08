
undefined8 get_wsq_size(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 uVar4;
  long lVar5;
  
  if (CONCAT11(*param_2,param_2[1]) != -0x60) {
    return 0xffffffa5;
  }
  lVar5 = 0;
  uVar4 = param_2[1];
  uVar2 = *param_2;
  do {
    uVar1 = uVar4;
    if (CONCAT11(uVar2,uVar1) == -0x5f) {
      *param_1 = (int)lVar5 + 2;
      return 0;
    }
    lVar3 = lVar5 + 2;
    lVar5 = lVar5 + 1;
    uVar4 = param_2[lVar3];
    uVar2 = uVar1;
  } while ((int)lVar5 != 2399999);
  return 0xffffffff;
}


