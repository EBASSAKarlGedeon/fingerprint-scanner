
undefined8 Get_MaxFeatureNumber_from_Code(int param_1)

{
  if (param_1 < 0x352) {
    if (param_1 < 500) {
      if (param_1 == 300) {
        return 0x28;
      }
      if (param_1 == 400) {
        return 0x3c;
      }
    }
    else if (param_1 != 500) {
      if (param_1 == 600) {
        return 100;
      }
      if (param_1 == 700) {
        return 0x78;
      }
    }
  }
  else if (param_1 < 0x546) {
    if (param_1 == 0x352) {
      return 0x96;
    }
    if (param_1 == 1000) {
      return 0xb4;
    }
    if (param_1 == 0x44c) {
      return 200;
    }
  }
  else {
    if (param_1 == 0x546) {
      return 0xfa;
    }
    if (param_1 == 0x2f04) {
      return 0x960;
    }
    if (param_1 == 0x3abc) {
      return 3000;
    }
  }
  return 0x50;
}


