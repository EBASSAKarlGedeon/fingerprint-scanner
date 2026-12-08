
void FUN_001e1534(long *param_1)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0x400) {
    puVar14 = (undefined8 *)param_1[2];
    puVar18 = (undefined8 *)param_1[3];
    puVar15 = (undefined8 *)param_1[1];
    uVar19 = (long)puVar14 - (long)puVar15;
    uVar9 = (long)puVar18 - *param_1;
    if (uVar19 < uVar9) {
      if (puVar18 == puVar14) {
        local_70 = operator_new(0x1000);
        FUN_001e1c20(param_1,&local_70);
        puVar14 = (undefined8 *)param_1[1];
        puVar18 = (undefined8 *)param_1[2];
        puVar15 = puVar14 + 1;
        uVar17 = *puVar14;
        param_1[1] = (long)puVar15;
        if (puVar18 != (undefined8 *)param_1[3]) goto LAB_001e19dc;
        puVar16 = (undefined8 *)*param_1;
        lVar8 = (long)puVar15 - (long)puVar16;
        if (puVar16 <= puVar15 && lVar8 != 0) goto LAB_001e159c;
        uVar9 = (long)puVar18 - (long)puVar16 >> 2;
        if ((long)puVar18 - (long)puVar16 == 0) {
          uVar9 = 1;
        }
        if (uVar9 >> 0x3d != 0) goto LAB_001e1a90;
        uVar19 = uVar9 >> 2;
        pvVar6 = operator_new(uVar9 * 8);
        puVar4 = (undefined8 *)((long)pvVar6 + uVar19 * 8);
        pvVar5 = (void *)((long)pvVar6 + uVar9 * 8);
        puVar11 = puVar4;
        if ((long)puVar18 - (long)puVar15 != 0) {
          uVar9 = (long)puVar18 + (-0x10 - (long)puVar14);
          puVar11 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar15));
          puVar18 = puVar4;
          if ((0x47 < uVar9) && (0x1f < (long)pvVar6 + (uVar19 * 8 - (long)puVar14) + -8)) {
            puVar18 = (undefined8 *)((long)pvVar6 + uVar19 * 8 + 0x10);
            uVar9 = (uVar9 >> 3) + 1;
            uVar13 = uVar9 & 0x3ffffffffffffffc;
            puVar15 = puVar15 + uVar13;
            puVar14 = puVar14 + 3;
            uVar19 = uVar13;
            do {
              puVar7 = puVar14 + -1;
              uVar20 = puVar14[-2];
              uVar22 = puVar14[1];
              uVar21 = *puVar14;
              uVar19 = uVar19 - 4;
              puVar14 = puVar14 + 4;
              puVar18[-1] = *puVar7;
              puVar18[-2] = uVar20;
              puVar18[1] = uVar22;
              *puVar18 = uVar21;
              puVar18 = puVar18 + 4;
            } while (uVar19 != 0);
            puVar18 = puVar4 + uVar13;
            if (uVar9 == uVar13) goto LAB_001e19c8;
          }
          do {
            puVar14 = puVar18 + 1;
            *puVar18 = *puVar15;
            puVar18 = puVar14;
            puVar15 = puVar15 + 1;
          } while (puVar14 != puVar11);
        }
        goto LAB_001e19c8;
      }
      local_70 = operator_new(0x1000);
      FUN_001e1a98(param_1,&local_70);
    }
    else {
      uVar9 = (long)uVar9 >> 2;
      if (puVar18 == (undefined8 *)*param_1) {
        uVar9 = 1;
      }
      if (uVar9 >> 0x3d != 0) {
LAB_001e1a90:
                    /* WARNING: Subroutine does not return */
        FUN_001df0d4();
      }
      puVar4 = operator_new(uVar9 * 8);
      puVar18 = (undefined8 *)((long)puVar4 + uVar19);
      puVar16 = puVar4 + uVar9;
      pvVar5 = operator_new(0x1000);
      if (uVar19 == uVar9 * 8) {
        if (0 < (long)uVar19) {
          puVar18 = (undefined8 *)((long)puVar18 - ((uVar19 >> 1) + 4 & 0xfffffffffffffff8));
          goto LAB_001e1674;
        }
        uVar19 = (long)uVar19 >> 2;
        if (puVar14 == puVar15) {
          uVar19 = 1;
        }
        if (uVar19 >> 0x3d != 0) goto LAB_001e1a90;
        puVar7 = operator_new(uVar19 * 8);
        puVar16 = puVar7 + uVar19;
        puVar18 = puVar7 + (uVar19 >> 2);
        operator_delete(puVar4);
        puVar15 = (undefined8 *)param_1[1];
        puVar14 = (undefined8 *)param_1[2];
        puVar11 = puVar18 + 1;
        *puVar18 = pvVar5;
        if (puVar14 != puVar15) goto LAB_001e1824;
      }
      else {
LAB_001e1674:
        puVar11 = puVar18 + 1;
        *puVar18 = pvVar5;
        puVar7 = puVar4;
        if (puVar14 != puVar15) {
LAB_001e1824:
          do {
            puVar15 = puVar18;
            if (puVar18 == puVar7) {
              if (puVar11 < puVar16) {
                lVar8 = (long)puVar16 - (long)puVar11 >> 3;
                uVar9 = lVar8 + 2;
                if (-2 < lVar8) {
                  uVar9 = lVar8 + 1;
                }
                lVar8 = (long)puVar11 - (long)puVar18;
                sVar2 = (long)puVar11 - (long)puVar18;
                puVar11 = puVar11 + (uVar9 >> 1);
                puVar15 = (undefined8 *)((long)puVar11 - lVar8);
                puVar7 = puVar18;
                if (sVar2 != 0) {
                  memmove(puVar15,puVar18,sVar2);
                }
              }
              else {
                uVar9 = (long)puVar16 - (long)puVar18 >> 2;
                if ((long)puVar16 - (long)puVar18 == 0) {
                  uVar9 = 1;
                }
                if (uVar9 >> 0x3d != 0) goto LAB_001e1a90;
                uVar19 = uVar9 + 3 >> 2;
                puVar7 = operator_new(uVar9 * 8);
                puVar15 = puVar7 + uVar19;
                lVar8 = (long)puVar11 - (long)puVar18;
                puVar11 = puVar15;
                if (lVar8 != 0) {
                  puVar11 = (undefined8 *)((long)puVar15 + lVar8);
                  puVar16 = puVar15;
                  puVar4 = puVar18;
                  if ((0x17 < lVar8 - 8U) && (0x1f < (long)puVar7 + (uVar19 * 8 - (long)puVar18))) {
                    puVar16 = puVar18 + 2;
                    puVar4 = puVar7 + uVar19 + 2;
                    uVar19 = (lVar8 - 8U >> 3) + 1;
                    uVar12 = uVar19 & 0x3ffffffffffffffc;
                    uVar13 = uVar12;
                    do {
                      puVar10 = puVar16 + -1;
                      uVar17 = puVar16[-2];
                      uVar21 = puVar16[1];
                      uVar20 = *puVar16;
                      uVar13 = uVar13 - 4;
                      puVar16 = puVar16 + 4;
                      puVar4[-1] = *puVar10;
                      puVar4[-2] = uVar17;
                      puVar4[1] = uVar21;
                      *puVar4 = uVar20;
                      puVar4 = puVar4 + 4;
                    } while (uVar13 != 0);
                    puVar16 = puVar15 + uVar12;
                    puVar4 = puVar18 + uVar12;
                    if (uVar19 == uVar12) goto LAB_001e1940;
                  }
                  do {
                    puVar10 = puVar16 + 1;
                    *puVar16 = *puVar4;
                    puVar16 = puVar10;
                    puVar4 = puVar4 + 1;
                  } while (puVar10 != puVar11);
                }
LAB_001e1940:
                puVar16 = puVar7 + uVar9;
                operator_delete(puVar18);
              }
            }
            puVar14 = puVar14 + -1;
            puVar18 = puVar15 + -1;
            *puVar18 = *puVar14;
          } while (puVar14 != (undefined8 *)param_1[1]);
        }
      }
      pvVar5 = (void *)*param_1;
      *param_1 = (long)puVar7;
      param_1[1] = (long)puVar18;
      param_1[2] = (long)puVar11;
      param_1[3] = (long)puVar16;
      if (pvVar5 != (void *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
          operator_delete(pvVar5);
          return;
        }
        goto LAB_001e1a94;
      }
    }
  }
  else {
    puVar14 = (undefined8 *)param_1[1];
    puVar18 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x400;
    puVar15 = puVar14 + 1;
    uVar17 = *puVar14;
    param_1[1] = (long)puVar15;
    if (puVar18 == (undefined8 *)param_1[3]) {
      puVar16 = (undefined8 *)*param_1;
      lVar8 = (long)puVar15 - (long)puVar16;
      if (puVar15 < puVar16 || lVar8 == 0) {
        uVar9 = (long)puVar18 - (long)puVar16 >> 2;
        if ((long)puVar18 - (long)puVar16 == 0) {
          uVar9 = 1;
        }
        if (uVar9 >> 0x3d != 0) goto LAB_001e1a90;
        uVar19 = uVar9 >> 2;
        pvVar6 = operator_new(uVar9 * 8);
        puVar4 = (undefined8 *)((long)pvVar6 + uVar19 * 8);
        pvVar5 = (void *)((long)pvVar6 + uVar9 * 8);
        puVar11 = puVar4;
        if ((long)puVar18 - (long)puVar15 != 0) {
          uVar9 = (long)puVar18 + (-0x10 - (long)puVar14);
          puVar11 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar15));
          puVar18 = puVar4;
          if ((0x47 < uVar9) && (0x1f < (long)pvVar6 + (uVar19 * 8 - (long)puVar14) + -8)) {
            puVar18 = (undefined8 *)((long)pvVar6 + uVar19 * 8 + 0x10);
            uVar9 = (uVar9 >> 3) + 1;
            uVar13 = uVar9 & 0x3ffffffffffffffc;
            puVar15 = puVar15 + uVar13;
            puVar14 = puVar14 + 3;
            uVar19 = uVar13;
            do {
              puVar7 = puVar14 + -1;
              uVar20 = puVar14[-2];
              uVar22 = puVar14[1];
              uVar21 = *puVar14;
              uVar19 = uVar19 - 4;
              puVar14 = puVar14 + 4;
              puVar18[-1] = *puVar7;
              puVar18[-2] = uVar20;
              puVar18[1] = uVar22;
              *puVar18 = uVar21;
              puVar18 = puVar18 + 4;
            } while (uVar19 != 0);
            puVar18 = puVar4 + uVar13;
            if (uVar9 == uVar13) goto LAB_001e19c8;
          }
          do {
            puVar14 = puVar18 + 1;
            *puVar18 = *puVar15;
            puVar18 = puVar14;
            puVar15 = puVar15 + 1;
          } while (puVar14 != puVar11);
        }
LAB_001e19c8:
        *param_1 = (long)pvVar6;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar11;
        param_1[3] = (long)pvVar5;
        operator_delete(puVar16);
        puVar18 = (undefined8 *)param_1[2];
      }
      else {
LAB_001e159c:
        lVar8 = lVar8 >> 3;
        lVar1 = lVar8 + 2;
        if (-2 < lVar8) {
          lVar1 = lVar8 + 1;
        }
        sVar2 = (long)puVar18 - (long)puVar15;
        puVar18 = puVar15 + -(lVar1 >> 1);
        if (sVar2 != 0) {
          memmove(puVar18,puVar15,sVar2);
          puVar15 = (undefined8 *)param_1[1];
        }
        puVar18 = (undefined8 *)((long)puVar18 + sVar2);
        param_1[1] = (long)(puVar15 + -(lVar1 >> 1));
        param_1[2] = (long)puVar18;
      }
    }
LAB_001e19dc:
    *puVar18 = uVar17;
    param_1[2] = param_1[2] + 8;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_001e1a94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


