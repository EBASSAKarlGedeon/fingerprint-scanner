
undefined8 find_huff_sizes(long *param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  void *__s;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  ulong uVar17;
  int local_48;
  int local_44;
  
  uVar17 = (ulong)(param_3 + 1U);
  lVar5 = Aerox_CoreAPI_Mem_Calloc(uVar17,4);
  if (lVar5 == 0) {
    fwrite("ERROR : find_huff_sizes : calloc : codesize\n",0x2c,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar6 = 0xfffffffe;
  }
  else {
    __s = (void *)Aerox_CoreAPI_Mem_Alloc((param_3 + 1U) * 4);
    if (__s == (void *)0x0) {
      fwrite("ERROR : find_huff_sizes : malloc : others\n",0x2a,1,
             (FILE *)(PTR___sF_00226a78 + 0x130));
      uVar6 = 0xfffffffd;
    }
    else {
      if (-1 < param_3) {
        memset(__s,0xff,uVar17 << 2);
        do {
          iVar9 = 0;
          iVar7 = 0;
          uVar15 = 0;
          iVar12 = 1;
          local_44 = -1;
          local_48 = -1;
          do {
            iVar1 = *(int *)(param_2 + uVar15 * 4);
            if (iVar1 != 0) {
              if (iVar12 == 1) {
                iVar12 = 2;
                piVar16 = &local_44;
                iVar7 = iVar1;
              }
              else {
                iVar10 = iVar1;
                iVar4 = (int)uVar15;
                if (((iVar12 != 2) && (iVar10 = iVar9, iVar4 = local_48, iVar7 < iVar1)) &&
                   (iVar9 < iVar1)) {
LAB_001a8fe0:
                  iVar12 = 3;
                  goto LAB_001a9018;
                }
                local_48 = iVar4;
                if ((iVar1 < iVar7) || ((iVar1 == iVar7 && ((long)local_44 < (long)uVar15)))) {
                  local_48 = local_44;
                  iVar12 = 3;
                  piVar16 = &local_44;
                  iVar9 = iVar7;
                  iVar7 = iVar1;
                }
                else {
                  if (iVar10 <= iVar1) {
                    iVar9 = iVar10;
                    if (iVar1 != iVar10) goto LAB_001a8fe0;
                    iVar12 = 3;
                    iVar9 = iVar1;
                    if ((long)uVar15 <= (long)local_48) goto LAB_001a9018;
                  }
                  iVar12 = 3;
                  piVar16 = &local_48;
                  iVar9 = iVar1;
                }
              }
              *piVar16 = (int)uVar15;
            }
LAB_001a9018:
            uVar15 = uVar15 + 1;
          } while (uVar15 != uVar17);
          if (local_48 == -1) break;
          lVar11 = (long)local_44;
          lVar8 = (long)local_48 * 4;
          lVar14 = lVar11 * 4;
          *(int *)(param_2 + lVar14) = *(int *)(param_2 + lVar14) + *(int *)(param_2 + lVar8);
          *(undefined4 *)(param_2 + lVar8) = 0;
          *(int *)(lVar5 + lVar14) = *(int *)(lVar5 + lVar14) + 1;
          uVar2 = *(uint *)((long)__s + lVar14);
          if (*(uint *)((long)__s + lVar14) != 0xffffffff) {
            do {
              uVar13 = uVar2;
              uVar15 = -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2;
              *(int *)(lVar5 + uVar15) = *(int *)(lVar5 + uVar15) + 1;
              uVar2 = *(uint *)((long)__s + uVar15);
            } while (*(uint *)((long)__s + uVar15) != 0xffffffff);
            lVar11 = (long)(int)uVar13;
          }
          *(int *)((long)__s + lVar11 * 4) = local_48;
          *(int *)(lVar5 + lVar8) = *(int *)(lVar5 + lVar8) + 1;
          uVar2 = *(uint *)((long)__s + lVar8);
          while (uVar2 != 0xffffffff) {
            uVar15 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
            *(int *)(lVar5 + uVar15) = *(int *)(lVar5 + uVar15) + 1;
            uVar2 = *(uint *)((long)__s + uVar15);
          }
        } while( true );
      }
      Aerox_CoreAPI_Mem_Free();
      puVar3 = PTR___sF_00226a78;
      if ((2 < *(int *)PTR_debug_00226a70) && (-1 < param_3)) {
        uVar15 = 0;
        do {
          fprintf((FILE *)(puVar3 + 0x98),"codesize[%d] = %d\n",uVar15 & 0xffffffff,
                  (ulong)*(uint *)(lVar5 + uVar15 * 4));
          uVar15 = uVar15 + 1;
        } while (uVar17 != uVar15);
      }
      uVar6 = 0;
      *param_1 = lVar5;
    }
  }
  return uVar6;
}


