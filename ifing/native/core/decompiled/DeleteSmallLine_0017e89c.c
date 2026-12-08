
void DeleteSmallLine(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    long param_7,int param_8)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  uint *puVar5;
  int *piVar6;
  long lVar7;
  undefined1 uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  int local_870 [256];
  uint local_470 [256];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  memset(local_470 + 2,0,0x3f8);
  memset(local_870 + 2,0,0x3f8);
  if (param_3 < param_5) {
    uVar19 = (ulong)param_3;
    do {
      if (param_4 < param_6) {
        uVar20 = (long)param_4;
        do {
          if (*(char *)(param_7 + uVar19 + uVar20 * (long)param_1) == '\x03') {
            lVar21 = -0xe;
            puVar5 = local_470;
            piVar6 = local_870;
            uVar14 = uVar19 & 0xffffffff;
            local_470[0] = (uint)uVar19;
            local_470[1] = (uint)uVar19;
            local_870[0] = (int)uVar20;
            local_870[1] = (int)uVar20;
            uVar17 = uVar20;
            do {
              uVar12 = uVar17 & 0xffffffff;
              uVar13 = (uint)uVar14;
              if ((int)uVar13 < -1) {
LAB_0017ec24:
                uVar13 = (int)lVar21 + 0xf;
                uVar17 = (ulong)uVar13;
                if ((int)uVar13 < param_8) goto LAB_0017ec40;
                goto LAB_0017e964;
              }
              uVar1 = uVar13 + 1;
              uVar10 = (ulong)uVar1;
              iVar11 = (int)uVar17;
              uVar9 = uVar1;
              if (((((param_1 <= (int)uVar1) || (iVar11 < 0)) || (param_2 <= iVar11)) ||
                  (*(char *)(param_7 + (long)iVar11 * (long)param_1 + uVar10) == '\0')) ||
                 ((uVar1 == *puVar5 && (iVar11 == *piVar6)))) {
                uVar17 = (long)iVar11 - 1;
                iVar16 = (int)uVar17;
                if ((int)uVar13 < 0) {
                  uVar12 = (ulong)(iVar11 + 1);
                  uVar18 = 0xfffffffe;
                  bVar4 = true;
LAB_0017eac8:
                  if (((param_1 <= (int)uVar1) ||
                      (((iVar11 < 1 || (param_2 < iVar11)) ||
                       (*(char *)(param_7 + (long)iVar16 * (long)param_1 + uVar10) == '\0')))) ||
                     ((uVar9 = uVar1, uVar1 == *puVar5 && (iVar16 == *piVar6)))) {
                    iVar15 = (int)uVar12;
                    if (!bVar4) {
                      uVar9 = uVar18;
                      if (((((int)uVar13 <= param_1) && (0 < iVar11)) &&
                          ((iVar11 <= param_2 &&
                           (*(char *)(param_7 + (long)iVar16 * (long)param_1 + (ulong)uVar18) !=
                            '\0')))) && ((uVar18 != *puVar5 || (iVar16 != *piVar6))))
                      goto LAB_0017ebe0;
                      if (((int)uVar13 <= param_1) &&
                         ((((-2 < iVar11 && (iVar15 < param_2)) &&
                           (*(char *)(param_7 + (long)iVar15 * (long)param_1 + (ulong)uVar18) !=
                            '\0')) && ((uVar18 != *puVar5 || (iVar15 != *piVar6))))))
                      goto LAB_0017ebe4;
                    }
                    if ((((param_1 <= (int)uVar1) || ((iVar11 < -1 || (param_2 <= iVar15)))) ||
                        (*(char *)(param_7 + (long)iVar15 * (long)param_1 + uVar10) == '\0')) ||
                       ((uVar9 = uVar1, uVar1 == *puVar5 && (iVar15 == *piVar6))))
                    goto LAB_0017ec24;
                    goto LAB_0017ebe4;
                  }
                }
                else {
                  uVar9 = uVar13;
                  if ((((param_1 <= (int)uVar13) || (iVar11 < 1)) ||
                      ((param_2 < iVar11 ||
                       (*(char *)(param_7 + uVar17 * (long)param_1 + uVar14) == '\0')))) ||
                     ((uVar13 == *puVar5 && (iVar16 == *piVar6)))) {
                    bVar4 = uVar13 == 0;
                    uVar18 = uVar13 - 1;
                    if (((uVar13 != 0) &&
                        (((((int)uVar13 <= param_1 && (-1 < iVar11)) && (iVar11 < param_2)) &&
                         ((*(char *)(param_7 + (long)iVar11 * (long)param_1 + (ulong)uVar18) != '\0'
                          && ((uVar9 = uVar18, uVar18 != *puVar5 || (iVar11 != *piVar6)))))))) ||
                       ((uVar12 = (long)iVar11 + 1, (int)uVar13 < param_1 &&
                        (((-2 < iVar11 && ((int)uVar12 < param_2)) &&
                         ((*(char *)(param_7 + uVar12 * (long)param_1 + uVar14) != '\0' &&
                          ((uVar9 = uVar13, uVar13 != *puVar5 || ((int)uVar12 != *piVar6))))))))))
                    goto LAB_0017ebe4;
                    goto LAB_0017eac8;
                  }
                }
LAB_0017ebe0:
                uVar12 = uVar17 & 0xffffffff;
              }
LAB_0017ebe4:
              puVar5[2] = uVar9;
              piVar6[2] = (int)uVar12;
              if (1 < *(byte *)(param_7 + (long)(int)uVar12 * (long)param_1 + (ulong)uVar9)) {
                uVar13 = (int)lVar21 + 0x10;
                uVar17 = (ulong)uVar13;
                if (param_8 <= (int)uVar13) goto LAB_0017e964;
                goto LAB_0017ec40;
              }
              bVar4 = lVar21 != -1;
              lVar21 = lVar21 + 1;
              puVar5 = puVar5 + 1;
              piVar6 = piVar6 + 1;
              uVar14 = (ulong)uVar9;
              uVar17 = uVar12;
            } while (bVar4);
            uVar17 = 0x10;
            if (0x10 < param_8) {
LAB_0017ec40:
              uVar14 = -(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
              lVar7 = (long)*(int *)((long)local_470 + uVar14);
              lVar21 = param_7 + (long)*(int *)((long)local_870 + uVar14) * (long)param_1;
              cVar2 = *(char *)(lVar21 + lVar7);
              if (cVar2 == '\x03') {
                uVar8 = 0;
LAB_0017ec84:
                *(undefined1 *)(lVar21 + lVar7) = uVar8;
              }
              else {
                if (cVar2 == '\t') {
                  uVar8 = 5;
                  goto LAB_0017ec84;
                }
                if (cVar2 == '\x05') {
                  uVar8 = 1;
                  goto LAB_0017ec84;
                }
              }
              if (1 < (int)uVar17) {
                do {
                  uVar14 = uVar17 - 1;
                  *(undefined1 *)
                   (param_7 + (long)local_870[uVar14] * (long)param_1 + (long)(int)local_470[uVar14]
                   ) = 0;
                  bVar4 = 2 < uVar17;
                  uVar17 = uVar14;
                } while (bVar4);
              }
            }
          }
LAB_0017e964:
          uVar20 = uVar20 + 1;
        } while (uVar20 != (long)param_6);
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != (long)param_5);
  }
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


