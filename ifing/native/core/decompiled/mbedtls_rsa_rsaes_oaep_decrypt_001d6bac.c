
void mbedtls_rsa_rsaes_oaep_decrypt
               (long param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
               undefined8 param_6,size_t *param_7,undefined8 param_8,void *param_9,byte *param_10)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  undefined8 uVar36;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined1 auStack_4d8 [24];
  undefined8 local_4c0 [4];
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  byte bStack_478;
  undefined1 auStack_477 [15];
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if ((((param_4 != 1) || (*(int *)(param_1 + 0x148) == 1)) &&
      (uVar16 = *(ulong *)(param_1 + 8), 0xfffffffffffffc0e < uVar16 - 0x401)) &&
     (lVar6 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0x14c)), lVar6 != 0)) {
    uVar4 = mbedtls_md_get_size();
    uVar1 = (uVar4 & 0xff) * 2;
    if (uVar1 + 2 <= uVar16) {
      uVar14 = (ulong)uVar4;
      if (param_4 == 0) {
        iVar5 = mbedtls_rsa_public(param_1,param_8,&bStack_478);
      }
      else {
        iVar5 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,&bStack_478);
      }
      if (iVar5 == 0) {
        mbedtls_md_init(auStack_4d8);
        iVar5 = mbedtls_md_setup(auStack_4d8,lVar6,0);
        if (iVar5 == 0) {
          uVar13 = uVar14 & 0xff;
          uVar15 = (ulong)&bStack_478 | 1;
          iVar5 = FUN_001d675c(uVar15,uVar13,uVar15 + uVar13,uVar16 + ~uVar13,auStack_4d8);
          if ((iVar5 == 0) &&
             (iVar5 = FUN_001d675c(uVar15 + uVar13,uVar16 + ~uVar13,uVar15,uVar13,auStack_4d8),
             iVar5 == 0)) {
            mbedtls_md_free(auStack_4d8);
            iVar5 = mbedtls_md(lVar6,param_5,param_6,local_4c0);
            if (iVar5 != 0) goto LAB_001d6d28;
            uVar9 = (uint)bStack_478;
            pbVar7 = (byte *)(uVar15 + uVar13);
            if ((uVar4 & 0xff) != 0) {
              if ((uVar4 & 0xff) < 8) {
                uVar15 = 0;
LAB_001d6f48:
                lVar6 = uVar13 - uVar15;
                pbVar12 = (byte *)((long)local_4c0 + uVar15);
                do {
                  lVar6 = lVar6 + -1;
                  uVar9 = *pbVar7 ^ *pbVar12 | uVar9;
                  pbVar7 = pbVar7 + 1;
                  pbVar12 = pbVar12 + 1;
                } while (lVar6 != 0);
              }
              else if ((uVar4 & 0xff) < 0x20) {
                uVar8 = 0;
LAB_001d6ed8:
                bVar17 = 0;
                bVar18 = 0;
                bVar19 = 0;
                bVar20 = 0;
                bVar21 = 0;
                bVar22 = 0;
                bVar24 = 0;
                uVar15 = uVar14 & 0xf8;
                pbVar7 = pbVar7 + uVar15;
                lVar6 = uVar8 - uVar15;
                puVar10 = (undefined8 *)((long)local_4c0 + uVar8);
                puVar11 = (undefined8 *)(auStack_477 + uVar13 + uVar8);
                do {
                  uVar34 = *puVar10;
                  lVar6 = lVar6 + 8;
                  uVar36 = *puVar11;
                  bStack_478 = (byte)uVar36 ^ (byte)uVar34 | bStack_478;
                  bVar17 = (byte)((ulong)uVar36 >> 8) ^ (byte)((ulong)uVar34 >> 8) | bVar17;
                  bVar18 = (byte)((ulong)uVar36 >> 0x10) ^ (byte)((ulong)uVar34 >> 0x10) | bVar18;
                  bVar19 = (byte)((ulong)uVar36 >> 0x18) ^ (byte)((ulong)uVar34 >> 0x18) | bVar19;
                  bVar20 = (byte)((ulong)uVar36 >> 0x20) ^ (byte)((ulong)uVar34 >> 0x20) | bVar20;
                  bVar21 = (byte)((ulong)uVar36 >> 0x28) ^ (byte)((ulong)uVar34 >> 0x28) | bVar21;
                  bVar22 = (byte)((ulong)uVar36 >> 0x30) ^ (byte)((ulong)uVar34 >> 0x30) | bVar22;
                  bVar24 = (byte)((ulong)uVar36 >> 0x38) ^ (byte)((ulong)uVar34 >> 0x38) | bVar24;
                  puVar10 = puVar10 + 1;
                  puVar11 = puVar11 + 1;
                } while (lVar6 != 0);
                uVar14 = CONCAT17(bVar24,CONCAT16(bVar22,CONCAT15(bVar21,CONCAT14(bVar20,CONCAT13(
                                                  bVar19,CONCAT12(bVar18,CONCAT11(bVar17,bStack_478)
                                                                 ))))));
                uVar14 = uVar14 | uVar14 >> 0x20;
                uVar14 = uVar14 | uVar14 >> 0x10;
                uVar9 = (uint)uVar14 | (uint)(uVar14 >> 8);
                if (uVar15 != uVar13) goto LAB_001d6f48;
              }
              else {
                uVar36 = *(undefined8 *)(pbVar7 + 8);
                uVar34 = *(undefined8 *)pbVar7;
                uVar53 = *(undefined8 *)(pbVar7 + 0x18);
                uVar52 = *(undefined8 *)(pbVar7 + 0x10);
                uVar15 = uVar14 & 0xe0;
                bVar37 = (byte)((ulong)uVar34 >> 8) ^ (byte)((ulong)local_4c0[0] >> 8);
                bVar38 = (byte)((ulong)uVar34 >> 0x10) ^ (byte)((ulong)local_4c0[0] >> 0x10);
                bVar39 = (byte)((ulong)uVar34 >> 0x18) ^ (byte)((ulong)local_4c0[0] >> 0x18);
                bVar40 = (byte)((ulong)uVar34 >> 0x20) ^ (byte)((ulong)local_4c0[0] >> 0x20);
                bVar41 = (byte)((ulong)uVar34 >> 0x28) ^ (byte)((ulong)local_4c0[0] >> 0x28);
                bVar42 = (byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)local_4c0[0] >> 0x30);
                bVar43 = (byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)local_4c0[0] >> 0x38);
                bVar44 = (byte)uVar36 ^ (byte)local_4c0[1];
                bVar45 = (byte)((ulong)uVar36 >> 8) ^ (byte)((ulong)local_4c0[1] >> 8);
                bVar46 = (byte)((ulong)uVar36 >> 0x10) ^ (byte)((ulong)local_4c0[1] >> 0x10);
                bVar47 = (byte)((ulong)uVar36 >> 0x18) ^ (byte)((ulong)local_4c0[1] >> 0x18);
                bVar48 = (byte)((ulong)uVar36 >> 0x20) ^ (byte)((ulong)local_4c0[1] >> 0x20);
                bVar49 = (byte)((ulong)uVar36 >> 0x28) ^ (byte)((ulong)local_4c0[1] >> 0x28);
                bVar50 = (byte)((ulong)uVar36 >> 0x30) ^ (byte)((ulong)local_4c0[1] >> 0x30);
                bVar51 = (byte)((ulong)uVar36 >> 0x38) ^ (byte)((ulong)local_4c0[1] >> 0x38);
                bVar17 = (byte)uVar52 ^ (byte)local_4c0[2];
                bVar18 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)local_4c0[2] >> 8);
                bVar19 = (byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)local_4c0[2] >> 0x10);
                bVar20 = (byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)local_4c0[2] >> 0x18);
                bVar21 = (byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)local_4c0[2] >> 0x20);
                bVar22 = (byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)local_4c0[2] >> 0x28);
                bVar24 = (byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)local_4c0[2] >> 0x30);
                bVar23 = (byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)local_4c0[2] >> 0x38);
                bVar25 = (byte)uVar53 ^ (byte)local_4c0[3];
                bVar26 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)local_4c0[3] >> 8);
                bVar27 = (byte)((ulong)uVar53 >> 0x10) ^ (byte)((ulong)local_4c0[3] >> 0x10);
                bVar28 = (byte)((ulong)uVar53 >> 0x18) ^ (byte)((ulong)local_4c0[3] >> 0x18);
                bVar29 = (byte)((ulong)uVar53 >> 0x20) ^ (byte)((ulong)local_4c0[3] >> 0x20);
                bVar30 = (byte)((ulong)uVar53 >> 0x28) ^ (byte)((ulong)local_4c0[3] >> 0x28);
                bVar31 = (byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)local_4c0[3] >> 0x30);
                bVar32 = (byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)local_4c0[3] >> 0x38);
                bVar33 = (byte)uVar34 ^ (byte)local_4c0[0] | bStack_478;
                if (uVar15 != 0x20) {
                  uVar36 = *(undefined8 *)(pbVar7 + 0x28);
                  uVar34 = *(undefined8 *)(pbVar7 + 0x20);
                  uVar53 = *(undefined8 *)(pbVar7 + 0x38);
                  uVar52 = *(undefined8 *)(pbVar7 + 0x30);
                  bVar33 = (byte)uVar34 ^ (byte)local_4a0 | bVar33;
                  bVar37 = (byte)((ulong)uVar34 >> 8) ^ (byte)((ulong)local_4a0 >> 8) | bVar37;
                  bVar38 = (byte)((ulong)uVar34 >> 0x10) ^ (byte)((ulong)local_4a0 >> 0x10) | bVar38
                  ;
                  bVar39 = (byte)((ulong)uVar34 >> 0x18) ^ (byte)((ulong)local_4a0 >> 0x18) | bVar39
                  ;
                  bVar40 = (byte)((ulong)uVar34 >> 0x20) ^ (byte)((ulong)local_4a0 >> 0x20) | bVar40
                  ;
                  bVar41 = (byte)((ulong)uVar34 >> 0x28) ^ (byte)((ulong)local_4a0 >> 0x28) | bVar41
                  ;
                  bVar42 = (byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)local_4a0 >> 0x30) | bVar42
                  ;
                  bVar43 = (byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)local_4a0 >> 0x38) | bVar43
                  ;
                  bVar44 = (byte)uVar36 ^ (byte)uStack_498 | bVar44;
                  bVar45 = (byte)((ulong)uVar36 >> 8) ^ (byte)((ulong)uStack_498 >> 8) | bVar45;
                  bVar46 = (byte)((ulong)uVar36 >> 0x10) ^ (byte)((ulong)uStack_498 >> 0x10) |
                           bVar46;
                  bVar47 = (byte)((ulong)uVar36 >> 0x18) ^ (byte)((ulong)uStack_498 >> 0x18) |
                           bVar47;
                  bVar48 = (byte)((ulong)uVar36 >> 0x20) ^ (byte)((ulong)uStack_498 >> 0x20) |
                           bVar48;
                  bVar49 = (byte)((ulong)uVar36 >> 0x28) ^ (byte)((ulong)uStack_498 >> 0x28) |
                           bVar49;
                  bVar50 = (byte)((ulong)uVar36 >> 0x30) ^ (byte)((ulong)uStack_498 >> 0x30) |
                           bVar50;
                  bVar51 = (byte)((ulong)uVar36 >> 0x38) ^ (byte)((ulong)uStack_498 >> 0x38) |
                           bVar51;
                  bVar17 = (byte)uVar52 ^ (byte)uStack_490 | bVar17;
                  bVar18 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)uStack_490 >> 8) | bVar18;
                  bVar19 = (byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)uStack_490 >> 0x10) |
                           bVar19;
                  bVar20 = (byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)uStack_490 >> 0x18) |
                           bVar20;
                  bVar21 = (byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)uStack_490 >> 0x20) |
                           bVar21;
                  bVar22 = (byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)uStack_490 >> 0x28) |
                           bVar22;
                  bVar24 = (byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uStack_490 >> 0x30) |
                           bVar24;
                  bVar23 = (byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uStack_490 >> 0x38) |
                           bVar23;
                  bVar25 = (byte)uVar53 ^ (byte)uStack_488 | bVar25;
                  bVar26 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uStack_488 >> 8) | bVar26;
                  bVar27 = (byte)((ulong)uVar53 >> 0x10) ^ (byte)((ulong)uStack_488 >> 0x10) |
                           bVar27;
                  bVar28 = (byte)((ulong)uVar53 >> 0x18) ^ (byte)((ulong)uStack_488 >> 0x18) |
                           bVar28;
                  bVar29 = (byte)((ulong)uVar53 >> 0x20) ^ (byte)((ulong)uStack_488 >> 0x20) |
                           bVar29;
                  bVar30 = (byte)((ulong)uVar53 >> 0x28) ^ (byte)((ulong)uStack_488 >> 0x28) |
                           bVar30;
                  bVar31 = (byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)uStack_488 >> 0x30) |
                           bVar31;
                  bVar32 = (byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)uStack_488 >> 0x38) |
                           bVar32;
                  if (uVar15 != 0x40) {
                    uVar36 = *(undefined8 *)(pbVar7 + 0x48);
                    uVar34 = *(undefined8 *)(pbVar7 + 0x40);
                    uVar53 = *(undefined8 *)(pbVar7 + 0x58);
                    uVar52 = *(undefined8 *)(pbVar7 + 0x50);
                    bVar33 = (byte)uVar34 ^ (byte)local_480 | bVar33;
                    bVar37 = (byte)((ulong)uVar34 >> 8) ^ (byte)((ulong)local_480 >> 8) | bVar37;
                    bVar38 = (byte)((ulong)uVar34 >> 0x10) ^ (byte)((ulong)local_480 >> 0x10) |
                             bVar38;
                    bVar39 = (byte)((ulong)uVar34 >> 0x18) ^ (byte)((ulong)local_480 >> 0x18) |
                             bVar39;
                    bVar40 = (byte)((ulong)uVar34 >> 0x20) ^ (byte)((ulong)local_480 >> 0x20) |
                             bVar40;
                    bVar41 = (byte)((ulong)uVar34 >> 0x28) ^ (byte)((ulong)local_480 >> 0x28) |
                             bVar41;
                    bVar42 = (byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)local_480 >> 0x30) |
                             bVar42;
                    bVar43 = (byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)local_480 >> 0x38) |
                             bVar43;
                    bVar44 = (byte)uVar36 ^ bStack_478 | bVar44;
                    bVar45 = (byte)((ulong)uVar36 >> 8) ^ (byte)auStack_477._0_7_ | bVar45;
                    bVar46 = (byte)((ulong)uVar36 >> 0x10) ^ SUB71(auStack_477._0_7_,1) | bVar46;
                    bVar47 = (byte)((ulong)uVar36 >> 0x18) ^ SUB71(auStack_477._0_7_,2) | bVar47;
                    bVar48 = (byte)((ulong)uVar36 >> 0x20) ^ SUB71(auStack_477._0_7_,3) | bVar48;
                    bVar49 = (byte)((ulong)uVar36 >> 0x28) ^ SUB71(auStack_477._0_7_,4) | bVar49;
                    bVar50 = (byte)((ulong)uVar36 >> 0x30) ^ SUB71(auStack_477._0_7_,5) | bVar50;
                    bVar51 = (byte)((ulong)uVar36 >> 0x38) ^ SUB71(auStack_477._0_7_,6) | bVar51;
                    bVar17 = (byte)uVar52 ^ (byte)auStack_477._7_8_ | bVar17;
                    bVar18 = (byte)((ulong)uVar52 >> 8) ^ SUB81(auStack_477._7_8_,1) | bVar18;
                    bVar19 = (byte)((ulong)uVar52 >> 0x10) ^ SUB81(auStack_477._7_8_,2) | bVar19;
                    bVar20 = (byte)((ulong)uVar52 >> 0x18) ^ SUB81(auStack_477._7_8_,3) | bVar20;
                    bVar21 = (byte)((ulong)uVar52 >> 0x20) ^ SUB81(auStack_477._7_8_,4) | bVar21;
                    bVar22 = (byte)((ulong)uVar52 >> 0x28) ^ SUB81(auStack_477._7_8_,5) | bVar22;
                    bVar24 = (byte)((ulong)uVar52 >> 0x30) ^ SUB81(auStack_477._7_8_,6) | bVar24;
                    bVar23 = (byte)((ulong)uVar52 >> 0x38) ^ SUB81(auStack_477._7_8_,7) | bVar23;
                    bVar25 = (byte)uVar53 ^ (byte)uStack_468 | bVar25;
                    bVar26 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uStack_468 >> 8) | bVar26;
                    bVar27 = (byte)((ulong)uVar53 >> 0x10) ^ (byte)((ulong)uStack_468 >> 0x10) |
                             bVar27;
                    bVar28 = (byte)((ulong)uVar53 >> 0x18) ^ (byte)((ulong)uStack_468 >> 0x18) |
                             bVar28;
                    bVar29 = (byte)((ulong)uVar53 >> 0x20) ^ (byte)((ulong)uStack_468 >> 0x20) |
                             bVar29;
                    bVar30 = (byte)((ulong)uVar53 >> 0x28) ^ (byte)((ulong)uStack_468 >> 0x28) |
                             bVar30;
                    bVar31 = (byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)uStack_468 >> 0x30) |
                             bVar31;
                    bVar32 = (byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)uStack_468 >> 0x38) |
                             bVar32;
                    if (uVar15 != 0x60) {
                      uVar36 = *(undefined8 *)(pbVar7 + 0x68);
                      uVar34 = *(undefined8 *)(pbVar7 + 0x60);
                      uVar53 = *(undefined8 *)(pbVar7 + 0x78);
                      uVar52 = *(undefined8 *)(pbVar7 + 0x70);
                      bVar33 = (byte)uVar34 ^ (byte)local_460 | bVar33;
                      bVar37 = (byte)((ulong)uVar34 >> 8) ^ (byte)((ulong)local_460 >> 8) | bVar37;
                      bVar38 = (byte)((ulong)uVar34 >> 0x10) ^ (byte)((ulong)local_460 >> 0x10) |
                               bVar38;
                      bVar39 = (byte)((ulong)uVar34 >> 0x18) ^ (byte)((ulong)local_460 >> 0x18) |
                               bVar39;
                      bVar40 = (byte)((ulong)uVar34 >> 0x20) ^ (byte)((ulong)local_460 >> 0x20) |
                               bVar40;
                      bVar41 = (byte)((ulong)uVar34 >> 0x28) ^ (byte)((ulong)local_460 >> 0x28) |
                               bVar41;
                      bVar42 = (byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)local_460 >> 0x30) |
                               bVar42;
                      bVar43 = (byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)local_460 >> 0x38) |
                               bVar43;
                      bVar44 = (byte)uVar36 ^ (byte)uStack_458 | bVar44;
                      bVar45 = (byte)((ulong)uVar36 >> 8) ^ (byte)((ulong)uStack_458 >> 8) | bVar45;
                      bVar46 = (byte)((ulong)uVar36 >> 0x10) ^ (byte)((ulong)uStack_458 >> 0x10) |
                               bVar46;
                      bVar47 = (byte)((ulong)uVar36 >> 0x18) ^ (byte)((ulong)uStack_458 >> 0x18) |
                               bVar47;
                      bVar48 = (byte)((ulong)uVar36 >> 0x20) ^ (byte)((ulong)uStack_458 >> 0x20) |
                               bVar48;
                      bVar49 = (byte)((ulong)uVar36 >> 0x28) ^ (byte)((ulong)uStack_458 >> 0x28) |
                               bVar49;
                      bVar50 = (byte)((ulong)uVar36 >> 0x30) ^ (byte)((ulong)uStack_458 >> 0x30) |
                               bVar50;
                      bVar51 = (byte)((ulong)uVar36 >> 0x38) ^ (byte)((ulong)uStack_458 >> 0x38) |
                               bVar51;
                      bVar17 = (byte)uVar52 ^ (byte)local_450 | bVar17;
                      bVar18 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)local_450 >> 8) | bVar18;
                      bVar19 = (byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)local_450 >> 0x10) |
                               bVar19;
                      bVar20 = (byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)local_450 >> 0x18) |
                               bVar20;
                      bVar21 = (byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)local_450 >> 0x20) |
                               bVar21;
                      bVar22 = (byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)local_450 >> 0x28) |
                               bVar22;
                      bVar24 = (byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)local_450 >> 0x30) |
                               bVar24;
                      bVar23 = (byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)local_450 >> 0x38) |
                               bVar23;
                      bVar25 = (byte)uVar53 ^ (byte)uStack_448 | bVar25;
                      bVar26 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uStack_448 >> 8) | bVar26;
                      bVar27 = (byte)((ulong)uVar53 >> 0x10) ^ (byte)((ulong)uStack_448 >> 0x10) |
                               bVar27;
                      bVar28 = (byte)((ulong)uVar53 >> 0x18) ^ (byte)((ulong)uStack_448 >> 0x18) |
                               bVar28;
                      bVar29 = (byte)((ulong)uVar53 >> 0x20) ^ (byte)((ulong)uStack_448 >> 0x20) |
                               bVar29;
                      bVar30 = (byte)((ulong)uVar53 >> 0x28) ^ (byte)((ulong)uStack_448 >> 0x28) |
                               bVar30;
                      bVar31 = (byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)uStack_448 >> 0x30) |
                               bVar31;
                      bVar32 = (byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)uStack_448 >> 0x38) |
                               bVar32;
                      if (uVar15 != 0x80) {
                        uVar36 = *(undefined8 *)(pbVar7 + 0x88);
                        uVar34 = *(undefined8 *)(pbVar7 + 0x80);
                        uVar53 = *(undefined8 *)(pbVar7 + 0x98);
                        uVar52 = *(undefined8 *)(pbVar7 + 0x90);
                        bVar33 = (byte)uVar34 ^ (byte)local_440 | bVar33;
                        bVar37 = (byte)((ulong)uVar34 >> 8) ^ (byte)((ulong)local_440 >> 8) | bVar37
                        ;
                        bVar38 = (byte)((ulong)uVar34 >> 0x10) ^ (byte)((ulong)local_440 >> 0x10) |
                                 bVar38;
                        bVar39 = (byte)((ulong)uVar34 >> 0x18) ^ (byte)((ulong)local_440 >> 0x18) |
                                 bVar39;
                        bVar40 = (byte)((ulong)uVar34 >> 0x20) ^ (byte)((ulong)local_440 >> 0x20) |
                                 bVar40;
                        bVar41 = (byte)((ulong)uVar34 >> 0x28) ^ (byte)((ulong)local_440 >> 0x28) |
                                 bVar41;
                        bVar42 = (byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)local_440 >> 0x30) |
                                 bVar42;
                        bVar43 = (byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)local_440 >> 0x38) |
                                 bVar43;
                        bVar44 = (byte)uVar36 ^ (byte)uStack_438 | bVar44;
                        bVar45 = (byte)((ulong)uVar36 >> 8) ^ (byte)((ulong)uStack_438 >> 8) |
                                 bVar45;
                        bVar46 = (byte)((ulong)uVar36 >> 0x10) ^ (byte)((ulong)uStack_438 >> 0x10) |
                                 bVar46;
                        bVar47 = (byte)((ulong)uVar36 >> 0x18) ^ (byte)((ulong)uStack_438 >> 0x18) |
                                 bVar47;
                        bVar48 = (byte)((ulong)uVar36 >> 0x20) ^ (byte)((ulong)uStack_438 >> 0x20) |
                                 bVar48;
                        bVar49 = (byte)((ulong)uVar36 >> 0x28) ^ (byte)((ulong)uStack_438 >> 0x28) |
                                 bVar49;
                        bVar50 = (byte)((ulong)uVar36 >> 0x30) ^ (byte)((ulong)uStack_438 >> 0x30) |
                                 bVar50;
                        bVar51 = (byte)((ulong)uVar36 >> 0x38) ^ (byte)((ulong)uStack_438 >> 0x38) |
                                 bVar51;
                        bVar17 = (byte)uVar52 ^ (byte)uStack_430 | bVar17;
                        bVar18 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)uStack_430 >> 8) |
                                 bVar18;
                        bVar19 = (byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)uStack_430 >> 0x10) |
                                 bVar19;
                        bVar20 = (byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)uStack_430 >> 0x18) |
                                 bVar20;
                        bVar21 = (byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)uStack_430 >> 0x20) |
                                 bVar21;
                        bVar22 = (byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)uStack_430 >> 0x28) |
                                 bVar22;
                        bVar24 = (byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uStack_430 >> 0x30) |
                                 bVar24;
                        bVar23 = (byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uStack_430 >> 0x38) |
                                 bVar23;
                        bVar25 = (byte)uVar53 ^ (byte)uStack_428 | bVar25;
                        bVar26 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uStack_428 >> 8) |
                                 bVar26;
                        bVar27 = (byte)((ulong)uVar53 >> 0x10) ^ (byte)((ulong)uStack_428 >> 0x10) |
                                 bVar27;
                        bVar28 = (byte)((ulong)uVar53 >> 0x18) ^ (byte)((ulong)uStack_428 >> 0x18) |
                                 bVar28;
                        bVar29 = (byte)((ulong)uVar53 >> 0x20) ^ (byte)((ulong)uStack_428 >> 0x20) |
                                 bVar29;
                        bVar30 = (byte)((ulong)uVar53 >> 0x28) ^ (byte)((ulong)uStack_428 >> 0x28) |
                                 bVar30;
                        bVar31 = (byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)uStack_428 >> 0x30) |
                                 bVar31;
                        bVar32 = (byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)uStack_428 >> 0x38) |
                                 bVar32;
                        if (uVar15 != 0xa0) {
                          uVar36 = *(undefined8 *)(pbVar7 + 0xa8);
                          uVar34 = *(undefined8 *)(pbVar7 + 0xa0);
                          uVar53 = *(undefined8 *)(pbVar7 + 0xb8);
                          uVar52 = *(undefined8 *)(pbVar7 + 0xb0);
                          bVar33 = (byte)uVar34 ^ (byte)local_420 | bVar33;
                          bVar37 = (byte)((ulong)uVar34 >> 8) ^ (byte)((ulong)local_420 >> 8) |
                                   bVar37;
                          bVar38 = (byte)((ulong)uVar34 >> 0x10) ^ (byte)((ulong)local_420 >> 0x10)
                                   | bVar38;
                          bVar39 = (byte)((ulong)uVar34 >> 0x18) ^ (byte)((ulong)local_420 >> 0x18)
                                   | bVar39;
                          bVar40 = (byte)((ulong)uVar34 >> 0x20) ^ (byte)((ulong)local_420 >> 0x20)
                                   | bVar40;
                          bVar41 = (byte)((ulong)uVar34 >> 0x28) ^ (byte)((ulong)local_420 >> 0x28)
                                   | bVar41;
                          bVar42 = (byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)local_420 >> 0x30)
                                   | bVar42;
                          bVar43 = (byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)local_420 >> 0x38)
                                   | bVar43;
                          bVar44 = (byte)uVar36 ^ (byte)uStack_418 | bVar44;
                          bVar45 = (byte)((ulong)uVar36 >> 8) ^ (byte)((ulong)uStack_418 >> 8) |
                                   bVar45;
                          bVar46 = (byte)((ulong)uVar36 >> 0x10) ^ (byte)((ulong)uStack_418 >> 0x10)
                                   | bVar46;
                          bVar47 = (byte)((ulong)uVar36 >> 0x18) ^ (byte)((ulong)uStack_418 >> 0x18)
                                   | bVar47;
                          bVar48 = (byte)((ulong)uVar36 >> 0x20) ^ (byte)((ulong)uStack_418 >> 0x20)
                                   | bVar48;
                          bVar49 = (byte)((ulong)uVar36 >> 0x28) ^ (byte)((ulong)uStack_418 >> 0x28)
                                   | bVar49;
                          bVar50 = (byte)((ulong)uVar36 >> 0x30) ^ (byte)((ulong)uStack_418 >> 0x30)
                                   | bVar50;
                          bVar51 = (byte)((ulong)uVar36 >> 0x38) ^ (byte)((ulong)uStack_418 >> 0x38)
                                   | bVar51;
                          bVar17 = (byte)uVar52 ^ (byte)uStack_410 | bVar17;
                          bVar18 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)uStack_410 >> 8) |
                                   bVar18;
                          bVar19 = (byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)uStack_410 >> 0x10)
                                   | bVar19;
                          bVar20 = (byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)uStack_410 >> 0x18)
                                   | bVar20;
                          bVar21 = (byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)uStack_410 >> 0x20)
                                   | bVar21;
                          bVar22 = (byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)uStack_410 >> 0x28)
                                   | bVar22;
                          bVar24 = (byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uStack_410 >> 0x30)
                                   | bVar24;
                          bVar23 = (byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uStack_410 >> 0x38)
                                   | bVar23;
                          bVar25 = (byte)uVar53 ^ (byte)uStack_408 | bVar25;
                          bVar26 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uStack_408 >> 8) |
                                   bVar26;
                          bVar27 = (byte)((ulong)uVar53 >> 0x10) ^ (byte)((ulong)uStack_408 >> 0x10)
                                   | bVar27;
                          bVar28 = (byte)((ulong)uVar53 >> 0x18) ^ (byte)((ulong)uStack_408 >> 0x18)
                                   | bVar28;
                          bVar29 = (byte)((ulong)uVar53 >> 0x20) ^ (byte)((ulong)uStack_408 >> 0x20)
                                   | bVar29;
                          bVar30 = (byte)((ulong)uVar53 >> 0x28) ^ (byte)((ulong)uStack_408 >> 0x28)
                                   | bVar30;
                          bVar31 = (byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)uStack_408 >> 0x30)
                                   | bVar31;
                          bVar32 = (byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)uStack_408 >> 0x38)
                                   | bVar32;
                          if (uVar15 != 0xc0) {
                            uVar36 = *(undefined8 *)(pbVar7 + 200);
                            uVar34 = *(undefined8 *)(pbVar7 + 0xc0);
                            uVar53 = *(undefined8 *)(pbVar7 + 0xd8);
                            uVar52 = *(undefined8 *)(pbVar7 + 0xd0);
                            bVar33 = (byte)uVar34 ^ (byte)local_400 | bVar33;
                            bVar37 = (byte)((ulong)uVar34 >> 8) ^ (byte)((ulong)local_400 >> 8) |
                                     bVar37;
                            bVar38 = (byte)((ulong)uVar34 >> 0x10) ^
                                     (byte)((ulong)local_400 >> 0x10) | bVar38;
                            bVar39 = (byte)((ulong)uVar34 >> 0x18) ^
                                     (byte)((ulong)local_400 >> 0x18) | bVar39;
                            bVar40 = (byte)((ulong)uVar34 >> 0x20) ^
                                     (byte)((ulong)local_400 >> 0x20) | bVar40;
                            bVar41 = (byte)((ulong)uVar34 >> 0x28) ^
                                     (byte)((ulong)local_400 >> 0x28) | bVar41;
                            bVar42 = (byte)((ulong)uVar34 >> 0x30) ^
                                     (byte)((ulong)local_400 >> 0x30) | bVar42;
                            bVar43 = (byte)((ulong)uVar34 >> 0x38) ^
                                     (byte)((ulong)local_400 >> 0x38) | bVar43;
                            bVar44 = (byte)uVar36 ^ (byte)uStack_3f8 | bVar44;
                            bVar45 = (byte)((ulong)uVar36 >> 8) ^ (byte)((ulong)uStack_3f8 >> 8) |
                                     bVar45;
                            bVar46 = (byte)((ulong)uVar36 >> 0x10) ^
                                     (byte)((ulong)uStack_3f8 >> 0x10) | bVar46;
                            bVar47 = (byte)((ulong)uVar36 >> 0x18) ^
                                     (byte)((ulong)uStack_3f8 >> 0x18) | bVar47;
                            bVar48 = (byte)((ulong)uVar36 >> 0x20) ^
                                     (byte)((ulong)uStack_3f8 >> 0x20) | bVar48;
                            bVar49 = (byte)((ulong)uVar36 >> 0x28) ^
                                     (byte)((ulong)uStack_3f8 >> 0x28) | bVar49;
                            bVar50 = (byte)((ulong)uVar36 >> 0x30) ^
                                     (byte)((ulong)uStack_3f8 >> 0x30) | bVar50;
                            bVar51 = (byte)((ulong)uVar36 >> 0x38) ^
                                     (byte)((ulong)uStack_3f8 >> 0x38) | bVar51;
                            bVar17 = (byte)uVar52 ^ (byte)uStack_3f0 | bVar17;
                            bVar18 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)uStack_3f0 >> 8) |
                                     bVar18;
                            bVar19 = (byte)((ulong)uVar52 >> 0x10) ^
                                     (byte)((ulong)uStack_3f0 >> 0x10) | bVar19;
                            bVar20 = (byte)((ulong)uVar52 >> 0x18) ^
                                     (byte)((ulong)uStack_3f0 >> 0x18) | bVar20;
                            bVar21 = (byte)((ulong)uVar52 >> 0x20) ^
                                     (byte)((ulong)uStack_3f0 >> 0x20) | bVar21;
                            bVar22 = (byte)((ulong)uVar52 >> 0x28) ^
                                     (byte)((ulong)uStack_3f0 >> 0x28) | bVar22;
                            bVar24 = (byte)((ulong)uVar52 >> 0x30) ^
                                     (byte)((ulong)uStack_3f0 >> 0x30) | bVar24;
                            bVar23 = (byte)((ulong)uVar52 >> 0x38) ^
                                     (byte)((ulong)uStack_3f0 >> 0x38) | bVar23;
                            bVar25 = (byte)uVar53 ^ (byte)uStack_3e8 | bVar25;
                            bVar26 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uStack_3e8 >> 8) |
                                     bVar26;
                            bVar27 = (byte)((ulong)uVar53 >> 0x10) ^
                                     (byte)((ulong)uStack_3e8 >> 0x10) | bVar27;
                            bVar28 = (byte)((ulong)uVar53 >> 0x18) ^
                                     (byte)((ulong)uStack_3e8 >> 0x18) | bVar28;
                            bVar29 = (byte)((ulong)uVar53 >> 0x20) ^
                                     (byte)((ulong)uStack_3e8 >> 0x20) | bVar29;
                            bVar30 = (byte)((ulong)uVar53 >> 0x28) ^
                                     (byte)((ulong)uStack_3e8 >> 0x28) | bVar30;
                            bVar31 = (byte)((ulong)uVar53 >> 0x30) ^
                                     (byte)((ulong)uStack_3e8 >> 0x30) | bVar31;
                            bVar32 = (byte)((ulong)uVar53 >> 0x38) ^
                                     (byte)((ulong)uStack_3e8 >> 0x38) | bVar32;
                          }
                        }
                      }
                    }
                  }
                }
                bVar17 = bVar17 | bVar33;
                bVar18 = bVar18 | bVar37;
                bVar19 = bVar19 | bVar38;
                bVar20 = bVar20 | bVar39;
                bVar21 = bVar21 | bVar40;
                bVar22 = bVar22 | bVar41;
                bVar24 = bVar24 | bVar42;
                bVar23 = bVar23 | bVar43;
                auVar35[1] = bVar18;
                auVar35[0] = bVar17;
                auVar35[2] = bVar19;
                auVar35[3] = bVar20;
                auVar35[4] = bVar21;
                auVar35[5] = bVar22;
                auVar35[6] = bVar24;
                auVar35[7] = bVar23;
                auVar35[8] = bVar25 | bVar44;
                auVar35[9] = bVar26 | bVar45;
                auVar35[10] = bVar27 | bVar46;
                auVar35[0xb] = bVar28 | bVar47;
                auVar35[0xc] = bVar29 | bVar48;
                auVar35[0xd] = bVar30 | bVar49;
                auVar35[0xe] = bVar31 | bVar50;
                auVar35[0xf] = bVar32 | bVar51;
                auVar3[1] = bVar18;
                auVar3[0] = bVar17;
                auVar3[2] = bVar19;
                auVar3[3] = bVar20;
                auVar3[4] = bVar21;
                auVar3[5] = bVar22;
                auVar3[6] = bVar24;
                auVar3[7] = bVar23;
                auVar3[8] = bVar25 | bVar44;
                auVar3[9] = bVar26 | bVar45;
                auVar3[10] = bVar27 | bVar46;
                auVar3[0xb] = bVar28 | bVar47;
                auVar3[0xc] = bVar29 | bVar48;
                auVar3[0xd] = bVar30 | bVar49;
                auVar3[0xe] = bVar31 | bVar50;
                auVar3[0xf] = bVar32 | bVar51;
                auVar35 = NEON_ext(auVar35,auVar3,8,1);
                uVar8 = CONCAT17(bVar23 | auVar35[7],
                                 CONCAT16(bVar24 | auVar35[6],
                                          CONCAT15(bVar22 | auVar35[5],
                                                   CONCAT14(bVar21 | auVar35[4],
                                                            CONCAT13(bVar20 | auVar35[3],
                                                                     CONCAT12(bVar19 | auVar35[2],
                                                                              CONCAT11(bVar18 | 
                                                  auVar35[1],bVar17 | auVar35[0])))))));
                uVar8 = uVar8 | uVar8 >> 0x20;
                uVar8 = uVar8 | uVar8 >> 0x10;
                uVar9 = (uint)uVar8 | (uint)(uVar8 >> 8);
                bStack_478 = (byte)uVar9;
                if (uVar15 != uVar13) {
                  uVar8 = uVar15;
                  if ((uVar4 & 0x18) == 0) {
                    pbVar7 = pbVar7 + uVar15;
                    goto LAB_001d6f48;
                  }
                  goto LAB_001d6ed8;
                }
              }
              pbVar7 = &bStack_478 + (uVar13 << 1 | 1);
            }
            uVar14 = (uVar16 - 2) - (ulong)uVar1;
            if (uVar14 == 0) {
              lVar6 = 0;
            }
            else {
              uVar4 = 0;
              pbVar12 = &bStack_478 + uVar1;
              lVar6 = 0;
              if (uVar14 < 2) {
                uVar14 = 1;
              }
              do {
                pbVar12 = pbVar12 + 1;
                uVar14 = uVar14 - 1;
                uVar4 = uVar4 | *pbVar12;
                lVar6 = lVar6 + (ulong)((-uVar4 & 0x80 | uVar4) >> 7 ^ 1);
              } while (uVar14 != 0);
            }
            pbVar7 = pbVar7 + lVar6;
            if (*pbVar7 == 1 && (uVar9 & 0xff) == 0) {
              pbVar12 = &bStack_478 + (uVar16 - (long)(pbVar7 + 1));
              if (param_10 < pbVar12) {
                iVar5 = -0x4400;
              }
              else {
                *param_7 = (size_t)pbVar12;
                memcpy(param_9,pbVar7 + 1,(size_t)pbVar12);
                iVar5 = 0;
              }
            }
            else {
              iVar5 = -0x4100;
            }
            goto LAB_001d6d28;
          }
        }
        mbedtls_md_free(auStack_4d8);
      }
LAB_001d6d28:
      mbedtls_platform_zeroize(&bStack_478,0x400);
      mbedtls_platform_zeroize(local_4c0,0x40);
      goto LAB_001d6c40;
    }
  }
  iVar5 = -0x4080;
LAB_001d6c40:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


