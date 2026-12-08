
undefined8 mbedtls_mpi_read_binary(undefined4 *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = param_3 >> 2;
  uVar4 = *(ulong *)(param_1 + 2);
  if ((param_3 & 3) != 0) {
    uVar5 = uVar5 + 1;
  }
  if (uVar4 != uVar5) {
    if ((*(long *)(param_1 + 4) != 0) &&
       (mbedtls_platform_zeroize(*(long *)(param_1 + 4),uVar4 << 2), *(long *)(param_1 + 4) != 0)) {
      Aerox_CoreAPI_Mem_Free();
    }
    *param_1 = 1;
    *(ulong *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    uVar2 = mbedtls_mpi_grow(param_1,uVar5);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  uVar2 = mbedtls_mpi_lset(param_1,0);
  if ((int)uVar2 == 0) {
    if (param_3 != 0) {
      lVar6 = *(long *)(param_1 + 4);
      uVar3 = 0;
      uVar5 = 0;
      do {
        param_2 = param_2 + -1;
        uVar1 = uVar3 & 0x18;
        uVar4 = uVar5 & 0xfffffffffffffffc;
        uVar5 = uVar5 + 1;
        uVar3 = uVar3 + 8;
        *(uint *)(lVar6 + uVar4) =
             *(uint *)(lVar6 + uVar4) | (uint)*(byte *)(param_2 + param_3) << (ulong)uVar1;
      } while (param_3 != uVar5);
    }
    uVar2 = 0;
  }
  return uVar2;
}


