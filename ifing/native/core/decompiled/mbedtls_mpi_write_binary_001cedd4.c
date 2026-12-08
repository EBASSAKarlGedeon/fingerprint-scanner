
undefined8 mbedtls_mpi_write_binary(long param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  
  lVar4 = *(long *)(param_1 + 8);
  if (lVar4 == 0) {
    memset(param_2,0,param_3);
  }
  else {
    lVar3 = lVar4 * 0x20 + 0x27;
    do {
      lVar4 = lVar4 + -1;
      if (lVar4 == 0) {
        uVar2 = **(uint **)(param_1 + 0x10);
        lVar3 = 0x27;
        break;
      }
      uVar2 = (*(uint **)(param_1 + 0x10))[lVar4];
      lVar3 = lVar3 + -0x20;
    } while (uVar2 == 0);
    if ((int)uVar2 < 0) {
      lVar4 = 0;
    }
    else {
      uVar6 = 0x80000000;
      uVar5 = 0;
      do {
        uVar8 = uVar5 + 1;
        if (0x1e < uVar5) break;
        uVar6 = uVar6 >> 1;
        uVar5 = uVar8;
      } while (((uint)uVar6 & uVar2) == 0);
      lVar4 = -uVar8;
    }
    uVar6 = (ulong)(lVar4 + lVar3) >> 3;
    if (param_3 < uVar6) {
      return 0xfffffff8;
    }
    memset(param_2,0,param_3);
    if ((ulong)(lVar4 + lVar3) < 8) {
      return 0;
    }
    puVar7 = (undefined1 *)(param_3 + (long)param_2);
    uVar2 = 0;
    uVar5 = 0;
    do {
      puVar7 = puVar7 + -1;
      uVar8 = uVar5 & 0xfffffffffffffffc;
      uVar5 = uVar5 + 1;
      uVar1 = uVar2 & 0x18;
      uVar2 = uVar2 + 8;
      *puVar7 = (char)(*(uint *)(*(long *)(param_1 + 0x10) + uVar8) >> (ulong)uVar1);
    } while (uVar6 != uVar5);
  }
  return 0;
}


