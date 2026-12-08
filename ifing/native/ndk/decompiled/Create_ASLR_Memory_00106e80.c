
void Create_ASLR_Memory(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  time_t tVar3;
  void *__ptr;
  void *pvVar4;
  size_t __size;
  
  if (DAT_00118850 != (void *)0x0) {
    free(DAT_00118850);
    DAT_00118850 = (void *)0x0;
  }
  DAT_00118858 = 0x1800000;
  if ((param_1 & 0x800000) != 0) {
    DAT_00118858 = 0x3000000;
  }
  tVar3 = time((time_t *)0x0);
  srand((uint)tVar3);
  uVar2 = rand();
  uVar1 = uVar2 & 0x3ff;
  if (-1 < (int)-uVar2) {
    uVar1 = -(-uVar2 & 0x3ff);
  }
  DAT_00118858 = DAT_00118858 + uVar1 * 0x400 + 0x400;
  __size = (size_t)DAT_00118858;
  __ptr = malloc(__size);
  DAT_00118850 = __ptr;
  if ((__ptr != (void *)0x0) && (DAT_00118860 == __ptr)) {
    pvVar4 = malloc(__size);
    free(__ptr);
    DAT_00118850 = pvVar4;
  }
  DAT_00118860 = DAT_00118850;
  return;
}


