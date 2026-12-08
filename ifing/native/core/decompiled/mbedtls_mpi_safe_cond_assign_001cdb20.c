
void mbedtls_mpi_safe_cond_assign(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  byte bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  iVar5 = mbedtls_mpi_grow((int)param_1,*(undefined8 *)(param_2 + 2));
  if (iVar5 != 0) {
    return;
  }
  puVar8 = param_1;
  if (param_3 != '\0') {
    puVar8 = param_2;
  }
  uVar6 = *(ulong *)(param_2 + 2);
  *param_1 = *puVar8;
  if (uVar6 != 0) {
    uVar9 = *(ulong *)(param_1 + 4);
    uVar12 = *(ulong *)(param_2 + 4);
    if ((uVar6 < 8) || ((uVar9 < uVar12 + uVar6 * 4 && (uVar12 < uVar9 + uVar6 * 4)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar6 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar9 + 0x10);
      puVar16 = (undefined8 *)(uVar12 + 0x10);
      uVar15 = uVar13;
      do {
        puVar4 = puVar7;
        if (param_3 != '\0') {
          puVar4 = puVar16;
        }
        puVar2 = puVar7;
        if (param_3 != '\0') {
          puVar2 = puVar16;
        }
        uVar15 = uVar15 - 8;
        uVar17 = puVar4[-2];
        uVar20 = puVar2[1];
        uVar19 = *puVar2;
        puVar16 = puVar16 + 4;
        puVar7[-1] = puVar4[-1];
        puVar7[-2] = uVar17;
        puVar7[1] = uVar20;
        *puVar7 = uVar19;
        puVar7 = puVar7 + 4;
      } while (uVar15 != 0);
      if (uVar6 == uVar13) goto LAB_001cdbbc;
    }
    lVar14 = uVar6 - uVar13;
    puVar8 = (undefined4 *)(uVar12 + uVar13 * 4);
    puVar10 = (undefined4 *)(uVar9 + uVar13 * 4);
    do {
      puVar1 = puVar10;
      if (param_3 != '\0') {
        puVar1 = puVar8;
      }
      lVar14 = lVar14 + -1;
      puVar8 = puVar8 + 1;
      *puVar10 = *puVar1;
      puVar10 = puVar10 + 1;
    } while (lVar14 != 0);
  }
LAB_001cdbbc:
  uVar12 = *(ulong *)(param_1 + 2);
  uVar9 = uVar12 - uVar6;
  if (uVar6 <= uVar12 && uVar9 != 0) {
    lVar14 = *(long *)(param_1 + 4);
    if (7 < uVar9) {
      lVar11 = uVar6 * 4;
      uVar15 = uVar9 & 0xfffffffffffffff8;
      uVar6 = uVar6 + uVar15;
      puVar7 = (undefined8 *)(lVar14 + lVar11 + 0x10);
      uVar13 = uVar15;
      do {
        uVar19 = puVar7[-1];
        uVar17 = puVar7[-2];
        uVar21 = puVar7[1];
        uVar20 = *puVar7;
        uVar13 = uVar13 - 8;
        bVar18 = -(param_3 == '\0');
        puVar7[-1] = CONCAT17((byte)((ulong)uVar19 >> 0x38) & bVar18,
                              CONCAT16((byte)((ulong)uVar19 >> 0x30) & bVar18,
                                       CONCAT15((byte)((ulong)uVar19 >> 0x28) & bVar18,
                                                CONCAT14((byte)((ulong)uVar19 >> 0x20) & bVar18,
                                                         CONCAT13((byte)((ulong)uVar19 >> 0x18) &
                                                                  bVar18,CONCAT12((byte)((ulong)
                                                  uVar19 >> 0x10) & bVar18,
                                                  CONCAT11((byte)((ulong)uVar19 >> 8) & bVar18,
                                                           (byte)uVar19 & bVar18)))))));
        puVar7[-2] = CONCAT17((byte)((ulong)uVar17 >> 0x38) & bVar18,
                              CONCAT16((byte)((ulong)uVar17 >> 0x30) & bVar18,
                                       CONCAT15((byte)((ulong)uVar17 >> 0x28) & bVar18,
                                                CONCAT14((byte)((ulong)uVar17 >> 0x20) & bVar18,
                                                         CONCAT13((byte)((ulong)uVar17 >> 0x18) &
                                                                  bVar18,CONCAT12((byte)((ulong)
                                                  uVar17 >> 0x10) & bVar18,
                                                  CONCAT11((byte)((ulong)uVar17 >> 8) & bVar18,
                                                           (byte)uVar17 & bVar18)))))));
        puVar7[1] = CONCAT17((byte)((ulong)uVar21 >> 0x38) & bVar18,
                             CONCAT16((byte)((ulong)uVar21 >> 0x30) & bVar18,
                                      CONCAT15((byte)((ulong)uVar21 >> 0x28) & bVar18,
                                               CONCAT14((byte)((ulong)uVar21 >> 0x20) & bVar18,
                                                        CONCAT13((byte)((ulong)uVar21 >> 0x18) &
                                                                 bVar18,CONCAT12((byte)((ulong)
                                                  uVar21 >> 0x10) & bVar18,
                                                  CONCAT11((byte)((ulong)uVar21 >> 8) & bVar18,
                                                           (byte)uVar21 & bVar18)))))));
        *puVar7 = CONCAT17((byte)((ulong)uVar20 >> 0x38) & bVar18,
                           CONCAT16((byte)((ulong)uVar20 >> 0x30) & bVar18,
                                    CONCAT15((byte)((ulong)uVar20 >> 0x28) & bVar18,
                                             CONCAT14((byte)((ulong)uVar20 >> 0x20) & bVar18,
                                                      CONCAT13((byte)((ulong)uVar20 >> 0x18) &
                                                               bVar18,CONCAT12((byte)((ulong)uVar20
                                                                                     >> 0x10) &
                                                                               bVar18,CONCAT11((byte
                                                  )((ulong)uVar20 >> 8) & bVar18,
                                                  (byte)uVar20 & bVar18)))))));
        puVar7 = puVar7 + 4;
      } while (uVar13 != 0);
      if (uVar9 == uVar15) {
        return;
      }
    }
    lVar11 = uVar12 - uVar6;
    puVar8 = (undefined4 *)(lVar14 + uVar6 * 4);
    do {
      uVar3 = *puVar8;
      if (param_3 != '\0') {
        uVar3 = 0;
      }
      lVar11 = lVar11 + -1;
      *puVar8 = uVar3;
      puVar8 = puVar8 + 1;
    } while (lVar11 != 0);
  }
  return;
}


