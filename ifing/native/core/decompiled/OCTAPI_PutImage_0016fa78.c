
undefined8 OCTAPI_PutImage(long param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  size_t __n;
  long lVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  void *__src;
  long lVar12;
  ulong uVar13;
  
  puVar6 = PTR_dummy_y_00226990;
  puVar5 = PTR_dummy_x_00226988;
  if (DAT_00237bc4 == '\x01') {
    iVar3 = *(int *)PTR_y_size_002269a0;
    iVar4 = *(int *)PTR_x_size_00226998;
    lVar12 = (long)iVar4;
    __n = (size_t)*(int *)PTR_org_xsize_00226978;
    uVar2 = *(uint *)PTR_org_ysize_00226980;
    iVar9 = *(int *)PTR_dummy_y_00226990;
    iVar8 = *(int *)PTR_dummy_x_00226988;
    memset(param_2,0xff,(long)iVar4 * (long)iVar3);
    if (0 < (int)uVar2) {
      lVar7 = (ulong)uVar2 - 1;
      uVar13 = (ulong)uVar2 + 1;
      __src = (void *)(param_1 + lVar7 * __n);
      pvVar10 = (void *)((long)param_2 + (long)iVar8 + (lVar7 + iVar9) * lVar12);
      do {
        memcpy(pvVar10,__src,__n);
        uVar13 = uVar13 - 1;
        __src = (void *)((long)__src - __n);
        pvVar10 = (void *)((long)pvVar10 - lVar12);
      } while (1 < uVar13);
    }
    if (iVar4 < 600) {
      iVar9 = *(int *)puVar5;
      if (1 < iVar9) {
        iVar8 = *(int *)puVar6;
        lVar7 = 0;
        do {
          if (iVar8 < iVar3 - iVar8) {
            lVar11 = (long)iVar8;
            pvVar10 = (void *)((long)param_2 + (long)iVar4 * (long)iVar8);
            iVar9 = iVar4 + iVar4 * iVar8 + -1;
            do {
              lVar11 = lVar11 + 1;
              *(undefined1 *)((long)pvVar10 + lVar7) =
                   *(undefined1 *)((long)pvVar10 + (long)*(int *)puVar5);
              pvVar10 = (void *)((long)pvVar10 + lVar12);
              *(undefined1 *)((long)param_2 + (iVar9 - lVar7)) =
                   *(undefined1 *)((long)param_2 + (long)(iVar9 - *(int *)puVar5));
              iVar9 = iVar9 + iVar4;
              iVar8 = *(int *)puVar6;
            } while (lVar11 < iVar3 - iVar8);
            iVar9 = *(int *)puVar5;
          }
          lVar7 = lVar7 + 1;
          iVar1 = iVar9;
          if (iVar9 < 0) {
            iVar1 = iVar9 + 1;
          }
        } while (lVar7 < iVar1 >> 1);
      }
    }
    return 0;
  }
  return 0x6a;
}


