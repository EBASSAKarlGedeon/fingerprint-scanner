
undefined8 * FUN_001f1a68(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_70;
  undefined8 uStack_68;
  
  if (param_1 != param_2) {
    lVar10 = (long)param_2 - (long)param_1 >> 4;
    if (1 < lVar10) {
      uVar11 = lVar10 - 2U >> 1;
      uVar12 = uVar11;
      do {
        if ((long)uVar12 <= (long)uVar11) {
          uVar6 = (uVar12 & 0xfffffffffffffff) << 1 | 1;
          uVar4 = (uVar12 & 0xfffffffffffffff) * 2 + 2;
          puVar8 = param_1 + uVar6 * 2;
          if ((long)uVar4 < lVar10) {
            iVar3 = FUN_00216e9c(*puVar8,puVar8[2]);
            if (iVar3 < 0) {
              uVar6 = uVar4;
              puVar8 = puVar8 + 2;
            }
          }
          puVar9 = param_1 + uVar12 * 2;
          uStack_68 = puVar8[1];
          local_70 = *puVar8;
          uVar16 = puVar9[1];
          uVar14 = *puVar9;
          iVar3 = FUN_00216e9c();
          if (-1 < iVar3) {
            do {
              puVar7 = puVar8;
              puVar9[1] = uStack_68;
              *puVar9 = local_70;
              if ((long)uVar11 < (long)uVar6) break;
              uVar2 = uVar6 << 1 | 1;
              uVar4 = uVar6 * 2 + 2;
              puVar8 = param_1 + uVar2 * 2;
              uVar6 = uVar2;
              if ((long)uVar4 < lVar10) {
                iVar3 = FUN_00216e9c(*puVar8,puVar8[2]);
                if (iVar3 < 0) {
                  uVar6 = uVar4;
                  puVar8 = puVar8 + 2;
                }
              }
              uStack_68 = puVar8[1];
              local_70 = *puVar8;
              iVar3 = FUN_00216e9c(local_70,uVar14);
              puVar9 = puVar7;
            } while (-1 < iVar3);
            puVar7[1] = uVar16;
            *puVar7 = uVar14;
          }
        }
        bVar1 = 0 < (long)uVar12;
        uVar12 = uVar12 - 1;
      } while (bVar1);
    }
    puVar8 = param_2;
    if (param_2 != param_3) {
      puVar9 = param_2;
      do {
        uVar16 = puVar9[1];
        uVar14 = *puVar9;
        uVar17 = param_1[1];
        uVar15 = *param_1;
        iVar3 = FUN_00216e9c();
        if (iVar3 < 0) {
          puVar9[1] = uVar17;
          *puVar9 = uVar15;
          param_1[1] = uVar16;
          *param_1 = uVar14;
          if (1 < lVar10) {
            if (((long)param_2 - (long)param_1 == 0x20) ||
               (iVar3 = FUN_00216e9c(param_1[2],param_1[4]), -1 < iVar3)) {
              uVar12 = 1;
              puVar8 = param_1 + 2;
            }
            else {
              uVar12 = 2;
              puVar8 = param_1 + 4;
            }
            uVar17 = puVar8[1];
            uVar15 = *puVar8;
            iVar3 = FUN_00216e9c(uVar15,uVar14);
            puVar7 = param_1;
            if (-1 < iVar3) {
              do {
                puVar13 = puVar8;
                puVar7[1] = uVar17;
                *puVar7 = uVar15;
                if ((long)(lVar10 - 2U >> 1) < (long)uVar12) break;
                uVar4 = uVar12 << 1 | 1;
                uVar11 = uVar12 * 2 + 2;
                puVar8 = param_1 + uVar4 * 2;
                uVar12 = uVar4;
                if ((long)uVar11 < lVar10) {
                  iVar3 = FUN_00216e9c(*puVar8,puVar8[2]);
                  if (iVar3 < 0) {
                    uVar12 = uVar11;
                    puVar8 = puVar8 + 2;
                  }
                }
                uVar17 = puVar8[1];
                uVar15 = *puVar8;
                iVar3 = FUN_00216e9c(uVar15,uVar14);
                puVar7 = puVar13;
              } while (-1 < iVar3);
              puVar13[1] = uVar16;
              *puVar13 = uVar14;
            }
          }
        }
        puVar9 = puVar9 + 2;
        puVar8 = param_3;
      } while (puVar9 != param_3);
    }
    param_3 = puVar8;
    if (1 < lVar10) {
      do {
        uVar16 = param_1[1];
        uVar14 = *param_1;
        uVar12 = 0;
        puVar8 = param_1;
        do {
          uVar4 = uVar12 << 1 | 1;
          uVar11 = uVar12 * 2 + 2;
          puVar9 = puVar8 + uVar12 * 2 + 2;
          if ((long)uVar11 < lVar10) {
            iVar3 = FUN_00216e9c(puVar8[uVar12 * 2 + 2],puVar8[uVar12 * 2 + 4]);
            if (iVar3 < 0) {
              uVar4 = uVar11;
              puVar9 = puVar8 + uVar12 * 2 + 4;
            }
          }
          uVar15 = *puVar9;
          puVar8[1] = puVar9[1];
          *puVar8 = uVar15;
          uVar12 = uVar4;
          puVar8 = puVar9;
        } while ((long)uVar4 <= (long)(lVar10 - 2U >> 1));
        puVar7 = param_2 + -2;
        if (puVar9 == puVar7) {
LAB_001f1d14:
          puVar8[1] = uVar16;
          *puVar8 = uVar14;
        }
        else {
          uVar15 = *puVar7;
          lVar5 = (long)puVar9 + (0x10 - (long)param_1) >> 4;
          puVar9[1] = param_2[-1];
          *puVar9 = uVar15;
          param_2[-1] = uVar16;
          *puVar7 = uVar14;
          if (1 < lVar5) {
            uVar12 = lVar5 - 2U >> 1;
            uVar16 = puVar9[1];
            uVar14 = *puVar9;
            puVar13 = param_1 + uVar12 * 2;
            uVar17 = puVar13[1];
            uVar15 = *puVar13;
            iVar3 = FUN_00216e9c();
            if (iVar3 < 0) {
              do {
                puVar8 = puVar13;
                puVar9[1] = uVar17;
                *puVar9 = uVar15;
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1 >> 1;
                puVar13 = param_1 + uVar12 * 2;
                uVar17 = puVar13[1];
                uVar15 = *puVar13;
                iVar3 = FUN_00216e9c(uVar15,uVar14);
                puVar9 = puVar8;
              } while (iVar3 < 0);
              goto LAB_001f1d14;
            }
          }
        }
        bVar1 = 2 < lVar10;
        param_2 = puVar7;
        lVar10 = lVar10 + -1;
      } while (bVar1);
    }
  }
  return param_3;
}


