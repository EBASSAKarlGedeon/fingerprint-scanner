
undefined8 mbedtls_mpi_mod_int(uint *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    return 0xfffffff4;
  }
  if (-1 < (int)param_3) {
    if (param_3 == 1) {
      uVar4 = 0;
    }
    else if (param_3 == 2) {
      uVar4 = **(uint **)(param_2 + 4) & 1;
    }
    else {
      lVar2 = *(long *)(param_2 + 2);
      if (lVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        do {
          uVar4 = *(uint *)(*(long *)(param_2 + 4) + -4 + lVar2 * 4);
          lVar2 = lVar2 + -1;
          uVar1 = (uint)(CONCAT44(uVar3,uVar4) >> 0x10);
          uVar3 = 0;
          if (param_3 != 0) {
            uVar3 = uVar1 / param_3;
          }
          uVar3 = uVar4 & 0xffff | (uVar1 - uVar3 * param_3) * 0x10000;
          uVar4 = 0;
          if (param_3 != 0) {
            uVar4 = uVar3 / param_3;
          }
          uVar3 = uVar3 - uVar4 * param_3;
        } while (lVar2 != 0);
      }
      uVar4 = param_3 - uVar3;
      if (uVar3 == 0 || -1 < *param_2) {
        uVar4 = uVar3;
      }
    }
    *param_1 = uVar4;
    return 0;
  }
  return 0xfffffff6;
}


