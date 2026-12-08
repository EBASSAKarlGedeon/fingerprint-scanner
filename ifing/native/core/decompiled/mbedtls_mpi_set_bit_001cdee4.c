
undefined8 mbedtls_mpi_set_bit(long param_1,ulong param_2,byte param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  if (1 < param_3) {
    return 0xfffffffc;
  }
  if ((ulong)(*(long *)(param_1 + 8) << 5) <= param_2) {
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = mbedtls_mpi_grow(param_1,(param_2 >> 5) + 1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  lVar2 = (param_2 >> 5) * 4;
  *(uint *)(*(long *)(param_1 + 0x10) + lVar2) =
       *(uint *)(*(long *)(param_1 + 0x10) + lVar2) &
       (1 << (ulong)((uint)param_2 & 0x1f) ^ 0xffffffffU) |
       (uint)param_3 << (ulong)((uint)param_2 & 0x1f);
  return 0;
}


