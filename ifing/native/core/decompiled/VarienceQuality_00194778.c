
int VarienceQuality(uint param_1,uint param_2,long param_3,long param_4,undefined1 *param_5)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  ulong __n;
  void *__s;
  void *__s_00;
  void *__dest;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  size_t __n_00;
  long lVar7;
  uint uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 uVar11;
  int *piVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  char *pcVar19;
  int *piVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar34;
  undefined8 uVar33;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  
  uVar8 = param_1 + 7;
  if (-1 < (int)param_1) {
    uVar8 = param_1;
  }
  uVar23 = param_2 + 7;
  if (-1 < (int)param_2) {
    uVar23 = param_2;
  }
  uVar3 = (int)uVar8 >> 3;
  uVar23 = (int)uVar23 >> 3;
  uVar22 = (ulong)uVar23;
  __n = (long)((ulong)uVar8 << 0x20) >> 0x23;
  uVar21 = (long)(int)uVar3 * (long)(int)uVar23 * 4;
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(uVar21 & 0xffffffff);
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(uVar21 & 0xffffffff);
  __dest = (void *)Aerox_CoreAPI_Mem_Alloc(uVar23 * uVar3);
  memset(__s,0,uVar21);
  memset(__s_00,0,uVar21);
  __n_00 = (size_t)(int)(uVar23 * uVar3);
  memset(param_5,0,__n_00);
  if ((int)param_2 < 1) {
    bVar1 = false;
  }
  else {
    uVar8 = 0;
    uVar21 = 0;
    iVar24 = 0;
    do {
      if (0 < (int)param_1) {
        uVar15 = 0;
        do {
          lVar16 = (ulong)(((uint)(uVar21 >> 3) & 0x1fffffff) * uVar3 + ((uint)uVar15 >> 3)) * 4;
          *(uint *)((long)__s + lVar16) =
               *(int *)((long)__s + lVar16) + (uint)*(byte *)(param_3 + (ulong)uVar8 + uVar15);
          pbVar2 = (byte *)(param_3 + (ulong)uVar8 + uVar15);
          uVar15 = uVar15 + 1;
          iVar24 = iVar24 + (uint)*pbVar2;
        } while (param_1 != uVar15);
      }
      uVar21 = uVar21 + 1;
      uVar8 = uVar8 + param_1;
    } while (uVar21 != param_2);
    bVar1 = 7 < (int)param_2;
    if ((int)param_2 < 8) {
      bVar1 = false;
    }
    else {
      uVar15 = 0;
      uVar21 = 0;
      uVar13 = __n & 0xffffffc;
      do {
        if (7 < (int)param_1) {
          if (uVar3 < 4) {
            uVar10 = 0;
          }
          else {
            plVar14 = (long *)((long)__s + uVar15 * 4);
            uVar10 = uVar13;
            do {
              lVar7 = plVar14[1];
              lVar16 = *plVar14;
              uVar10 = uVar10 - 4;
              plVar14[1] = CONCAT44((int)((int)((ulong)lVar7 >> 0x20) + (-(uint)(lVar7 < 0) >> 0x1a)
                                         ) >> 6,
                                    (int)((int)lVar7 + (-(uint)((int)lVar7 < 0) >> 0x1a)) >> 6);
              *plVar14 = CONCAT44((int)((int)((ulong)lVar16 >> 0x20) + (-(uint)(lVar16 < 0) >> 0x1a)
                                       ) >> 6,
                                  (int)((int)lVar16 + (-(uint)((int)lVar16 < 0) >> 0x1a)) >> 6);
              plVar14 = plVar14 + 2;
            } while (uVar10 != 0);
            uVar10 = uVar13;
            if (uVar13 == (__n & 0xffffffff)) goto LAB_001948d0;
          }
          lVar16 = (__n & 0xffffffff) - uVar10;
          piVar12 = (int *)((long)__s + uVar15 * 4 + uVar10 * 4);
          do {
            iVar26 = *piVar12;
            iVar25 = iVar26 + 0x3f;
            if (-1 < iVar26) {
              iVar25 = iVar26;
            }
            lVar16 = lVar16 + -1;
            *piVar12 = iVar25 >> 6;
            piVar12 = piVar12 + 1;
          } while (lVar16 != 0);
        }
LAB_001948d0:
        uVar21 = uVar21 + 1;
        uVar15 = (ulong)((int)uVar15 + uVar3);
      } while (uVar21 != uVar22);
    }
    if (0 < (int)param_2) {
      uVar8 = 0;
      uVar21 = 0;
      do {
        if (0 < (int)param_1) {
          uVar15 = 0;
          do {
            uVar6 = (uint)uVar15;
            pbVar2 = (byte *)(param_3 + (ulong)uVar8 + uVar15);
            uVar15 = uVar15 + 1;
            lVar16 = (ulong)(((uint)(uVar21 >> 3) & 0x1fffffff) * uVar3 + (uVar6 >> 3)) * 4;
            iVar26 = *(int *)((long)__s + lVar16) - (uint)*pbVar2;
            iVar25 = -iVar26;
            if (-1 < iVar26) {
              iVar25 = iVar26;
            }
            *(int *)((long)__s_00 + lVar16) = iVar25 + *(int *)((long)__s_00 + lVar16);
          } while (param_1 != uVar15);
        }
        uVar21 = uVar21 + 1;
        uVar8 = uVar8 + param_1;
      } while (uVar21 != param_2);
    }
    if (bVar1) {
      uVar15 = 0;
      uVar21 = 0;
      uVar13 = __n & 0xffffffc;
      iVar25 = 0;
      if (param_2 * param_1 != 0) {
        iVar25 = iVar24 / (int)(param_2 * param_1);
      }
      do {
        if (7 < (int)param_1) {
          if (uVar3 < 4) {
            uVar10 = 0;
          }
          else {
            plVar14 = (long *)((long)__s_00 + uVar15 * 4);
            uVar10 = uVar13;
            do {
              lVar7 = plVar14[1];
              lVar16 = *plVar14;
              uVar10 = uVar10 - 4;
              plVar14[1] = CONCAT44((int)((int)((ulong)lVar7 >> 0x20) + (-(uint)(lVar7 < 0) >> 0x1a)
                                         ) >> 6,
                                    (int)((int)lVar7 + (-(uint)((int)lVar7 < 0) >> 0x1a)) >> 6);
              *plVar14 = CONCAT44((int)((int)((ulong)lVar16 >> 0x20) + (-(uint)(lVar16 < 0) >> 0x1a)
                                       ) >> 6,
                                  (int)((int)lVar16 + (-(uint)((int)lVar16 < 0) >> 0x1a)) >> 6);
              plVar14 = plVar14 + 2;
            } while (uVar10 != 0);
            uVar10 = uVar13;
            if (uVar13 == (__n & 0xffffffff)) goto LAB_00194a00;
          }
          lVar16 = (__n & 0xffffffff) - uVar10;
          piVar12 = (int *)((long)__s_00 + uVar15 * 4 + uVar10 * 4);
          do {
            iVar26 = *piVar12;
            iVar24 = iVar26 + 0x3f;
            if (-1 < iVar26) {
              iVar24 = iVar26;
            }
            lVar16 = lVar16 + -1;
            *piVar12 = iVar24 >> 6;
            piVar12 = piVar12 + 1;
          } while (lVar16 != 0);
        }
LAB_00194a00:
        uVar21 = uVar21 + 1;
        uVar15 = (ulong)((int)uVar15 + uVar3);
      } while (uVar21 != uVar22);
      uVar15 = 0;
      uVar21 = 0;
      do {
        if (7 < (int)param_1) {
          puVar9 = param_5 + uVar15;
          puVar17 = (undefined1 *)(param_4 + uVar15);
          piVar12 = (int *)((long)__s + uVar15 * 4);
          uVar13 = __n & 0xffffffff;
          piVar20 = (int *)((long)__s_00 + uVar15 * 4);
          do {
            iVar24 = *piVar20;
            if (0x31 < iVar24) {
              iVar24 = 0x32;
            }
            *puVar17 = (char)(iVar24 << 1);
            if (*piVar20 < 10) {
              uVar11 = 0xfa;
              if (iVar25 + 0x14 <= *piVar12) {
                uVar11 = 0xff;
              }
              *puVar9 = uVar11;
            }
            uVar13 = uVar13 - 1;
            puVar9 = puVar9 + 1;
            piVar12 = piVar12 + 1;
            puVar17 = puVar17 + 1;
            piVar20 = piVar20 + 1;
          } while (uVar13 != 0);
        }
        uVar21 = uVar21 + 1;
        uVar15 = (ulong)((int)uVar15 + uVar3);
      } while (uVar21 != uVar22);
      uVar21 = uVar22;
      puVar9 = param_5;
      do {
        *puVar9 = 0xff;
        uVar21 = uVar21 - 1;
        puVar9[__n - 1] = 0xff;
        puVar9 = puVar9 + __n;
      } while (uVar21 != 0);
    }
  }
  memset(param_5,0xff,__n);
  uVar23 = uVar23 - 1;
  memset(param_5 + (long)(int)uVar23 * (long)(int)uVar3,0xff,__n);
  memcpy(__dest,param_5,__n_00);
  if (0x17 < (int)param_2) {
    uVar8 = uVar3;
    if ((int)uVar3 < 4) {
      uVar8 = 3;
    }
    uVar21 = (ulong)(uVar3 << 1);
    uVar15 = __n & 0xffffffff;
    lVar7 = 0;
    lVar16 = (long)__dest + __n + 1;
    puVar9 = param_5 + __n + 1;
    if ((int)uVar23 < 3) {
      uVar23 = 2;
    }
    uVar13 = 1;
    uVar10 = uVar15;
    do {
      if (0x17 < (int)param_1) {
        lVar4 = 0;
        do {
          if (puVar9[lVar4] == '\0') {
            iVar26 = (int)lVar4;
            iVar24 = (int)lVar7 + iVar26;
            iVar25 = (int)uVar10 + iVar26;
            uVar6 = (uint)(0xf9 < (byte)param_5[iVar24 + 1]);
            if (0xf9 < (byte)param_5[iVar24]) {
              uVar6 = uVar6 + 1;
            }
            iVar26 = (int)uVar21 + iVar26;
            if (0xf9 < (byte)param_5[iVar24 + 2]) {
              uVar6 = uVar6 + 1;
            }
            if (0xf9 < (byte)param_5[iVar25]) {
              uVar6 = uVar6 + 1;
            }
            if (0xf9 < (byte)param_5[iVar25 + 1]) {
              uVar6 = uVar6 + 1;
            }
            if (0xf9 < (byte)param_5[iVar25 + 2]) {
              uVar6 = uVar6 + 1;
            }
            if (0xf9 < (byte)param_5[iVar26]) {
              uVar6 = uVar6 + 1;
            }
            if (0xf9 < (byte)param_5[iVar26 + 1]) {
              uVar6 = uVar6 + 1;
            }
            if (0xf9 < (byte)param_5[iVar26 + 2]) {
              uVar6 = uVar6 + 1;
            }
            if (4 < uVar6) {
              *(undefined1 *)(lVar16 + lVar4) = 0xfa;
            }
          }
          lVar4 = lVar4 + 1;
        } while ((ulong)(uVar8 - 1) - 1 != lVar4);
      }
      uVar13 = uVar13 + 1;
      lVar16 = lVar16 + __n;
      puVar9 = puVar9 + __n;
      uVar21 = uVar21 + uVar15;
      uVar10 = uVar10 + uVar15;
      lVar7 = lVar7 + uVar15;
    } while (uVar13 != uVar23);
  }
  memcpy(param_5,__dest,__n_00);
  if (bVar1) {
    uVar10 = __n & 0xffffff8;
    uVar8 = 0;
    uVar21 = 0;
    iVar24 = 0;
    uVar15 = __n & 0xffffffff;
    uVar13 = __n & 0xfffffe0;
    do {
      if (7 < (int)param_1) {
        if (uVar3 < 8) {
          uVar5 = 0;
        }
        else {
          if (uVar3 < 0x20) {
            uVar5 = 0;
          }
          else {
            iVar26 = 0;
            iVar27 = 0;
            iVar28 = 0;
            iVar29 = 0;
            iVar30 = 0;
            iVar31 = 0;
            puVar18 = (undefined8 *)(param_5 + (ulong)uVar8 + 0x10);
            iVar32 = 0;
            iVar34 = 0;
            iVar35 = 0;
            iVar36 = 0;
            iVar37 = 0;
            iVar38 = 0;
            iVar39 = 0;
            iVar40 = 0;
            iVar41 = 0;
            iVar42 = 0;
            iVar43 = 0;
            iVar44 = 0;
            iVar49 = 0;
            iVar50 = 0;
            iVar51 = 0;
            iVar52 = 0;
            iVar45 = 0;
            iVar46 = 0;
            iVar47 = 0;
            iVar48 = 0;
            iVar53 = 0;
            iVar54 = 0;
            iVar55 = 0;
            iVar56 = 0;
            iVar25 = 0;
            uVar5 = uVar13;
            do {
              uVar57 = puVar18[-1];
              uVar33 = puVar18[-2];
              uVar59 = puVar18[1];
              uVar58 = *puVar18;
              uVar5 = uVar5 - 0x20;
              puVar18 = puVar18 + 4;
              iVar37 = iVar37 + (uint)(-((char)((ulong)uVar57 >> 0x20) == '\0') & 1);
              iVar38 = iVar38 + (uint)(-((char)((ulong)uVar57 >> 0x28) == '\0') & 1);
              iVar39 = iVar39 + (uint)(-((char)((ulong)uVar57 >> 0x30) == '\0') & 1);
              iVar40 = iVar40 + (uint)(-((char)((ulong)uVar57 >> 0x38) == '\0') & 1);
              iVar32 = iVar32 + (uint)(-((char)uVar57 == '\0') & 1);
              iVar34 = iVar34 + (uint)(-((char)((ulong)uVar57 >> 8) == '\0') & 1);
              iVar35 = iVar35 + (uint)(-((char)((ulong)uVar57 >> 0x10) == '\0') & 1);
              iVar36 = iVar36 + (uint)(-((char)((ulong)uVar57 >> 0x18) == '\0') & 1);
              iVar24 = iVar24 + (uint)(-((char)uVar33 == '\0') & 1);
              iVar25 = iVar25 + (uint)(-((char)((ulong)uVar33 >> 8) == '\0') & 1);
              iVar26 = iVar26 + (uint)(-((char)((ulong)uVar33 >> 0x10) == '\0') & 1);
              iVar27 = iVar27 + (uint)(-((char)((ulong)uVar33 >> 0x18) == '\0') & 1);
              iVar28 = iVar28 + (uint)(-((char)((ulong)uVar33 >> 0x20) == '\0') & 1);
              iVar29 = iVar29 + (uint)(-((char)((ulong)uVar33 >> 0x28) == '\0') & 1);
              iVar30 = iVar30 + (uint)(-((char)((ulong)uVar33 >> 0x30) == '\0') & 1);
              iVar31 = iVar31 + (uint)(-((char)((ulong)uVar33 >> 0x38) == '\0') & 1);
              iVar53 = iVar53 + (uint)(-((char)((ulong)uVar59 >> 0x20) == '\0') & 1);
              iVar54 = iVar54 + (uint)(-((char)((ulong)uVar59 >> 0x28) == '\0') & 1);
              iVar55 = iVar55 + (uint)(-((char)((ulong)uVar59 >> 0x30) == '\0') & 1);
              iVar56 = iVar56 + (uint)(-((char)((ulong)uVar59 >> 0x38) == '\0') & 1);
              iVar41 = iVar41 + (uint)(-((char)uVar58 == '\0') & 1);
              iVar42 = iVar42 + (uint)(-((char)((ulong)uVar58 >> 8) == '\0') & 1);
              iVar43 = iVar43 + (uint)(-((char)((ulong)uVar58 >> 0x10) == '\0') & 1);
              iVar44 = iVar44 + (uint)(-((char)((ulong)uVar58 >> 0x18) == '\0') & 1);
              iVar45 = iVar45 + (uint)(-((char)uVar59 == '\0') & 1);
              iVar46 = iVar46 + (uint)(-((char)((ulong)uVar59 >> 8) == '\0') & 1);
              iVar47 = iVar47 + (uint)(-((char)((ulong)uVar59 >> 0x10) == '\0') & 1);
              iVar48 = iVar48 + (uint)(-((char)((ulong)uVar59 >> 0x18) == '\0') & 1);
              iVar49 = iVar49 + (uint)(-((char)((ulong)uVar58 >> 0x20) == '\0') & 1);
              iVar50 = iVar50 + (uint)(-((char)((ulong)uVar58 >> 0x28) == '\0') & 1);
              iVar51 = iVar51 + (uint)(-((char)((ulong)uVar58 >> 0x30) == '\0') & 1);
              iVar52 = iVar52 + (uint)(-((char)((ulong)uVar58 >> 0x38) == '\0') & 1);
            } while (uVar5 != 0);
            iVar24 = iVar41 + iVar24 + iVar45 + iVar32 + iVar49 + iVar28 + iVar53 + iVar37 +
                     iVar42 + iVar25 + iVar46 + iVar34 + iVar50 + iVar29 + iVar54 + iVar38 +
                     iVar43 + iVar26 + iVar47 + iVar35 + iVar51 + iVar30 + iVar55 + iVar39 +
                     iVar44 + iVar27 + iVar48 + iVar36 + iVar52 + iVar31 + iVar56 + iVar40;
            if (uVar13 == uVar15) goto LAB_00194d08;
            uVar5 = uVar13;
            if ((__n & 0x18) == 0) goto LAB_00194e8c;
          }
          iVar26 = 0;
          iVar27 = 0;
          iVar28 = 0;
          iVar29 = 0;
          iVar30 = 0;
          iVar31 = 0;
          lVar16 = uVar5 - uVar10;
          iVar25 = 0;
          puVar18 = (undefined8 *)(param_5 + uVar8 + uVar5);
          do {
            uVar33 = *puVar18;
            lVar16 = lVar16 + 8;
            iVar28 = iVar28 + (uint)(-((char)((ulong)uVar33 >> 0x20) == '\0') & 1);
            iVar29 = iVar29 + (uint)(-((char)((ulong)uVar33 >> 0x28) == '\0') & 1);
            iVar30 = iVar30 + (uint)(-((char)((ulong)uVar33 >> 0x30) == '\0') & 1);
            iVar31 = iVar31 + (uint)(-((char)((ulong)uVar33 >> 0x38) == '\0') & 1);
            iVar24 = iVar24 + (uint)(-((char)uVar33 == '\0') & 1);
            iVar25 = iVar25 + (uint)(-((char)((ulong)uVar33 >> 8) == '\0') & 1);
            iVar26 = iVar26 + (uint)(-((char)((ulong)uVar33 >> 0x10) == '\0') & 1);
            iVar27 = iVar27 + (uint)(-((char)((ulong)uVar33 >> 0x18) == '\0') & 1);
            puVar18 = puVar18 + 1;
          } while (lVar16 != 0);
          iVar24 = iVar24 + iVar28 + iVar25 + iVar29 + iVar26 + iVar30 + iVar27 + iVar31;
          uVar5 = uVar10;
          if (uVar10 == uVar15) goto LAB_00194d08;
        }
LAB_00194e8c:
        lVar16 = uVar15 - uVar5;
        pcVar19 = param_5 + uVar8 + uVar5;
        do {
          if (*pcVar19 == '\0') {
            iVar24 = iVar24 + 1;
          }
          lVar16 = lVar16 + -1;
          pcVar19 = pcVar19 + 1;
        } while (lVar16 != 0);
      }
LAB_00194d08:
      uVar21 = uVar21 + 1;
      uVar8 = uVar8 + uVar3;
    } while (uVar21 != uVar22);
  }
  else {
    iVar24 = 0;
  }
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
  }
  if (__dest != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
  }
  return iVar24;
}


