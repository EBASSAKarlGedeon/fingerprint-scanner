
void Aerox_CoreAPI_Mem_Enc(void)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar14;
  byte bVar18;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  int iVar19;
  byte bVar23;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  int iVar24;
  byte bVar28;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  int iVar29;
  int iVar30;
  int iVar34;
  int iVar36;
  undefined8 uVar35;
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
  int iVar57;
  int iVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  
  pbVar4 = DAT_0026c310;
  uVar9 = DAT_0026c308;
  if ((int)DAT_0026c308 < 1 || DAT_0026c310 == (byte *)0x0) {
    return;
  }
  if (4 < DAT_0026c308) {
    iVar11 = DAT_0026c308 - 4;
    iVar10 = iVar11;
    if (iVar11 < 5) {
      iVar10 = 4;
    }
    if ((int)DAT_0026c308 < 0x21) {
      iVar10 = 0;
      pbVar3 = DAT_0026c310;
    }
    else {
      uVar1 = (iVar10 - 1U >> 2) + 1;
      uVar7 = (ulong)uVar1;
      if ((int)DAT_0026c308 < 0x41) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar7 & 0x7ffffff0;
        uVar8 = uVar5;
        pbVar3 = DAT_0026c310;
        do {
          bVar13 = pbVar3[1];
          bVar15 = pbVar3[5];
          bVar16 = pbVar3[9];
          bVar17 = pbVar3[0xd];
          bVar18 = pbVar3[0x11];
          bVar20 = pbVar3[0x15];
          bVar21 = pbVar3[0x19];
          bVar22 = pbVar3[0x1d];
          bVar23 = pbVar3[0x21];
          bVar25 = pbVar3[0x25];
          bVar26 = pbVar3[0x29];
          bVar27 = pbVar3[0x2d];
          bVar28 = pbVar3[0x31];
          bVar31 = pbVar3[0x35];
          bVar32 = pbVar3[0x39];
          bVar33 = pbVar3[0x3d];
          uVar8 = uVar8 - 0x10;
          *pbVar3 = ~*pbVar3;
          pbVar3[1] = pbVar3[2];
          pbVar3[2] = bVar13;
          pbVar3[3] = ~pbVar3[3];
          pbVar3[4] = ~pbVar3[4];
          pbVar3[5] = pbVar3[6];
          pbVar3[6] = bVar15;
          pbVar3[7] = ~pbVar3[7];
          pbVar3[8] = ~pbVar3[8];
          pbVar3[9] = pbVar3[10];
          pbVar3[10] = bVar16;
          pbVar3[0xb] = ~pbVar3[0xb];
          pbVar3[0xc] = ~pbVar3[0xc];
          pbVar3[0xd] = pbVar3[0xe];
          pbVar3[0xe] = bVar17;
          pbVar3[0xf] = ~pbVar3[0xf];
          pbVar3[0x10] = ~pbVar3[0x10];
          pbVar3[0x11] = pbVar3[0x12];
          pbVar3[0x12] = bVar18;
          pbVar3[0x13] = ~pbVar3[0x13];
          pbVar3[0x14] = ~pbVar3[0x14];
          pbVar3[0x15] = pbVar3[0x16];
          pbVar3[0x16] = bVar20;
          pbVar3[0x17] = ~pbVar3[0x17];
          pbVar3[0x18] = ~pbVar3[0x18];
          pbVar3[0x19] = pbVar3[0x1a];
          pbVar3[0x1a] = bVar21;
          pbVar3[0x1b] = ~pbVar3[0x1b];
          pbVar3[0x1c] = ~pbVar3[0x1c];
          pbVar3[0x1d] = pbVar3[0x1e];
          pbVar3[0x1e] = bVar22;
          pbVar3[0x1f] = ~pbVar3[0x1f];
          pbVar3[0x20] = ~pbVar3[0x20];
          pbVar3[0x21] = pbVar3[0x22];
          pbVar3[0x22] = bVar23;
          pbVar3[0x23] = ~pbVar3[0x23];
          pbVar3[0x24] = ~pbVar3[0x24];
          pbVar3[0x25] = pbVar3[0x26];
          pbVar3[0x26] = bVar25;
          pbVar3[0x27] = ~pbVar3[0x27];
          pbVar3[0x28] = ~pbVar3[0x28];
          pbVar3[0x29] = pbVar3[0x2a];
          pbVar3[0x2a] = bVar26;
          pbVar3[0x2b] = ~pbVar3[0x2b];
          pbVar3[0x2c] = ~pbVar3[0x2c];
          pbVar3[0x2d] = pbVar3[0x2e];
          pbVar3[0x2e] = bVar27;
          pbVar3[0x2f] = ~pbVar3[0x2f];
          pbVar3[0x30] = ~pbVar3[0x30];
          pbVar3[0x31] = pbVar3[0x32];
          pbVar3[0x32] = bVar28;
          pbVar3[0x33] = ~pbVar3[0x33];
          pbVar3[0x34] = ~pbVar3[0x34];
          pbVar3[0x35] = pbVar3[0x36];
          pbVar3[0x36] = bVar31;
          pbVar3[0x37] = ~pbVar3[0x37];
          pbVar3[0x38] = ~pbVar3[0x38];
          pbVar3[0x39] = pbVar3[0x3a];
          pbVar3[0x3a] = bVar32;
          pbVar3[0x3b] = ~pbVar3[0x3b];
          pbVar3[0x3c] = ~pbVar3[0x3c];
          pbVar3[0x3d] = pbVar3[0x3e];
          pbVar3[0x3e] = bVar33;
          pbVar3[0x3f] = ~pbVar3[0x3f];
          pbVar3 = pbVar3 + 0x40;
        } while (uVar8 != 0);
        if (uVar5 == uVar7) goto LAB_001c0b94;
        if ((uVar1 >> 3 & 1) == 0) {
          iVar10 = (int)uVar5 << 2;
          pbVar3 = pbVar4 + uVar5 * 4;
          goto LAB_001c0b5c;
        }
      }
      uVar8 = uVar7 & 0x7ffffff8;
      pbVar2 = pbVar4 + uVar5 * 4;
      pbVar3 = pbVar4 + uVar8 * 4;
      iVar10 = (int)uVar8 << 2;
      lVar6 = uVar5 - uVar8;
      do {
        bVar13 = pbVar2[1];
        bVar15 = pbVar2[5];
        bVar16 = pbVar2[9];
        bVar17 = pbVar2[0xd];
        bVar18 = pbVar2[0x11];
        bVar20 = pbVar2[0x15];
        bVar21 = pbVar2[0x19];
        bVar22 = pbVar2[0x1d];
        lVar6 = lVar6 + 8;
        *pbVar2 = ~*pbVar2;
        pbVar2[1] = pbVar2[2];
        pbVar2[2] = bVar13;
        pbVar2[3] = ~pbVar2[3];
        pbVar2[4] = ~pbVar2[4];
        pbVar2[5] = pbVar2[6];
        pbVar2[6] = bVar15;
        pbVar2[7] = ~pbVar2[7];
        pbVar2[8] = ~pbVar2[8];
        pbVar2[9] = pbVar2[10];
        pbVar2[10] = bVar16;
        pbVar2[0xb] = ~pbVar2[0xb];
        pbVar2[0xc] = ~pbVar2[0xc];
        pbVar2[0xd] = pbVar2[0xe];
        pbVar2[0xe] = bVar17;
        pbVar2[0xf] = ~pbVar2[0xf];
        pbVar2[0x10] = ~pbVar2[0x10];
        pbVar2[0x11] = pbVar2[0x12];
        pbVar2[0x12] = bVar18;
        pbVar2[0x13] = ~pbVar2[0x13];
        pbVar2[0x14] = ~pbVar2[0x14];
        pbVar2[0x15] = pbVar2[0x16];
        pbVar2[0x16] = bVar20;
        pbVar2[0x17] = ~pbVar2[0x17];
        pbVar2[0x18] = ~pbVar2[0x18];
        pbVar2[0x19] = pbVar2[0x1a];
        pbVar2[0x1a] = bVar21;
        pbVar2[0x1b] = ~pbVar2[0x1b];
        pbVar2[0x1c] = ~pbVar2[0x1c];
        pbVar2[0x1d] = pbVar2[0x1e];
        pbVar2[0x1e] = bVar22;
        pbVar2[0x1f] = ~pbVar2[0x1f];
        pbVar2 = pbVar2 + 0x20;
      } while (lVar6 != 0);
      if (uVar8 == uVar7) goto LAB_001c0b94;
    }
LAB_001c0b5c:
    do {
      iVar10 = iVar10 + 4;
      bVar13 = pbVar3[1];
      pbVar3[1] = pbVar3[2];
      pbVar3[2] = bVar13;
      *pbVar3 = ~*pbVar3;
      pbVar3[3] = ~pbVar3[3];
      pbVar3 = pbVar3 + 4;
    } while (iVar10 < iVar11);
  }
LAB_001c0b94:
  uVar1 = uVar9;
  if ((int)uVar9 < 2) {
    uVar1 = 1;
  }
  uVar7 = (ulong)uVar1;
  if ((int)uVar9 < 8) {
    uVar5 = 0;
    uVar9 = 0;
  }
  else {
    if ((int)uVar9 < 0x20) {
      uVar9 = 0;
      uVar8 = 0;
    }
    else {
      iVar10 = 0;
      iVar11 = 0;
      iVar12 = 0;
      iVar14 = 0;
      iVar34 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      uVar5 = uVar7 & 0x7fffffe0;
      iVar19 = 0;
      iVar24 = 0;
      iVar30 = 0;
      iVar29 = 0;
      iVar39 = 0;
      iVar40 = 0;
      iVar41 = 0;
      iVar42 = 0;
      pbVar3 = pbVar4 + 0x10;
      iVar43 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar46 = 0;
      iVar51 = 0;
      iVar52 = 0;
      iVar53 = 0;
      iVar54 = 0;
      iVar47 = 0;
      iVar48 = 0;
      iVar49 = 0;
      iVar50 = 0;
      iVar55 = 0;
      iVar56 = 0;
      iVar57 = 0;
      iVar58 = 0;
      uVar8 = uVar5;
      do {
        uVar59 = *(undefined8 *)(pbVar3 + -8);
        uVar35 = *(undefined8 *)(pbVar3 + -0x10);
        uVar61 = *(undefined8 *)(pbVar3 + 8);
        uVar60 = *(undefined8 *)pbVar3;
        uVar8 = uVar8 - 0x20;
        pbVar3 = pbVar3 + 0x20;
        bVar16 = (byte)((ulong)uVar59 >> 0x28);
        bVar13 = (byte)((ulong)uVar35 >> 8);
        bVar17 = (byte)((ulong)uVar35 >> 0x28);
        bVar18 = (byte)((ulong)uVar61 >> 0x28);
        bVar15 = (byte)((ulong)uVar60 >> 8);
        bVar20 = (byte)((ulong)uVar60 >> 0x28);
        iVar39 = iVar39 + (CONCAT12(bVar16,(ushort)(byte)((ulong)uVar59 >> 0x20)) & 0xffff);
        iVar40 = iVar40 + (uint)bVar16;
        iVar41 = iVar41 + (uint)(byte)((ulong)uVar59 >> 0x30);
        iVar42 = iVar42 + (uint)(byte)((ulong)uVar59 >> 0x38);
        iVar19 = iVar19 + ((uint)uVar59 & 0xff);
        iVar24 = iVar24 + (uint)(byte)((ulong)uVar59 >> 8);
        iVar30 = iVar30 + (uint)(byte)((ulong)uVar59 >> 0x10);
        iVar29 = iVar29 + (uint)(byte)((ulong)uVar59 >> 0x18);
        iVar34 = iVar34 + (CONCAT12(bVar17,(ushort)(byte)((ulong)uVar35 >> 0x20)) & 0xffff);
        iVar36 = iVar36 + (uint)bVar17;
        iVar37 = iVar37 + (uint)(byte)((ulong)uVar35 >> 0x30);
        iVar38 = iVar38 + (uint)(byte)((ulong)uVar35 >> 0x38);
        iVar10 = iVar10 + ((CONCAT12(bVar13,(short)uVar35) & 0xff00ff) & 0xffff);
        iVar11 = iVar11 + (uint)bVar13;
        iVar12 = iVar12 + (uint)(byte)((ulong)uVar35 >> 0x10);
        iVar14 = iVar14 + (uint)(byte)((ulong)uVar35 >> 0x18);
        iVar55 = iVar55 + (CONCAT12(bVar18,(ushort)(byte)((ulong)uVar61 >> 0x20)) & 0xffff);
        iVar56 = iVar56 + (uint)bVar18;
        iVar57 = iVar57 + (uint)(byte)((ulong)uVar61 >> 0x30);
        iVar58 = iVar58 + (uint)(byte)((ulong)uVar61 >> 0x38);
        iVar47 = iVar47 + ((uint)uVar61 & 0xff);
        iVar48 = iVar48 + (uint)(byte)((ulong)uVar61 >> 8);
        iVar49 = iVar49 + (uint)(byte)((ulong)uVar61 >> 0x10);
        iVar50 = iVar50 + (uint)(byte)((ulong)uVar61 >> 0x18);
        iVar51 = iVar51 + (CONCAT12(bVar20,(ushort)(byte)((ulong)uVar60 >> 0x20)) & 0xffff);
        iVar52 = iVar52 + (uint)bVar20;
        iVar53 = iVar53 + (uint)(byte)((ulong)uVar60 >> 0x30);
        iVar54 = iVar54 + (uint)(byte)((ulong)uVar60 >> 0x38);
        iVar43 = iVar43 + ((CONCAT12(bVar15,(short)uVar60) & 0xff00ff) & 0xffff);
        iVar44 = iVar44 + (uint)bVar15;
        iVar45 = iVar45 + (uint)(byte)((ulong)uVar60 >> 0x10);
        iVar46 = iVar46 + (uint)(byte)((ulong)uVar60 >> 0x18);
      } while (uVar8 != 0);
      uVar9 = iVar43 + iVar10 + iVar47 + iVar19 + iVar51 + iVar34 + iVar55 + iVar39 +
              iVar44 + iVar11 + iVar48 + iVar24 + iVar52 + iVar36 + iVar56 + iVar40 +
              iVar45 + iVar12 + iVar49 + iVar30 + iVar53 + iVar37 + iVar57 + iVar41 +
              iVar46 + iVar14 + iVar50 + iVar29 + iVar54 + iVar38 + iVar58 + iVar42;
      if (uVar5 == uVar7) goto LAB_001c0cc4;
      uVar8 = uVar5;
      if ((uVar1 & 0x18) == 0) goto LAB_001c0cac;
    }
    iVar11 = 0;
    iVar12 = 0;
    iVar14 = 0;
    iVar19 = 0;
    iVar24 = 0;
    iVar30 = 0;
    uVar5 = uVar7 & 0x7ffffff8;
    iVar10 = 0;
    lVar6 = uVar8 - uVar5;
    pbVar3 = pbVar4 + uVar8;
    do {
      uVar35 = *(undefined8 *)pbVar3;
      lVar6 = lVar6 + 8;
      bVar13 = (byte)((ulong)uVar35 >> 8);
      bVar15 = (byte)((ulong)uVar35 >> 0x28);
      iVar14 = iVar14 + (CONCAT12(bVar15,(ushort)(byte)((ulong)uVar35 >> 0x20)) & 0xffff);
      iVar19 = iVar19 + (uint)bVar15;
      iVar24 = iVar24 + (uint)(byte)((ulong)uVar35 >> 0x30);
      iVar30 = iVar30 + (uint)(byte)((ulong)uVar35 >> 0x38);
      uVar9 = uVar9 + ((CONCAT12(bVar13,(short)uVar35) & 0xff00ff) & 0xffff);
      iVar10 = iVar10 + (uint)bVar13;
      iVar11 = iVar11 + (uint)(byte)((ulong)uVar35 >> 0x10);
      iVar12 = iVar12 + (uint)(byte)((ulong)uVar35 >> 0x18);
      pbVar3 = pbVar3 + 8;
    } while (lVar6 != 0);
    uVar9 = uVar9 + iVar14 + iVar10 + iVar19 + iVar11 + iVar24 + iVar12 + iVar30;
    if (uVar5 == uVar7) goto LAB_001c0cc4;
  }
LAB_001c0cac:
  lVar6 = uVar7 - uVar5;
  pbVar4 = pbVar4 + uVar5;
  do {
    lVar6 = lVar6 + -1;
    uVar9 = uVar9 + *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (lVar6 != 0);
LAB_001c0cc4:
  DAT_0026c330 = ~uVar9;
  return;
}


