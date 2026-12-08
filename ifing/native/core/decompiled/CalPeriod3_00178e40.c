
void CalPeriod3(uint param_1,int param_2,long param_3,long param_4,long param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  int iVar12;
  void *__s;
  void *__s_00;
  void *__s_01;
  int iVar13;
  long lVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  char cVar21;
  char cVar22;
  undefined4 uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong local_88;
  uint local_78;
  
  param_2 = param_2 >> 3;
  iVar6 = (int)param_1 >> 3;
  iVar30 = param_2 * iVar6;
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(iVar30);
  uVar28 = iVar30 * 10;
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc((ulong)uVar28);
  uVar32 = (ulong)uVar28 << 2;
  __s_01 = (void *)Aerox_CoreAPI_Mem_Alloc(uVar32 & 0xffffffff);
  memset(__s,0,(long)iVar30);
  memset(__s_00,0,(long)(int)uVar28);
  memset(__s_01,0,-(ulong)((iVar30 * 5 & 0x7fffffffU) >> 0x1e) & 0xfffffffc00000000 | uVar32);
  if (2 < param_2) {
    uVar26 = (ulong)(iVar6 - 1);
    uVar32 = 1;
    iVar30 = (param_1 >> 3) * 3;
    uVar24 = (ulong)(param_2 - 1);
    uVar28 = iVar30 + 3;
    do {
      if (2 < iVar6) {
        uVar34 = 1;
        uVar2 = uVar28;
        do {
          lVar4 = uVar34 + (uint)(iVar6 * (int)uVar32);
          if (*(char *)(param_3 + lVar4) == '\b') {
            *(undefined4 *)(param_5 + lVar4 * 4) = 0;
          }
          else {
            lVar14 = 0;
            iVar16 = 0;
            cVar21 = '\x01';
            lVar18 = ((long)(int)lVar4 + (long)(int)lVar4 * 4) * 2;
            iVar17 = (int)lVar18;
            do {
              pbVar15 = (byte *)(param_4 + ((ulong)uVar2 & 0x1fffffff) * 8 + lVar14);
              bVar8 = *pbVar15;
              bVar9 = pbVar15[1];
              bVar10 = pbVar15[2];
              iVar13 = (int)lVar14;
              if ((bVar8 < bVar9 || bVar10 <= bVar9) && ((bVar8 <= bVar9 || (bVar10 < bVar9)))) {
LAB_0017908c:
                if (((bVar8 <= bVar9) && (bVar10 < bVar9)) || ((bVar8 < bVar9 && (bVar10 <= bVar9)))
                   ) {
                  if (*(char *)((long)__s + lVar4) == '\0') {
LAB_00179118:
                    if (0x13 < bVar9) {
                      cVar22 = (char)lVar14 + '\x01';
LAB_00178fa0:
                      lVar27 = lVar18 + iVar16;
                      iVar16 = iVar16 + 1;
                      *(undefined4 *)((long)__s_01 + lVar27 * 4) = 2;
                      *(char *)((long)__s_00 + lVar27) = cVar22;
                      *(char *)((long)__s + lVar4) = *(char *)((long)__s + lVar4) + '\x01';
                    }
                  }
                  else {
                    iVar12 = iVar17 + -1 + iVar16;
                    if ((*(int *)((long)__s_01 + (long)iVar12 * 4) != 2) ||
                       (2 < (int)((iVar13 - (uint)*(byte *)((long)__s_00 + (long)iVar12)) + 1))) {
                      if ((*(char *)((long)__s + lVar4) == '\x01') ||
                         (iVar12 = iVar17 + -2 + iVar16,
                         *(int *)((long)__s_01 + (long)iVar12 * 4) != 2)) goto LAB_00179118;
                      if ((bVar9 < 0x14) ||
                         (cVar22 = cVar21,
                         (int)((iVar13 - (uint)*(byte *)((long)__s_00 + (long)iVar12)) + 1) < 3))
                      goto LAB_00178fbc;
                      goto LAB_00178fa0;
                    }
                  }
                }
              }
              else if (*(char *)((long)__s + lVar4) == '\0') {
LAB_00179060:
                if (bVar9 < 0xe7) {
                  cVar22 = (char)lVar14 + '\x01';
LAB_0017906c:
                  lVar27 = (long)iVar16;
                  iVar16 = iVar16 + 1;
                  *(undefined4 *)((long)__s_01 + (lVar27 + iVar17) * 4) = 1;
                  *(char *)((long)__s_00 + lVar27 + iVar17) = cVar22;
                  *(char *)((long)__s + lVar4) = *(char *)((long)__s + lVar4) + '\x01';
                  goto LAB_0017908c;
                }
              }
              else {
                iVar12 = iVar17 + -1 + iVar16;
                if ((*(int *)((long)__s_01 + (long)iVar12 * 4) != 1) ||
                   (2 < (int)((iVar13 - (uint)*(byte *)((long)__s_00 + (long)iVar12)) + 1))) {
                  if ((*(char *)((long)__s + lVar4) == '\x01') ||
                     (iVar12 = iVar17 + -2 + iVar16, *(int *)((long)__s_01 + (long)iVar12 * 4) != 1)
                     ) goto LAB_00179060;
                  if ((0xe6 < bVar9) ||
                     (cVar22 = cVar21,
                     (int)((iVar13 - (uint)*(byte *)((long)__s_00 + (long)iVar12)) + 1) < 3))
                  goto LAB_00178fbc;
                  goto LAB_0017906c;
                }
              }
LAB_00178fbc:
              lVar14 = lVar14 + 1;
              cVar21 = cVar21 + '\x01';
            } while (lVar14 != 0x16);
          }
          uVar34 = uVar34 + 1;
          uVar2 = uVar2 + 3;
        } while (uVar34 != uVar26);
      }
      uVar32 = uVar32 + 1;
      uVar28 = uVar28 + iVar30;
    } while (uVar32 != uVar24);
    if (2 < param_2) {
      iVar30 = iVar6 * 5;
      uVar32 = 1;
      uVar2 = iVar6 * 10;
      uVar28 = iVar30 + 5;
      uVar31 = (ulong)(uVar2 + 10);
      uVar34 = uVar31 | 1;
      do {
        iVar16 = (int)uVar31;
        if (2 < iVar6) {
          uVar20 = 1;
          uVar19 = uVar34;
          uVar3 = uVar28;
          do {
            lVar4 = uVar20 + (uint)(iVar6 * (int)uVar32);
            if (*(char *)(param_3 + lVar4) != '\b') {
              bVar8 = *(byte *)((long)__s + lVar4);
              uVar35 = (ulong)bVar8;
              lVar14 = lVar4 * 4;
              if (bVar8 == 0) {
LAB_0017925c:
                iVar17 = 1;
                pbVar15 = (byte *)((long)__s_00 + (ulong)(uint)((int)lVar4 * 10));
                *(uint *)(param_5 + lVar14) =
                     *(int *)(param_5 + lVar14) + ((uint)pbVar15[1] - (uint)*pbVar15 & 0xff) * 0x14;
LAB_00179324:
                iVar13 = 0;
                if (iVar17 != 0) {
                  iVar13 = *(int *)(param_5 + lVar4 * 4) / iVar17;
                }
                if (iVar13 - 0xc9U < 0xffffff5f) goto LAB_001791a8;
              }
              else {
                if (bVar8 == 1) {
LAB_001791ec:
                  uVar25 = 0;
                  iVar17 = 0;
                  lVar18 = ((ulong)uVar3 & 0x7fffffff) * 2;
                  iVar13 = 0;
                  do {
                    iVar12 = iVar13;
                    if ((*(int *)((long)__s_01 + uVar25 * 4 + ((ulong)uVar3 & 0x7fffffff) * 8) == 2)
                       && (iVar12 = (int)lVar18 + (int)uVar25, iVar13 != 0)) {
                      iVar17 = iVar17 + 1;
                      *(uint *)(param_5 + lVar14) =
                           *(int *)(param_5 + lVar14) +
                           ((uint)*(byte *)((long)__s_00 + uVar25 + lVar18) -
                            (uint)*(byte *)((long)__s_00 + (long)iVar13) & 0xff) * 10;
                      uVar35 = (ulong)*(byte *)((long)__s + lVar4);
                    }
                    iVar13 = iVar12;
                    uVar25 = uVar25 + 1;
                  } while (uVar25 < uVar35);
                  if (iVar17 == 0) goto LAB_0017925c;
                }
                else {
                  lVar18 = 0;
                  iVar17 = 0;
                  uVar29 = (int)lVar4 * 10;
                  if (*(int *)((long)__s_01 + (ulong)uVar29 * 4) != 1) {
                    uVar29 = 0;
                  }
                  do {
                    piVar5 = (int *)((long)__s_01 + lVar18 * 4 + uVar31 * 4);
                    iVar13 = piVar5[1];
                    if (iVar13 == *piVar5) goto LAB_001791a8;
                    uVar33 = uVar29;
                    if ((iVar13 == 1) && (uVar33 = (int)uVar19 + (int)lVar18, uVar29 != 0)) {
                      iVar17 = iVar17 + 1;
                      *(uint *)(param_5 + lVar14) =
                           *(int *)(param_5 + lVar14) +
                           ((uint)*(byte *)((long)__s_00 + lVar18 + uVar31 + 1) -
                            (uint)*(byte *)((long)__s_00 + (long)(int)uVar29) & 0xff) * 10;
                      uVar35 = (ulong)*(byte *)((long)__s + lVar4);
                    }
                    uVar29 = uVar33;
                    uVar25 = lVar18 + 2;
                    lVar18 = lVar18 + 1;
                  } while (uVar25 < uVar35);
                  if (iVar17 == 0) {
                    if ((int)uVar35 == 0) goto LAB_0017925c;
                    goto LAB_001791ec;
                  }
                }
                if (0 < iVar17) goto LAB_00179324;
LAB_001791a8:
                iVar13 = -1;
              }
              *(int *)(param_5 + lVar4 * 4) = iVar13;
            }
            uVar20 = uVar20 + 1;
            uVar31 = (ulong)((int)uVar31 + 10);
            uVar19 = uVar19 + 10;
            uVar3 = uVar3 + 5;
          } while (uVar20 != uVar26);
        }
        uVar32 = uVar32 + 1;
        uVar31 = (ulong)(iVar16 + uVar2);
        uVar34 = uVar34 + uVar2;
        uVar28 = uVar28 + iVar30;
      } while (uVar32 != uVar24);
      if (2 < param_2) {
        uVar32 = 1;
        uVar28 = iVar30 + 5;
        do {
          if (2 < iVar6) {
            uVar34 = 1;
            uVar2 = uVar28;
            do {
              lVar4 = uVar34 + (uint)(iVar6 * (int)uVar32);
              if ((*(char *)(param_3 + lVar4) != '\b') &&
                 (uVar3 = *(uint *)(param_5 + lVar4 * 4), 0 < (int)uVar3)) {
                bVar8 = *(byte *)((long)__s + lVar4);
                if ((bVar8 != 0) && (bVar8 != 1)) {
                  pbVar15 = (byte *)((long)__s_00 + ((ulong)uVar2 & 0x7fffffff) * 2 + 1);
                  lVar14 = (ulong)bVar8 - 1;
                  uVar31 = (ulong)(uint)((int)lVar4 * 0x18);
                  iVar16 = 0;
                  do {
                    bVar8 = *pbVar15;
                    bVar9 = pbVar15[-1];
                    uVar33 = ((uint)bVar8 - (uint)bVar9) - iVar16;
                    uVar29 = -uVar33;
                    if (-1 < (int)uVar33) {
                      uVar29 = uVar33;
                    }
                    if (uVar3 < 0x6f) {
                      if (uVar3 < 0x5b) {
                        if ((uVar29 < 3) || (iVar16 == 0)) {
                          uVar33 = (uint)*(byte *)(param_4 + uVar31 + bVar8) -
                                   (uint)*(byte *)(param_4 + uVar31 + bVar9);
                          uVar29 = -uVar33;
                          if (-1 < (int)uVar33) {
                            uVar29 = uVar33;
                          }
                          if (uVar29 < 0xf) goto LAB_00179490;
                          goto LAB_00179420;
                        }
                      }
                      else if ((uVar29 < 4) || (iVar16 == 0)) goto LAB_00179400;
LAB_00179394:
                      uVar23 = 0xfffffffd;
LAB_00179398:
                      *(undefined4 *)(param_5 + lVar4 * 4) = uVar23;
                      break;
                    }
                    if (4 < uVar29 && iVar16 != 0) goto LAB_00179394;
LAB_00179400:
                    uVar33 = (uint)*(byte *)(param_4 + uVar31 + bVar8) -
                             (uint)*(byte *)(param_4 + uVar31 + bVar9);
                    uVar29 = -uVar33;
                    if (-1 < (int)uVar33) {
                      uVar29 = uVar33;
                    }
                    if (uVar29 < 0x19) {
LAB_00179490:
                      uVar23 = 0xfffffffc;
                      goto LAB_00179398;
                    }
LAB_00179420:
                    lVar14 = lVar14 + -1;
                    pbVar15 = pbVar15 + 1;
                    iVar16 = (uint)bVar8 - (uint)bVar9;
                  } while (lVar14 != 0);
                }
              }
              uVar34 = uVar34 + 1;
              uVar2 = uVar2 + 5;
            } while (uVar34 != uVar26);
          }
          uVar32 = uVar32 + 1;
          uVar28 = uVar28 + iVar30;
        } while (uVar32 != uVar24);
        if (2 < param_2) {
          local_78 = -iVar6;
          iVar30 = -1;
          local_88 = 1;
          do {
            if (2 < iVar6) {
              uVar32 = 1;
              uVar28 = local_78;
              do {
                lVar4 = uVar32 + (uint)(iVar6 * (int)local_88);
                if ((*(char *)(param_3 + lVar4) != '\b') &&
                   (iVar16 = *(int *)(param_5 + lVar4 * 4), -1 < iVar16)) {
                  iVar17 = 0;
                  iVar13 = 0;
                  iVar12 = 0;
                  uVar2 = local_78;
                  uVar3 = uVar28;
                  do {
                    bVar1 = 0 < iVar30 + iVar17;
                    bVar11 = iVar30 + iVar17 < param_2;
                    if (((2 < uVar32) && (bVar1 && bVar11)) &&
                       (iVar7 = *(int *)(param_5 + (ulong)(uVar3 - 1) * 4), 0 < iVar7)) {
                      iVar12 = iVar7 + iVar12;
                      iVar13 = iVar13 + 1;
                    }
                    if ((uVar32 != 1 && (bVar1 && bVar11)) &&
                       (iVar7 = *(int *)(param_5 + (ulong)uVar3 * 4), 0 < iVar7)) {
                      iVar12 = iVar7 + iVar12;
                      iVar13 = iVar13 + 1;
                    }
                    if (bVar1 && bVar11) {
                      iVar7 = *(int *)(param_5 + uVar32 * 4 + (ulong)uVar2 * 4);
                      uVar33 = *(uint *)(param_5 + 4 + uVar32 * 4 + (ulong)uVar2 * 4);
                      uVar29 = (uint)(iVar17 != 2 && 0 < iVar7);
                      if (uVar29 == 0) {
                        iVar7 = 0;
                      }
                      iVar13 = iVar13 + uVar29;
                      if (0 < (int)uVar33) {
                        iVar13 = iVar13 + 1;
                      }
                      iVar12 = iVar12 + (uVar33 & ((int)uVar33 >> 0x1f ^ 0xffffffffU)) + iVar7;
                      if (((long)(uVar32 + 2) < (long)iVar6) &&
                         (iVar7 = *(int *)(param_5 + (uVar32 + 2) * 4 + (ulong)uVar2 * 4), 0 < iVar7
                         )) {
                        iVar12 = iVar7 + iVar12;
                        iVar13 = iVar13 + 1;
                      }
                    }
                    iVar17 = iVar17 + 1;
                    uVar2 = uVar2 + iVar6;
                    uVar3 = uVar3 + iVar6;
                  } while (iVar17 != 5);
                  if (iVar13 != 0) {
                    iVar17 = 0;
                    if (iVar13 != 0) {
                      iVar17 = iVar12 / iVar13;
                    }
                    uVar3 = iVar17 - iVar16;
                    uVar2 = -uVar3;
                    if (-1 < (int)uVar3) {
                      uVar2 = uVar3;
                    }
                    if (0x14 < uVar2) {
                      *(undefined4 *)(param_5 + lVar4 * 4) = 0xfffffffe;
                    }
                  }
                }
                uVar32 = uVar32 + 1;
                uVar28 = uVar28 + 1;
              } while (uVar32 != uVar26);
            }
            iVar30 = iVar30 + 1;
            local_88 = local_88 + 1;
            local_78 = local_78 + iVar6;
          } while (local_88 != uVar24);
        }
      }
    }
  }
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
  }
  if (__s_01 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_01);
    return;
  }
  return;
}


