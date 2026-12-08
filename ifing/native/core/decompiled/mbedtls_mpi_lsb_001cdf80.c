
long mbedtls_mpi_lsb(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 8) != 0) {
    lVar2 = 0;
    lVar1 = 0;
    do {
      lVar3 = 0;
      do {
        if ((*(uint *)(*(long *)(param_1 + 0x10) + lVar2 * 4) >> (ulong)((uint)lVar3 & 0x1f) & 1) !=
            0) {
          return lVar1 + lVar3;
        }
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x20);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (lVar2 != *(long *)(param_1 + 8));
  }
  return 0;
}


