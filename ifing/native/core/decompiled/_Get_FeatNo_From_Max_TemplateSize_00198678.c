
undefined8 _Get_FeatNo_From_Max_TemplateSize(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *param_1;
  if (iVar1 < 700) {
    if (iVar1 < 500) {
      if (iVar1 == 300) {
        return 0x28;
      }
      if (iVar1 == 400) {
        return 0x3c;
      }
    }
    else {
      if (iVar1 == 500) {
        return 0x50;
      }
      if (iVar1 == 600) {
        return 100;
      }
    }
  }
  else if (iVar1 < 1000) {
    if (iVar1 == 700) {
      return 0x78;
    }
    if (iVar1 == 0x352) {
      return 0x96;
    }
  }
  else {
    if (iVar1 == 1000) {
      return 0xb4;
    }
    if (iVar1 == 0x44c) {
      return 200;
    }
    if (iVar1 == 0x546) {
      return 0xfa;
    }
  }
  *param_1 = 500;
  return 0x50;
}


