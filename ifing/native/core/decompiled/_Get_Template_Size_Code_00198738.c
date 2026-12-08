
undefined8 _Get_Template_Size_Code(int param_1)

{
  if (param_1 < 0x352) {
    if (param_1 < 500) {
      if (param_1 == 300) {
        return 0;
      }
      if (param_1 == 400) {
        return 1;
      }
    }
    else if (param_1 != 500) {
      if (param_1 == 600) {
        return 3;
      }
      if (param_1 == 700) {
        return 4;
      }
    }
  }
  else if (param_1 < 0x546) {
    if (param_1 == 0x352) {
      return 5;
    }
    if (param_1 == 1000) {
      return 6;
    }
    if (param_1 == 0x44c) {
      return 7;
    }
  }
  else {
    if (param_1 == 0x546) {
      return 8;
    }
    if (param_1 == 0x2f04) {
      return 9;
    }
    if (param_1 == 0x3abc) {
      return 10;
    }
  }
  return 2;
}


