
ulong mbedtls_rsa_rsassa_pkcs1_v15_sign
                (long param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined8 param_7,void *param_8)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ulong uVar3;
  void *__src;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  byte *pbVar11;
  byte bVar12;
  byte bVar13;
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
  undefined8 uVar32;
  byte bVar34;
  byte bVar35;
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
  undefined1 auVar33 [16];
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  
  if ((param_4 == 1) && (*(int *)(param_1 + 0x148) != 0)) {
    return 0xffffbf80;
  }
  uVar3 = FUN_001d7760(param_5,param_6,param_7,*(undefined8 *)(param_1 + 8),param_8);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (param_4 == 0) {
    uVar3 = mbedtls_rsa_public(param_1,param_8,param_8);
    return uVar3;
  }
  __src = (void *)Aerox_CoreAPI_Mem_Calloc(1,*(undefined4 *)(param_1 + 8));
  if (__src == (void *)0x0) {
    return 0xfffffff0;
  }
  lVar4 = Aerox_CoreAPI_Mem_Calloc(1,*(undefined4 *)(param_1 + 8));
  if (lVar4 == 0) {
    Aerox_CoreAPI_Mem_Free(__src);
    return 0xfffffff0;
  }
  uVar2 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,__src);
  if ((uVar2 != 0) || (uVar2 = mbedtls_rsa_public(param_1,__src,lVar4), uVar2 != 0))
  goto LAB_001d7744;
  uVar3 = *(ulong *)(param_1 + 8);
  if (uVar3 != 0) {
    if (uVar3 < 8) {
      uVar2 = 0;
      uVar5 = 0;
LAB_001d7700:
      lVar10 = uVar3 - uVar5;
      pbVar6 = (byte *)(lVar4 + uVar5);
      pbVar11 = (byte *)((long)param_8 + uVar5);
      do {
        lVar10 = lVar10 + -1;
        uVar2 = *pbVar11 ^ *pbVar6 | uVar2;
        pbVar6 = pbVar6 + 1;
        pbVar11 = pbVar11 + 1;
      } while (lVar10 != 0);
    }
    else if (uVar3 < 0x20) {
      bVar12 = 0;
      uVar8 = 0;
LAB_001d76b0:
      bVar13 = 0;
      bVar14 = 0;
      bVar15 = 0;
      bVar17 = 0;
      bVar19 = 0;
      bVar21 = 0;
      bVar23 = 0;
      uVar5 = uVar3 & 0xfffffffffffffff8;
      lVar10 = uVar8 - uVar5;
      puVar7 = (undefined8 *)(lVar4 + uVar8);
      puVar9 = (undefined8 *)((long)param_8 + uVar8);
      do {
        uVar32 = *puVar7;
        lVar10 = lVar10 + 8;
        uVar46 = *puVar9;
        bVar12 = (byte)uVar46 ^ (byte)uVar32 | bVar12;
        bVar13 = (byte)((ulong)uVar46 >> 8) ^ (byte)((ulong)uVar32 >> 8) | bVar13;
        bVar14 = (byte)((ulong)uVar46 >> 0x10) ^ (byte)((ulong)uVar32 >> 0x10) | bVar14;
        bVar15 = (byte)((ulong)uVar46 >> 0x18) ^ (byte)((ulong)uVar32 >> 0x18) | bVar15;
        bVar17 = (byte)((ulong)uVar46 >> 0x20) ^ (byte)((ulong)uVar32 >> 0x20) | bVar17;
        bVar19 = (byte)((ulong)uVar46 >> 0x28) ^ (byte)((ulong)uVar32 >> 0x28) | bVar19;
        bVar21 = (byte)((ulong)uVar46 >> 0x30) ^ (byte)((ulong)uVar32 >> 0x30) | bVar21;
        bVar23 = (byte)((ulong)uVar46 >> 0x38) ^ (byte)((ulong)uVar32 >> 0x38) | bVar23;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      } while (lVar10 != 0);
      uVar8 = CONCAT17(bVar23,CONCAT16(bVar21,CONCAT15(bVar19,CONCAT14(bVar17,CONCAT13(bVar15,
                                                  CONCAT12(bVar14,CONCAT11(bVar13,bVar12)))))));
      uVar8 = uVar8 | uVar8 >> 0x20;
      uVar8 = uVar8 | uVar8 >> 0x10;
      uVar2 = (uint)uVar8 | (uint)(uVar8 >> 8);
      if (uVar3 != uVar5) goto LAB_001d7700;
    }
    else {
      bVar12 = 0;
      bVar14 = 0;
      bVar17 = 0;
      bVar21 = 0;
      bVar16 = 0;
      bVar18 = 0;
      bVar20 = 0;
      bVar22 = 0;
      bVar24 = 0;
      bVar25 = 0;
      bVar26 = 0;
      bVar27 = 0;
      bVar28 = 0;
      bVar29 = 0;
      bVar30 = 0;
      bVar31 = 0;
      bVar13 = 0;
      bVar15 = 0;
      bVar19 = 0;
      bVar23 = 0;
      bVar34 = 0;
      bVar35 = 0;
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
      uVar5 = uVar3 & 0xffffffffffffffe0;
      puVar7 = (undefined8 *)(lVar4 + 0x10);
      puVar9 = (undefined8 *)((long)param_8 + 0x10);
      uVar8 = uVar5;
      do {
        uVar46 = puVar7[-1];
        uVar32 = puVar7[-2];
        uVar48 = puVar7[1];
        uVar47 = *puVar7;
        uVar8 = uVar8 - 0x20;
        uVar50 = puVar9[-1];
        uVar49 = puVar9[-2];
        uVar52 = puVar9[1];
        uVar51 = *puVar9;
        puVar7 = puVar7 + 4;
        puVar9 = puVar9 + 4;
        bVar12 = (byte)uVar49 ^ (byte)uVar32 | bVar12;
        bVar14 = (byte)((ulong)uVar49 >> 8) ^ (byte)((ulong)uVar32 >> 8) | bVar14;
        bVar17 = (byte)((ulong)uVar49 >> 0x10) ^ (byte)((ulong)uVar32 >> 0x10) | bVar17;
        bVar21 = (byte)((ulong)uVar49 >> 0x18) ^ (byte)((ulong)uVar32 >> 0x18) | bVar21;
        bVar16 = (byte)((ulong)uVar49 >> 0x20) ^ (byte)((ulong)uVar32 >> 0x20) | bVar16;
        bVar18 = (byte)((ulong)uVar49 >> 0x28) ^ (byte)((ulong)uVar32 >> 0x28) | bVar18;
        bVar20 = (byte)((ulong)uVar49 >> 0x30) ^ (byte)((ulong)uVar32 >> 0x30) | bVar20;
        bVar22 = (byte)((ulong)uVar49 >> 0x38) ^ (byte)((ulong)uVar32 >> 0x38) | bVar22;
        bVar24 = (byte)uVar50 ^ (byte)uVar46 | bVar24;
        bVar25 = (byte)((ulong)uVar50 >> 8) ^ (byte)((ulong)uVar46 >> 8) | bVar25;
        bVar26 = (byte)((ulong)uVar50 >> 0x10) ^ (byte)((ulong)uVar46 >> 0x10) | bVar26;
        bVar27 = (byte)((ulong)uVar50 >> 0x18) ^ (byte)((ulong)uVar46 >> 0x18) | bVar27;
        bVar28 = (byte)((ulong)uVar50 >> 0x20) ^ (byte)((ulong)uVar46 >> 0x20) | bVar28;
        bVar29 = (byte)((ulong)uVar50 >> 0x28) ^ (byte)((ulong)uVar46 >> 0x28) | bVar29;
        bVar30 = (byte)((ulong)uVar50 >> 0x30) ^ (byte)((ulong)uVar46 >> 0x30) | bVar30;
        bVar31 = (byte)((ulong)uVar50 >> 0x38) ^ (byte)((ulong)uVar46 >> 0x38) | bVar31;
        bVar13 = (byte)uVar51 ^ (byte)uVar47 | bVar13;
        bVar15 = (byte)((ulong)uVar51 >> 8) ^ (byte)((ulong)uVar47 >> 8) | bVar15;
        bVar19 = (byte)((ulong)uVar51 >> 0x10) ^ (byte)((ulong)uVar47 >> 0x10) | bVar19;
        bVar23 = (byte)((ulong)uVar51 >> 0x18) ^ (byte)((ulong)uVar47 >> 0x18) | bVar23;
        bVar34 = (byte)((ulong)uVar51 >> 0x20) ^ (byte)((ulong)uVar47 >> 0x20) | bVar34;
        bVar35 = (byte)((ulong)uVar51 >> 0x28) ^ (byte)((ulong)uVar47 >> 0x28) | bVar35;
        bVar36 = (byte)((ulong)uVar51 >> 0x30) ^ (byte)((ulong)uVar47 >> 0x30) | bVar36;
        bVar37 = (byte)((ulong)uVar51 >> 0x38) ^ (byte)((ulong)uVar47 >> 0x38) | bVar37;
        bVar38 = (byte)uVar52 ^ (byte)uVar48 | bVar38;
        bVar39 = (byte)((ulong)uVar52 >> 8) ^ (byte)((ulong)uVar48 >> 8) | bVar39;
        bVar40 = (byte)((ulong)uVar52 >> 0x10) ^ (byte)((ulong)uVar48 >> 0x10) | bVar40;
        bVar41 = (byte)((ulong)uVar52 >> 0x18) ^ (byte)((ulong)uVar48 >> 0x18) | bVar41;
        bVar42 = (byte)((ulong)uVar52 >> 0x20) ^ (byte)((ulong)uVar48 >> 0x20) | bVar42;
        bVar43 = (byte)((ulong)uVar52 >> 0x28) ^ (byte)((ulong)uVar48 >> 0x28) | bVar43;
        bVar44 = (byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uVar48 >> 0x30) | bVar44;
        bVar45 = (byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uVar48 >> 0x38) | bVar45;
      } while (uVar8 != 0);
      bVar13 = bVar13 | bVar12;
      bVar15 = bVar15 | bVar14;
      bVar19 = bVar19 | bVar17;
      bVar23 = bVar23 | bVar21;
      bVar34 = bVar34 | bVar16;
      bVar35 = bVar35 | bVar18;
      bVar36 = bVar36 | bVar20;
      bVar37 = bVar37 | bVar22;
      auVar33[1] = bVar15;
      auVar33[0] = bVar13;
      auVar33[2] = bVar19;
      auVar33[3] = bVar23;
      auVar33[4] = bVar34;
      auVar33[5] = bVar35;
      auVar33[6] = bVar36;
      auVar33[7] = bVar37;
      auVar33[8] = bVar38 | bVar24;
      auVar33[9] = bVar39 | bVar25;
      auVar33[10] = bVar40 | bVar26;
      auVar33[0xb] = bVar41 | bVar27;
      auVar33[0xc] = bVar42 | bVar28;
      auVar33[0xd] = bVar43 | bVar29;
      auVar33[0xe] = bVar44 | bVar30;
      auVar33[0xf] = bVar45 | bVar31;
      auVar1[1] = bVar15;
      auVar1[0] = bVar13;
      auVar1[2] = bVar19;
      auVar1[3] = bVar23;
      auVar1[4] = bVar34;
      auVar1[5] = bVar35;
      auVar1[6] = bVar36;
      auVar1[7] = bVar37;
      auVar1[8] = bVar38 | bVar24;
      auVar1[9] = bVar39 | bVar25;
      auVar1[10] = bVar40 | bVar26;
      auVar1[0xb] = bVar41 | bVar27;
      auVar1[0xc] = bVar42 | bVar28;
      auVar1[0xd] = bVar43 | bVar29;
      auVar1[0xe] = bVar44 | bVar30;
      auVar1[0xf] = bVar45 | bVar31;
      auVar33 = NEON_ext(auVar33,auVar1,8,1);
      uVar8 = CONCAT17(bVar37 | auVar33[7],
                       CONCAT16(bVar36 | auVar33[6],
                                CONCAT15(bVar35 | auVar33[5],
                                         CONCAT14(bVar34 | auVar33[4],
                                                  CONCAT13(bVar23 | auVar33[3],
                                                           CONCAT12(bVar19 | auVar33[2],
                                                                    CONCAT11(bVar15 | auVar33[1],
                                                                             bVar13 | auVar33[0]))))
                                        )));
      uVar8 = uVar8 | uVar8 >> 0x20;
      uVar8 = uVar8 | uVar8 >> 0x10;
      uVar2 = (uint)uVar8 | (uint)(uVar8 >> 8);
      bVar12 = (byte)uVar2;
      if (uVar3 != uVar5) {
        uVar8 = uVar5;
        if ((uVar3 & 0x18) == 0) goto LAB_001d7700;
        goto LAB_001d76b0;
      }
    }
    if ((uVar2 & 0xff) != 0) {
      uVar2 = 0xffffbd00;
      goto LAB_001d7744;
    }
  }
  memcpy(param_8,__src,uVar3);
  uVar2 = 0;
LAB_001d7744:
  Aerox_CoreAPI_Mem_Free(__src);
  Aerox_CoreAPI_Mem_Free(lVar4);
  return (ulong)uVar2;
}


