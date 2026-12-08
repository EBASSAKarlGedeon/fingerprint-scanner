
void ProjectionMMFDTbl(long param_1,long param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  byte bVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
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
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  
  lVar5 = 0;
  puVar6 = PTR_MMFDTbl_00226958;
  do {
    lVar10 = 0;
    lVar11 = 0;
    lVar20 = 0;
    lVar21 = 0;
    lVar8 = 0;
    lVar12 = 0;
    lVar13 = 0;
    lVar26 = 0;
    lVar27 = 0;
    lVar16 = 0;
    lVar17 = 0;
    lVar18 = 0;
    lVar19 = 0;
    lVar14 = 0;
    lVar15 = 0;
    lVar34 = 0;
    lVar35 = 0;
    lVar24 = 0;
    lVar25 = 0;
    lVar36 = 0;
    lVar37 = 0;
    lVar22 = 0;
    lVar23 = 0;
    lVar38 = 0;
    lVar39 = 0;
    lVar30 = 0;
    lVar31 = 0;
    lVar32 = 0;
    lVar33 = 0;
    lVar28 = 0;
    lVar29 = 0;
    lVar40 = 0;
    lVar41 = 0;
    puVar9 = (undefined8 *)(param_2 + 0x40);
    do {
      puVar1 = (undefined8 *)(puVar6 + lVar8);
      uVar43 = puVar1[1];
      uVar42 = *puVar1;
      uVar45 = puVar1[3];
      uVar44 = puVar1[2];
      lVar8 = lVar8 + 0x20;
      iVar3 = (int)puVar9[-5] * (int)(short)(char)((ulong)uVar42 >> 0x30);
      iVar4 = (int)((ulong)puVar9[-5] >> 0x20) * (int)(short)(char)((ulong)uVar42 >> 0x38);
      lVar14 = lVar14 + (int)puVar9[-2] * (int)(short)(char)((ulong)uVar43 >> 0x20);
      lVar15 = lVar15 + (int)((ulong)puVar9[-2] >> 0x20) * (int)(short)(char)((ulong)uVar43 >> 0x28)
      ;
      lVar26 = lVar26 + iVar3;
      lVar27 = lVar27 + (int)(CONCAT26((short)((uint)iVar4 >> 0x10),CONCAT24((short)iVar4,iVar3)) >>
                             0x20);
      lVar34 = lVar34 + (int)puVar9[-1] * (int)(short)(char)((ulong)uVar43 >> 0x30);
      lVar35 = lVar35 + (int)((ulong)puVar9[-1] >> 0x20) * (int)(short)(char)((ulong)uVar43 >> 0x38)
      ;
      iVar3 = (int)puVar9[3] * (int)(short)(char)((ulong)uVar44 >> 0x30);
      iVar4 = (int)((ulong)puVar9[3] >> 0x20) * (int)(short)(char)((ulong)uVar44 >> 0x38);
      lVar18 = lVar18 + (int)puVar9[-3] * (int)(short)(char)((ulong)uVar43 >> 0x10);
      lVar19 = lVar19 + (int)((ulong)puVar9[-3] >> 0x20) * (int)(short)(char)((ulong)uVar43 >> 0x18)
      ;
      lVar16 = lVar16 + (int)puVar9[-4] * (int)(short)(char)uVar43;
      lVar17 = lVar17 + (int)((ulong)puVar9[-4] >> 0x20) * (int)(short)(char)((ulong)uVar43 >> 8);
      lVar12 = lVar12 + (int)puVar9[-6] * (int)(short)(char)((ulong)uVar42 >> 0x20);
      lVar13 = lVar13 + (int)((ulong)puVar9[-6] >> 0x20) * (int)(short)(char)((ulong)uVar42 >> 0x28)
      ;
      lVar20 = lVar20 + (int)puVar9[-7] * (int)(short)(char)((ulong)uVar42 >> 0x10);
      lVar21 = lVar21 + (int)((ulong)puVar9[-7] >> 0x20) * (int)(short)(char)((ulong)uVar42 >> 0x18)
      ;
      lVar10 = lVar10 + (int)puVar9[-8] * (int)(short)(char)uVar42;
      lVar11 = lVar11 + (int)((ulong)puVar9[-8] >> 0x20) * (int)(short)(char)((ulong)uVar42 >> 8);
      lVar28 = lVar28 + (int)puVar9[6] * (int)(short)(char)((ulong)uVar45 >> 0x20);
      lVar29 = lVar29 + (int)((ulong)puVar9[6] >> 0x20) * (int)(short)(char)((ulong)uVar45 >> 0x28);
      lVar32 = lVar32 + (int)puVar9[5] * (int)(short)(char)((ulong)uVar45 >> 0x10);
      lVar33 = lVar33 + (int)((ulong)puVar9[5] >> 0x20) * (int)(short)(char)((ulong)uVar45 >> 0x18);
      lVar40 = lVar40 + (int)puVar9[7] * (int)(short)(char)((ulong)uVar45 >> 0x30);
      lVar41 = lVar41 + (int)((ulong)puVar9[7] >> 0x20) * (int)(short)(char)((ulong)uVar45 >> 0x38);
      lVar30 = lVar30 + (int)puVar9[4] * (int)(short)(char)uVar45;
      lVar31 = lVar31 + (int)((ulong)puVar9[4] >> 0x20) * (int)(short)(char)((ulong)uVar45 >> 8);
      lVar38 = lVar38 + iVar3;
      lVar39 = lVar39 + (int)(CONCAT26((short)((uint)iVar4 >> 0x10),CONCAT24((short)iVar4,iVar3)) >>
                             0x20);
      lVar22 = lVar22 + (int)puVar9[2] * (int)(short)(char)((ulong)uVar44 >> 0x20);
      lVar23 = lVar23 + (int)((ulong)puVar9[2] >> 0x20) * (int)(short)(char)((ulong)uVar44 >> 0x28);
      lVar36 = lVar36 + (int)puVar9[1] * (int)(short)(char)((ulong)uVar44 >> 0x10);
      lVar37 = lVar37 + (int)((ulong)puVar9[1] >> 0x20) * (int)(short)(char)((ulong)uVar44 >> 0x18);
      lVar24 = lVar24 + (int)*puVar9 * (int)(short)(char)uVar44;
      lVar25 = lVar25 + (int)((ulong)*puVar9 >> 0x20) * (int)(short)(char)((ulong)uVar44 >> 8);
      puVar9 = puVar9 + 0x10;
    } while (lVar8 != 0x200);
    puVar6 = puVar6 + 0x200;
    lVar8 = lVar24 + lVar10 + lVar30 + lVar16 + lVar22 + lVar12 + lVar28 + lVar14 +
            lVar36 + lVar20 + lVar32 + lVar18 + lVar38 + lVar26 + lVar40 + lVar34 +
            lVar25 + lVar11 + lVar31 + lVar17 + lVar23 + lVar13 + lVar29 + lVar15 +
            lVar37 + lVar21 + lVar33 + lVar19 + lVar39 + lVar27 + lVar41 + lVar35 >> 0xf;
    bVar7 = (byte)lVar8;
    bVar2 = -bVar7 | 0x80;
    if (-1 < lVar8) {
      bVar2 = bVar7;
    }
    *(byte *)(param_1 + lVar5) = bVar2;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x30);
  return;
}


