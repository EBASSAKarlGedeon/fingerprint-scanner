
void mbedtls_md_hmac_starts(long *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *__s;
  size_t __n;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  undefined8 uVar11;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  undefined8 uVar31;
  byte bVar38;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined8 uVar39;
  byte bVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 local_98 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((param_1 == (long *)0x0) || (lVar4 = *param_1, lVar4 == 0)) ||
     (__s = (undefined8 *)param_1[2], __s == (undefined8 *)0x0)) {
    iVar3 = -0x5100;
    goto LAB_001d8674;
  }
  __n = (size_t)*(int *)(lVar4 + 0x14);
  if (__n < param_3) {
    iVar3 = (**(code **)(lVar4 + 0x18))(param_1[1]);
    if (((iVar3 == 0) &&
        (iVar3 = (**(code **)(*param_1 + 0x20))(param_1[1],param_2,param_3), iVar3 == 0)) &&
       (iVar3 = (**(code **)(*param_1 + 0x28))(param_1[1],local_98), iVar3 == 0)) {
      __s = (undefined8 *)param_1[2];
      param_2 = local_98;
      param_3 = (ulong)*(int *)(*param_1 + 0x10);
      __n = (size_t)*(int *)(*param_1 + 0x14);
      goto LAB_001d85c8;
    }
  }
  else {
LAB_001d85c8:
    puVar9 = (undefined8 *)((long)__s + __n);
    memset(__s,0x36,__n);
    memset(puVar9,0x5c,(long)*(int *)(*param_1 + 0x14));
    if (param_3 != 0) {
      if (param_3 < 8) {
        uVar5 = 0;
      }
      else {
        puVar10 = (undefined8 *)((long)__s + __n + param_3);
        uVar5 = 0;
        if ((((undefined8 *)((long)__s + param_3) <= puVar9 || puVar10 <= __s) &&
            ((undefined8 *)((long)param_2 + param_3) <= __s ||
             (undefined8 *)((long)__s + param_3) <= param_2)) &&
           ((undefined8 *)((long)param_2 + param_3) <= puVar9 || puVar10 <= param_2)) {
          if (param_3 < 0x20) {
            uVar7 = 0;
          }
          else {
            uVar5 = param_3 & 0xffffffffffffffe0;
            puVar9 = param_2 + 2;
            uVar7 = uVar5;
            puVar10 = __s;
            do {
              puVar1 = (undefined8 *)((long)puVar10 + __n);
              uVar26 = puVar9[-1];
              uVar11 = puVar9[-2];
              uVar39 = puVar9[1];
              uVar31 = *puVar9;
              uVar27 = puVar10[1];
              uVar29 = *puVar10;
              uVar30 = puVar10[3];
              uVar28 = puVar10[2];
              uVar7 = uVar7 - 0x20;
              uVar48 = puVar1[1];
              uVar47 = *puVar1;
              uVar50 = puVar1[3];
              uVar49 = puVar1[2];
              puVar9 = puVar9 + 4;
              bVar12 = (byte)((ulong)uVar11 >> 8);
              bVar13 = (byte)((ulong)uVar11 >> 0x10);
              bVar14 = (byte)((ulong)uVar11 >> 0x18);
              bVar15 = (byte)((ulong)uVar11 >> 0x20);
              bVar16 = (byte)((ulong)uVar11 >> 0x28);
              bVar17 = (byte)((ulong)uVar11 >> 0x30);
              bVar18 = (byte)((ulong)uVar11 >> 0x38);
              bVar19 = (byte)((ulong)uVar26 >> 8);
              bVar20 = (byte)((ulong)uVar26 >> 0x10);
              bVar21 = (byte)((ulong)uVar26 >> 0x18);
              bVar22 = (byte)((ulong)uVar26 >> 0x20);
              bVar23 = (byte)((ulong)uVar26 >> 0x28);
              bVar24 = (byte)((ulong)uVar26 >> 0x30);
              bVar25 = (byte)((ulong)uVar26 >> 0x38);
              bVar32 = (byte)((ulong)uVar31 >> 8);
              bVar33 = (byte)((ulong)uVar31 >> 0x10);
              bVar34 = (byte)((ulong)uVar31 >> 0x18);
              bVar35 = (byte)((ulong)uVar31 >> 0x20);
              bVar36 = (byte)((ulong)uVar31 >> 0x28);
              bVar37 = (byte)((ulong)uVar31 >> 0x30);
              bVar38 = (byte)((ulong)uVar31 >> 0x38);
              bVar40 = (byte)((ulong)uVar39 >> 8);
              bVar41 = (byte)((ulong)uVar39 >> 0x10);
              bVar42 = (byte)((ulong)uVar39 >> 0x18);
              bVar43 = (byte)((ulong)uVar39 >> 0x20);
              bVar44 = (byte)((ulong)uVar39 >> 0x28);
              bVar45 = (byte)((ulong)uVar39 >> 0x30);
              bVar46 = (byte)((ulong)uVar39 >> 0x38);
              puVar10[1] = CONCAT17(bVar25 ^ (byte)((ulong)uVar27 >> 0x38),
                                    CONCAT16(bVar24 ^ (byte)((ulong)uVar27 >> 0x30),
                                             CONCAT15(bVar23 ^ (byte)((ulong)uVar27 >> 0x28),
                                                      CONCAT14(bVar22 ^ (byte)((ulong)uVar27 >> 0x20
                                                                              ),
                                                               CONCAT13(bVar21 ^ (byte)((ulong)
                                                  uVar27 >> 0x18),
                                                  CONCAT12(bVar20 ^ (byte)((ulong)uVar27 >> 0x10),
                                                           CONCAT11(bVar19 ^ (byte)((ulong)uVar27 >>
                                                                                   8),
                                                                    (byte)uVar26 ^ (byte)uVar27)))))
                                            ));
              *puVar10 = CONCAT17(bVar18 ^ (byte)((ulong)uVar29 >> 0x38),
                                  CONCAT16(bVar17 ^ (byte)((ulong)uVar29 >> 0x30),
                                           CONCAT15(bVar16 ^ (byte)((ulong)uVar29 >> 0x28),
                                                    CONCAT14(bVar15 ^ (byte)((ulong)uVar29 >> 0x20),
                                                             CONCAT13(bVar14 ^ (byte)((ulong)uVar29
                                                                                     >> 0x18),
                                                                      CONCAT12(bVar13 ^ (byte)((
                                                  ulong)uVar29 >> 0x10),
                                                  CONCAT11(bVar12 ^ (byte)((ulong)uVar29 >> 8),
                                                           (byte)uVar11 ^ (byte)uVar29)))))));
              puVar10[3] = CONCAT17(bVar46 ^ (byte)((ulong)uVar30 >> 0x38),
                                    CONCAT16(bVar45 ^ (byte)((ulong)uVar30 >> 0x30),
                                             CONCAT15(bVar44 ^ (byte)((ulong)uVar30 >> 0x28),
                                                      CONCAT14(bVar43 ^ (byte)((ulong)uVar30 >> 0x20
                                                                              ),
                                                               CONCAT13(bVar42 ^ (byte)((ulong)
                                                  uVar30 >> 0x18),
                                                  CONCAT12(bVar41 ^ (byte)((ulong)uVar30 >> 0x10),
                                                           CONCAT11(bVar40 ^ (byte)((ulong)uVar30 >>
                                                                                   8),
                                                                    (byte)uVar39 ^ (byte)uVar30)))))
                                            ));
              puVar10[2] = CONCAT17(bVar38 ^ (byte)((ulong)uVar28 >> 0x38),
                                    CONCAT16(bVar37 ^ (byte)((ulong)uVar28 >> 0x30),
                                             CONCAT15(bVar36 ^ (byte)((ulong)uVar28 >> 0x28),
                                                      CONCAT14(bVar35 ^ (byte)((ulong)uVar28 >> 0x20
                                                                              ),
                                                               CONCAT13(bVar34 ^ (byte)((ulong)
                                                  uVar28 >> 0x18),
                                                  CONCAT12(bVar33 ^ (byte)((ulong)uVar28 >> 0x10),
                                                           CONCAT11(bVar32 ^ (byte)((ulong)uVar28 >>
                                                                                   8),
                                                                    (byte)uVar31 ^ (byte)uVar28)))))
                                            ));
              puVar1[1] = CONCAT17(bVar25 ^ (byte)((ulong)uVar48 >> 0x38),
                                   CONCAT16(bVar24 ^ (byte)((ulong)uVar48 >> 0x30),
                                            CONCAT15(bVar23 ^ (byte)((ulong)uVar48 >> 0x28),
                                                     CONCAT14(bVar22 ^ (byte)((ulong)uVar48 >> 0x20)
                                                              ,CONCAT13(bVar21 ^ (byte)((ulong)
                                                  uVar48 >> 0x18),
                                                  CONCAT12(bVar20 ^ (byte)((ulong)uVar48 >> 0x10),
                                                           CONCAT11(bVar19 ^ (byte)((ulong)uVar48 >>
                                                                                   8),
                                                                    (byte)uVar26 ^ (byte)uVar48)))))
                                           ));
              *puVar1 = CONCAT17(bVar18 ^ (byte)((ulong)uVar47 >> 0x38),
                                 CONCAT16(bVar17 ^ (byte)((ulong)uVar47 >> 0x30),
                                          CONCAT15(bVar16 ^ (byte)((ulong)uVar47 >> 0x28),
                                                   CONCAT14(bVar15 ^ (byte)((ulong)uVar47 >> 0x20),
                                                            CONCAT13(bVar14 ^ (byte)((ulong)uVar47
                                                                                    >> 0x18),
                                                                     CONCAT12(bVar13 ^ (byte)((ulong
                                                  )uVar47 >> 0x10),
                                                  CONCAT11(bVar12 ^ (byte)((ulong)uVar47 >> 8),
                                                           (byte)uVar11 ^ (byte)uVar47)))))));
              puVar1[3] = CONCAT17(bVar46 ^ (byte)((ulong)uVar50 >> 0x38),
                                   CONCAT16(bVar45 ^ (byte)((ulong)uVar50 >> 0x30),
                                            CONCAT15(bVar44 ^ (byte)((ulong)uVar50 >> 0x28),
                                                     CONCAT14(bVar43 ^ (byte)((ulong)uVar50 >> 0x20)
                                                              ,CONCAT13(bVar42 ^ (byte)((ulong)
                                                  uVar50 >> 0x18),
                                                  CONCAT12(bVar41 ^ (byte)((ulong)uVar50 >> 0x10),
                                                           CONCAT11(bVar40 ^ (byte)((ulong)uVar50 >>
                                                                                   8),
                                                                    (byte)uVar39 ^ (byte)uVar50)))))
                                           ));
              puVar1[2] = CONCAT17(bVar38 ^ (byte)((ulong)uVar49 >> 0x38),
                                   CONCAT16(bVar37 ^ (byte)((ulong)uVar49 >> 0x30),
                                            CONCAT15(bVar36 ^ (byte)((ulong)uVar49 >> 0x28),
                                                     CONCAT14(bVar35 ^ (byte)((ulong)uVar49 >> 0x20)
                                                              ,CONCAT13(bVar34 ^ (byte)((ulong)
                                                  uVar49 >> 0x18),
                                                  CONCAT12(bVar33 ^ (byte)((ulong)uVar49 >> 0x10),
                                                           CONCAT11(bVar32 ^ (byte)((ulong)uVar49 >>
                                                                                   8),
                                                                    (byte)uVar31 ^ (byte)uVar49)))))
                                           ));
              puVar10 = puVar10 + 4;
            } while (uVar7 != 0);
            if (param_3 == uVar5) goto LAB_001d863c;
            uVar7 = uVar5;
            if ((param_3 & 0x18) == 0) goto LAB_001d8604;
          }
          uVar5 = param_3 & 0xfffffffffffffff8;
          puVar9 = (undefined8 *)((long)__s + uVar7);
          lVar4 = uVar7 - uVar5;
          puVar10 = (undefined8 *)((long)param_2 + uVar7);
          do {
            uVar11 = *puVar9;
            uVar26 = *puVar10;
            uVar29 = *(undefined8 *)((long)puVar9 + __n);
            lVar4 = lVar4 + 8;
            bVar12 = (byte)((ulong)uVar26 >> 8);
            bVar13 = (byte)((ulong)uVar26 >> 0x10);
            bVar14 = (byte)((ulong)uVar26 >> 0x18);
            bVar15 = (byte)((ulong)uVar26 >> 0x20);
            bVar16 = (byte)((ulong)uVar26 >> 0x28);
            bVar17 = (byte)((ulong)uVar26 >> 0x30);
            bVar18 = (byte)((ulong)uVar26 >> 0x38);
            *puVar9 = CONCAT17(bVar18 ^ (byte)((ulong)uVar11 >> 0x38),
                               CONCAT16(bVar17 ^ (byte)((ulong)uVar11 >> 0x30),
                                        CONCAT15(bVar16 ^ (byte)((ulong)uVar11 >> 0x28),
                                                 CONCAT14(bVar15 ^ (byte)((ulong)uVar11 >> 0x20),
                                                          CONCAT13(bVar14 ^ (byte)((ulong)uVar11 >>
                                                                                  0x18),
                                                                   CONCAT12(bVar13 ^ (byte)((ulong)
                                                  uVar11 >> 0x10),
                                                  CONCAT11(bVar12 ^ (byte)((ulong)uVar11 >> 8),
                                                           (byte)uVar26 ^ (byte)uVar11)))))));
            *(ulong *)((long)puVar9 + __n) =
                 CONCAT17(bVar18 ^ (byte)((ulong)uVar29 >> 0x38),
                          CONCAT16(bVar17 ^ (byte)((ulong)uVar29 >> 0x30),
                                   CONCAT15(bVar16 ^ (byte)((ulong)uVar29 >> 0x28),
                                            CONCAT14(bVar15 ^ (byte)((ulong)uVar29 >> 0x20),
                                                     CONCAT13(bVar14 ^ (byte)((ulong)uVar29 >> 0x18)
                                                              ,CONCAT12(bVar13 ^ (byte)((ulong)
                                                  uVar29 >> 0x10),
                                                  CONCAT11(bVar12 ^ (byte)((ulong)uVar29 >> 8),
                                                           (byte)uVar26 ^ (byte)uVar29)))))));
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar4 != 0);
          if (param_3 == uVar5) goto LAB_001d863c;
        }
      }
LAB_001d8604:
      lVar4 = param_3 - uVar5;
      pbVar8 = (byte *)((long)__s + uVar5);
      pbVar6 = (byte *)((long)param_2 + uVar5);
      do {
        lVar4 = lVar4 + -1;
        *pbVar8 = *pbVar6 ^ *pbVar8;
        pbVar8[__n] = *pbVar6 ^ pbVar8[__n];
        pbVar8 = pbVar8 + 1;
        pbVar6 = pbVar6 + 1;
      } while (lVar4 != 0);
    }
LAB_001d863c:
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1[1]);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*param_1 + 0x20))(param_1[1],__s,(long)*(int *)(*param_1 + 0x14));
    }
  }
  mbedtls_platform_zeroize(local_98,0x40);
LAB_001d8674:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


