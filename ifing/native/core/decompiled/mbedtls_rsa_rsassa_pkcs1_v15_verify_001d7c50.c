
int mbedtls_rsa_rsassa_pkcs1_v15_verify
              (long param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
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
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  undefined1 auVar35 [16];
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  
  uVar13 = *(ulong *)(param_1 + 8);
  if ((param_4 == 1) && (*(int *)(param_1 + 0x148) != 0)) {
    return -0x4080;
  }
  lVar3 = Aerox_CoreAPI_Mem_Calloc(1,uVar13 & 0xffffffff);
  if (lVar3 == 0) {
    return -0x10;
  }
  lVar4 = Aerox_CoreAPI_Mem_Calloc(1,uVar13 & 0xffffffff);
  if (lVar4 == 0) {
    iVar2 = -0x10;
    goto LAB_001d7d20;
  }
  iVar2 = FUN_001d7760(param_5,param_6,param_7,uVar13,lVar4);
  if (iVar2 != 0) goto LAB_001d7d20;
  if (param_4 == 0) {
    iVar2 = mbedtls_rsa_public(param_1,param_8,lVar3);
  }
  else {
    iVar2 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,lVar3);
  }
  if (iVar2 != 0) goto LAB_001d7d20;
  if (uVar13 != 0) {
    if (uVar13 < 8) {
      uVar7 = 0;
      uVar5 = 0;
LAB_001d7e7c:
      lVar11 = uVar13 - uVar5;
      pbVar6 = (byte *)(lVar3 + uVar5);
      pbVar12 = (byte *)(lVar4 + uVar5);
      do {
        lVar11 = lVar11 + -1;
        uVar7 = *pbVar12 ^ *pbVar6 | uVar7;
        pbVar6 = pbVar6 + 1;
        pbVar12 = pbVar12 + 1;
      } while (lVar11 != 0);
    }
    else if (uVar13 < 0x20) {
      bVar14 = 0;
      uVar9 = 0;
LAB_001d7e2c:
      bVar15 = 0;
      bVar16 = 0;
      bVar17 = 0;
      bVar19 = 0;
      bVar21 = 0;
      bVar23 = 0;
      bVar25 = 0;
      uVar5 = uVar13 & 0xfffffffffffffff8;
      lVar11 = uVar9 - uVar5;
      puVar8 = (undefined8 *)(lVar3 + uVar9);
      puVar10 = (undefined8 *)(lVar4 + uVar9);
      do {
        uVar34 = *puVar8;
        lVar11 = lVar11 + 8;
        uVar48 = *puVar10;
        bVar14 = (byte)uVar48 ^ (byte)uVar34 | bVar14;
        bVar15 = (byte)((ulong)uVar48 >> 8) ^ (byte)((ulong)uVar34 >> 8) | bVar15;
        bVar16 = (byte)((ulong)uVar48 >> 0x10) ^ (byte)((ulong)uVar34 >> 0x10) | bVar16;
        bVar17 = (byte)((ulong)uVar48 >> 0x18) ^ (byte)((ulong)uVar34 >> 0x18) | bVar17;
        bVar19 = (byte)((ulong)uVar48 >> 0x20) ^ (byte)((ulong)uVar34 >> 0x20) | bVar19;
        bVar21 = (byte)((ulong)uVar48 >> 0x28) ^ (byte)((ulong)uVar34 >> 0x28) | bVar21;
        bVar23 = (byte)((ulong)uVar48 >> 0x30) ^ (byte)((ulong)uVar34 >> 0x30) | bVar23;
        bVar25 = (byte)((ulong)uVar48 >> 0x38) ^ (byte)((ulong)uVar34 >> 0x38) | bVar25;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar11 != 0);
      uVar9 = CONCAT17(bVar25,CONCAT16(bVar23,CONCAT15(bVar21,CONCAT14(bVar19,CONCAT13(bVar17,
                                                  CONCAT12(bVar16,CONCAT11(bVar15,bVar14)))))));
      uVar9 = uVar9 | uVar9 >> 0x20;
      uVar9 = uVar9 | uVar9 >> 0x10;
      uVar7 = (uint)uVar9 | (uint)(uVar9 >> 8);
      if (uVar13 != uVar5) goto LAB_001d7e7c;
    }
    else {
      bVar14 = 0;
      bVar16 = 0;
      bVar19 = 0;
      bVar23 = 0;
      bVar18 = 0;
      bVar20 = 0;
      bVar22 = 0;
      bVar24 = 0;
      bVar26 = 0;
      bVar27 = 0;
      bVar28 = 0;
      bVar29 = 0;
      bVar30 = 0;
      bVar31 = 0;
      bVar32 = 0;
      bVar33 = 0;
      bVar15 = 0;
      bVar17 = 0;
      bVar21 = 0;
      bVar25 = 0;
      bVar36 = 0;
      bVar37 = 0;
      bVar38 = 0;
      bVar39 = 0;
      bVar40 = 0;
      bVar41 = 0;
      bVar42 = 0;
      bVar43 = 0;
      bVar44 = 0;
      bVar45 = 0;
      bVar46 = 0;
      bVar47 = 0;
      uVar5 = uVar13 & 0xffffffffffffffe0;
      puVar8 = (undefined8 *)(lVar3 + 0x10);
      puVar10 = (undefined8 *)(lVar4 + 0x10);
      uVar9 = uVar5;
      do {
        uVar48 = puVar8[-1];
        uVar34 = puVar8[-2];
        uVar50 = puVar8[1];
        uVar49 = *puVar8;
        uVar9 = uVar9 - 0x20;
        uVar52 = puVar10[-1];
        uVar51 = puVar10[-2];
        uVar54 = puVar10[1];
        uVar53 = *puVar10;
        puVar8 = puVar8 + 4;
        puVar10 = puVar10 + 4;
        bVar14 = (byte)uVar51 ^ (byte)uVar34 | bVar14;
        bVar16 = (byte)((ulong)uVar51 >> 8) ^ (byte)((ulong)uVar34 >> 8) | bVar16;
        bVar19 = (byte)((ulong)uVar51 >> 0x10) ^ (byte)((ulong)uVar34 >> 0x10) | bVar19;
        bVar23 = (byte)((ulong)uVar51 >> 0x18) ^ (byte)((ulong)uVar34 >> 0x18) | bVar23;
        bVar18 = (byte)((ulong)uVar51 >> 0x20) ^ (byte)((ulong)uVar34 >> 0x20) | bVar18;
        bVar20 = (byte)((ulong)uVar51 >> 0x28) ^ (byte)((ulong)uVar34 >> 0x28) | bVar20;
        bVar22 = (byte)((ulong)uVar51 >> 0x30) ^ (byte)((ulong)uVar34 >> 0x30) | bVar22;
        bVar24 = (byte)((ulong)uVar51 >> 0x38) ^ (byte)((ulong)uVar34 >> 0x38) | bVar24;
        bVar26 = (byte)uVar52 ^ (byte)uVar48 | bVar26;
        bVar27 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)uVar48 >> 8) | bVar27;
        bVar28 = (byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)uVar48 >> 0x10) | bVar28;
        bVar29 = (byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)uVar48 >> 0x18) | bVar29;
        bVar30 = (byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)uVar48 >> 0x20) | bVar30;
        bVar31 = (byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)uVar48 >> 0x28) | bVar31;
        bVar32 = (byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uVar48 >> 0x30) | bVar32;
        bVar33 = (byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uVar48 >> 0x38) | bVar33;
        bVar15 = (byte)uVar53 ^ (byte)uVar49 | bVar15;
        bVar17 = (byte)((ulong)uVar53 >> 8) ^ (byte)((ulong)uVar49 >> 8) | bVar17;
        bVar21 = (byte)((ulong)uVar53 >> 0x10) ^ (byte)((ulong)uVar49 >> 0x10) | bVar21;
        bVar25 = (byte)((ulong)uVar53 >> 0x18) ^ (byte)((ulong)uVar49 >> 0x18) | bVar25;
        bVar36 = (byte)((ulong)uVar53 >> 0x20) ^ (byte)((ulong)uVar49 >> 0x20) | bVar36;
        bVar37 = (byte)((ulong)uVar53 >> 0x28) ^ (byte)((ulong)uVar49 >> 0x28) | bVar37;
        bVar38 = (byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)uVar49 >> 0x30) | bVar38;
        bVar39 = (byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)uVar49 >> 0x38) | bVar39;
        bVar40 = (byte)uVar54 ^ (byte)uVar50 | bVar40;
        bVar41 = (byte)((ulong)uVar54 >> 8) ^ (byte)((ulong)uVar50 >> 8) | bVar41;
        bVar42 = (byte)((ulong)uVar54 >> 0x10) ^ (byte)((ulong)uVar50 >> 0x10) | bVar42;
        bVar43 = (byte)((ulong)uVar54 >> 0x18) ^ (byte)((ulong)uVar50 >> 0x18) | bVar43;
        bVar44 = (byte)((ulong)uVar54 >> 0x20) ^ (byte)((ulong)uVar50 >> 0x20) | bVar44;
        bVar45 = (byte)((ulong)uVar54 >> 0x28) ^ (byte)((ulong)uVar50 >> 0x28) | bVar45;
        bVar46 = (byte)((ulong)uVar54 >> 0x30) ^ (byte)((ulong)uVar50 >> 0x30) | bVar46;
        bVar47 = (byte)((ulong)uVar54 >> 0x38) ^ (byte)((ulong)uVar50 >> 0x38) | bVar47;
      } while (uVar9 != 0);
      bVar15 = bVar15 | bVar14;
      bVar17 = bVar17 | bVar16;
      bVar21 = bVar21 | bVar19;
      bVar25 = bVar25 | bVar23;
      bVar36 = bVar36 | bVar18;
      bVar37 = bVar37 | bVar20;
      bVar38 = bVar38 | bVar22;
      bVar39 = bVar39 | bVar24;
      auVar35[1] = bVar17;
      auVar35[0] = bVar15;
      auVar35[2] = bVar21;
      auVar35[3] = bVar25;
      auVar35[4] = bVar36;
      auVar35[5] = bVar37;
      auVar35[6] = bVar38;
      auVar35[7] = bVar39;
      auVar35[8] = bVar40 | bVar26;
      auVar35[9] = bVar41 | bVar27;
      auVar35[10] = bVar42 | bVar28;
      auVar35[0xb] = bVar43 | bVar29;
      auVar35[0xc] = bVar44 | bVar30;
      auVar35[0xd] = bVar45 | bVar31;
      auVar35[0xe] = bVar46 | bVar32;
      auVar35[0xf] = bVar47 | bVar33;
      auVar1[1] = bVar17;
      auVar1[0] = bVar15;
      auVar1[2] = bVar21;
      auVar1[3] = bVar25;
      auVar1[4] = bVar36;
      auVar1[5] = bVar37;
      auVar1[6] = bVar38;
      auVar1[7] = bVar39;
      auVar1[8] = bVar40 | bVar26;
      auVar1[9] = bVar41 | bVar27;
      auVar1[10] = bVar42 | bVar28;
      auVar1[0xb] = bVar43 | bVar29;
      auVar1[0xc] = bVar44 | bVar30;
      auVar1[0xd] = bVar45 | bVar31;
      auVar1[0xe] = bVar46 | bVar32;
      auVar1[0xf] = bVar47 | bVar33;
      auVar35 = NEON_ext(auVar35,auVar1,8,1);
      uVar9 = CONCAT17(bVar39 | auVar35[7],
                       CONCAT16(bVar38 | auVar35[6],
                                CONCAT15(bVar37 | auVar35[5],
                                         CONCAT14(bVar36 | auVar35[4],
                                                  CONCAT13(bVar25 | auVar35[3],
                                                           CONCAT12(bVar21 | auVar35[2],
                                                                    CONCAT11(bVar17 | auVar35[1],
                                                                             bVar15 | auVar35[0]))))
                                        )));
      uVar9 = uVar9 | uVar9 >> 0x20;
      uVar9 = uVar9 | uVar9 >> 0x10;
      uVar7 = (uint)uVar9 | (uint)(uVar9 >> 8);
      bVar14 = (byte)uVar7;
      if (uVar13 != uVar5) {
        uVar9 = uVar5;
        if ((uVar13 & 0x18) == 0) goto LAB_001d7e7c;
        goto LAB_001d7e2c;
      }
    }
    if ((uVar7 & 0xff) != 0) {
      iVar2 = -0x4380;
      goto LAB_001d7d20;
    }
  }
  iVar2 = 0;
LAB_001d7d20:
  mbedtls_platform_zeroize(lVar3,uVar13);
  Aerox_CoreAPI_Mem_Free(lVar3);
  if (lVar4 != 0) {
    mbedtls_platform_zeroize(lVar4,uVar13);
    Aerox_CoreAPI_Mem_Free(lVar4);
  }
  return iVar2;
}


