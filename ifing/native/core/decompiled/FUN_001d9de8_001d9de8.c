
undefined ** FUN_001d9de8(long param_1)

{
  long lVar1;
  
  if (param_1 != 0) {
    lVar1 = *(long *)(param_1 + 8);
    if (lVar1 < 8) {
      if (lVar1 == 5) {
        if (**(int **)(param_1 + 0x10) == 0x2030e2b &&
            (char)(*(int **)(param_1 + 0x10))[1] == '\x1d') {
          return &PTR_DAT_00221fe0;
        }
      }
      else if ((lVar1 == 7) &&
              (**(int **)(param_1 + 0x10) == -0x31b779d6 &&
               *(int *)((long)*(int **)(param_1 + 0x10) + 3) == 0x1043dce)) {
        return &PTR_DAT_00222008;
      }
    }
    else if (lVar1 == 8) {
      if (**(long **)(param_1 + 0x10) == 0x103043dce48862a) {
        return &PTR_DAT_00222030;
      }
      if (**(long **)(param_1 + 0x10) == 0x203043dce48862a) {
        return &PTR_DAT_00222058;
      }
      if (**(long **)(param_1 + 0x10) == 0x303043dce48862a) {
        return &PTR_DAT_00222080;
      }
      if (**(long **)(param_1 + 0x10) == 0x403043dce48862a) {
        return &PTR_DAT_002220a8;
      }
    }
    else if (lVar1 == 9) {
      if (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\x04') {
        return &PTR_DAT_00221ef0;
      }
      if (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\x05') {
        return &PTR_DAT_00221f18;
      }
      if (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\x0e') {
        return &PTR_DAT_00221f40;
      }
      if (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\v') {
        return &PTR_DAT_00221f68;
      }
      if (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\f') {
        return &PTR_DAT_00221f90;
      }
      if (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\r') {
        return &PTR_DAT_00221fb8;
      }
      if (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\n') {
        return &PTR_DAT_002220d0;
      }
    }
  }
  return (undefined **)0x0;
}


