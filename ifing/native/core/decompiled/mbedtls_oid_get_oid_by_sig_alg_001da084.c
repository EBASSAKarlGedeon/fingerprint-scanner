
undefined8
mbedtls_oid_get_oid_by_sig_alg(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  
  if (param_1 == 6) {
    if (param_2 != 0) {
      return 0xffffffd2;
    }
    ppuVar2 = &PTR_DAT_002220d0;
    puVar3 = &DAT_0012a2c2;
  }
  else {
    if (param_1 == 4) {
      uVar1 = param_2 - 4;
      if (4 < uVar1) {
        return 0xffffffd2;
      }
      ppuVar2 = &PTR_DAT_00222b70;
      ppuVar5 = &PTR_PTR_00222b98;
    }
    else {
      if ((param_1 != 1) || (uVar1 = param_2 - 3, 5 < uVar1)) {
        return 0xffffffd2;
      }
      ppuVar2 = &PTR_DAT_00222b10;
      ppuVar5 = &PTR_PTR_00222b40;
    }
    puVar3 = ppuVar2[uVar1];
    ppuVar2 = (undefined **)ppuVar5[uVar1];
  }
  puVar4 = ppuVar2[1];
  *param_3 = puVar3;
  *param_4 = puVar4;
  return 0;
}


