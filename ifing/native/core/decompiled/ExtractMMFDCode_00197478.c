
void ExtractMMFDCode(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined *puVar8;
  byte bVar9;
  long lVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 local_3ae8;
  undefined1 auStack_3ae0 [6408];
  int local_21d8;
  int local_21d4;
  undefined1 local_888 [64];
  undefined8 auStack_848 [248];
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  memset(local_888,0,0x800);
  memset(auStack_3ae0,0,0x3258);
  puVar8 = PTR_pMRCodeData_00226960;
  local_3ae8 = 0;
  MRCodeReadFeatures(param_2,*(undefined8 *)PTR_pMRCodeData_00226960,(long)&local_3ae8 + 4,
                     &local_3ae8);
  pcVar12 = *(char **)puVar8;
  if (*pcVar12 == '\0') {
    uVar6 = 0xffffffff;
  }
  else {
    iVar4 = (int)local_3ae8;
    iVar5 = local_3ae8._4_4_;
    FindFeatureDirMap(auStack_3ae0,*(undefined4 *)(pcVar12 + 4),*(undefined4 *)(pcVar12 + 8),pcVar12
                      ,*pcVar12,local_3ae8._4_4_,local_3ae8 & 0xffffffff);
    local_3ae8 = CONCAT44((iVar5 + local_21d8 * 2) / 3,(iVar4 + local_21d4 * 2) / 3);
    MakeMRCode_CoreMode(pcVar12,local_888);
    MO_ModifiedZMUV(local_888,local_888,0x200);
    lVar7 = 0;
    puVar8 = PTR_MMFDTbl_00226958;
    do {
      lVar13 = 0;
      lVar14 = 0;
      lVar23 = 0;
      lVar24 = 0;
      lVar10 = 0;
      lVar15 = 0;
      lVar16 = 0;
      lVar29 = 0;
      lVar30 = 0;
      lVar19 = 0;
      lVar20 = 0;
      lVar21 = 0;
      lVar22 = 0;
      lVar17 = 0;
      lVar18 = 0;
      lVar37 = 0;
      lVar38 = 0;
      lVar27 = 0;
      lVar28 = 0;
      lVar39 = 0;
      lVar40 = 0;
      lVar25 = 0;
      lVar26 = 0;
      lVar41 = 0;
      lVar42 = 0;
      lVar33 = 0;
      lVar34 = 0;
      lVar35 = 0;
      lVar36 = 0;
      lVar31 = 0;
      lVar32 = 0;
      lVar43 = 0;
      lVar44 = 0;
      puVar11 = auStack_848;
      do {
        puVar1 = (undefined8 *)(puVar8 + lVar10);
        uVar45 = puVar1[1];
        uVar6 = *puVar1;
        uVar47 = puVar1[3];
        uVar46 = puVar1[2];
        lVar10 = lVar10 + 0x20;
        iVar4 = (int)puVar11[-5] * (int)(short)(char)((ulong)uVar6 >> 0x30);
        iVar5 = (int)((ulong)puVar11[-5] >> 0x20) * (int)(short)(char)((ulong)uVar6 >> 0x38);
        lVar17 = lVar17 + (int)puVar11[-2] * (int)(short)(char)((ulong)uVar45 >> 0x20);
        lVar18 = lVar18 + (int)((ulong)puVar11[-2] >> 0x20) *
                          (int)(short)(char)((ulong)uVar45 >> 0x28);
        lVar29 = lVar29 + iVar4;
        lVar30 = lVar30 + (int)(CONCAT26((short)((uint)iVar5 >> 0x10),CONCAT24((short)iVar5,iVar4))
                               >> 0x20);
        lVar37 = lVar37 + (int)puVar11[-1] * (int)(short)(char)((ulong)uVar45 >> 0x30);
        lVar38 = lVar38 + (int)((ulong)puVar11[-1] >> 0x20) *
                          (int)(short)(char)((ulong)uVar45 >> 0x38);
        iVar4 = (int)puVar11[3] * (int)(short)(char)((ulong)uVar46 >> 0x30);
        iVar5 = (int)((ulong)puVar11[3] >> 0x20) * (int)(short)(char)((ulong)uVar46 >> 0x38);
        lVar21 = lVar21 + (int)puVar11[-3] * (int)(short)(char)((ulong)uVar45 >> 0x10);
        lVar22 = lVar22 + (int)((ulong)puVar11[-3] >> 0x20) *
                          (int)(short)(char)((ulong)uVar45 >> 0x18);
        lVar19 = lVar19 + (int)puVar11[-4] * (int)(short)(char)uVar45;
        lVar20 = lVar20 + (int)((ulong)puVar11[-4] >> 0x20) * (int)(short)(char)((ulong)uVar45 >> 8)
        ;
        lVar15 = lVar15 + (int)puVar11[-6] * (int)(short)(char)((ulong)uVar6 >> 0x20);
        lVar16 = lVar16 + (int)((ulong)puVar11[-6] >> 0x20) *
                          (int)(short)(char)((ulong)uVar6 >> 0x28);
        lVar23 = lVar23 + (int)puVar11[-7] * (int)(short)(char)((ulong)uVar6 >> 0x10);
        lVar24 = lVar24 + (int)((ulong)puVar11[-7] >> 0x20) *
                          (int)(short)(char)((ulong)uVar6 >> 0x18);
        lVar13 = lVar13 + (int)puVar11[-8] * (int)(short)(char)uVar6;
        lVar14 = lVar14 + (int)((ulong)puVar11[-8] >> 0x20) * (int)(short)(char)((ulong)uVar6 >> 8);
        lVar31 = lVar31 + (int)puVar11[6] * (int)(short)(char)((ulong)uVar47 >> 0x20);
        lVar32 = lVar32 + (int)((ulong)puVar11[6] >> 0x20) *
                          (int)(short)(char)((ulong)uVar47 >> 0x28);
        lVar35 = lVar35 + (int)puVar11[5] * (int)(short)(char)((ulong)uVar47 >> 0x10);
        lVar36 = lVar36 + (int)((ulong)puVar11[5] >> 0x20) *
                          (int)(short)(char)((ulong)uVar47 >> 0x18);
        lVar43 = lVar43 + (int)puVar11[7] * (int)(short)(char)((ulong)uVar47 >> 0x30);
        lVar44 = lVar44 + (int)((ulong)puVar11[7] >> 0x20) *
                          (int)(short)(char)((ulong)uVar47 >> 0x38);
        lVar33 = lVar33 + (int)puVar11[4] * (int)(short)(char)uVar47;
        lVar34 = lVar34 + (int)((ulong)puVar11[4] >> 0x20) * (int)(short)(char)((ulong)uVar47 >> 8);
        lVar41 = lVar41 + iVar4;
        lVar42 = lVar42 + (int)(CONCAT26((short)((uint)iVar5 >> 0x10),CONCAT24((short)iVar5,iVar4))
                               >> 0x20);
        lVar25 = lVar25 + (int)puVar11[2] * (int)(short)(char)((ulong)uVar46 >> 0x20);
        lVar26 = lVar26 + (int)((ulong)puVar11[2] >> 0x20) *
                          (int)(short)(char)((ulong)uVar46 >> 0x28);
        lVar39 = lVar39 + (int)puVar11[1] * (int)(short)(char)((ulong)uVar46 >> 0x10);
        lVar40 = lVar40 + (int)((ulong)puVar11[1] >> 0x20) *
                          (int)(short)(char)((ulong)uVar46 >> 0x18);
        lVar27 = lVar27 + (int)*puVar11 * (int)(short)(char)uVar46;
        lVar28 = lVar28 + (int)((ulong)*puVar11 >> 0x20) * (int)(short)(char)((ulong)uVar46 >> 8);
        puVar11 = puVar11 + 0x10;
      } while (lVar10 != 0x200);
      puVar8 = puVar8 + 0x200;
      lVar10 = lVar27 + lVar13 + lVar33 + lVar19 + lVar25 + lVar15 + lVar31 + lVar17 +
               lVar39 + lVar23 + lVar35 + lVar21 + lVar41 + lVar29 + lVar43 + lVar37 +
               lVar28 + lVar14 + lVar34 + lVar20 + lVar26 + lVar16 + lVar32 + lVar18 +
               lVar40 + lVar24 + lVar36 + lVar22 + lVar42 + lVar30 + lVar44 + lVar38 >> 0xf;
      bVar9 = (byte)lVar10;
      bVar2 = -bVar9 | 0x80;
      if (-1 < lVar10) {
        bVar2 = bVar9;
      }
      *(byte *)(param_1 + lVar7) = bVar2;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x30);
    uVar6 = 0;
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


