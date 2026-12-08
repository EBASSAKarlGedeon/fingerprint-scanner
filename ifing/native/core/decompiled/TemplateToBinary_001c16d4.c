
undefined8 TemplateToBinary(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined1 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  int iVar30;
  int iVar31;
  undefined8 uVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  int iVar36;
  int iVar37;
  undefined8 uVar38;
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
  int iVar59;
  
  uVar7 = 0xffffff8e;
  if ((param_1 != (undefined8 *)0x0) && (param_2 != (undefined8 *)0x0)) {
    uVar7 = *param_1;
    param_2[1] = param_1[1];
    *param_2 = uVar7;
    uVar6 = (*(uint *)(param_1 + 1) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 1) & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    if (uVar6 != 0) {
      uVar15 = 0;
      uVar16 = 0x10;
      do {
        puVar2 = (undefined8 *)((long)param_2 + (long)(int)uVar16);
        puVar11 = (undefined8 *)(param_1[2] + uVar15 * 0x50);
        uVar7 = *puVar11;
        puVar2[1] = puVar11[1];
        *puVar2 = uVar7;
        uVar38 = puVar11[5];
        uVar35 = puVar11[4];
        uVar26 = puVar11[7];
        uVar7 = puVar11[6];
        uVar32 = puVar11[3];
        uVar29 = puVar11[2];
        puVar2[8] = puVar11[8];
        puVar2[5] = uVar38;
        puVar2[4] = uVar35;
        puVar2[7] = uVar26;
        puVar2[6] = uVar7;
        puVar2[3] = uVar32;
        puVar2[2] = uVar29;
        lVar14 = param_1[2] + uVar15 * 0x50;
        bVar18 = *(byte *)(lVar14 + 0x44);
        bVar17 = *(byte *)(lVar14 + 0x45);
        bVar19 = *(byte *)(lVar14 + 0x46);
        uVar4 = (uint)*(byte *)(lVar14 + 0x43) << 0x18;
        uVar5 = uVar4 | (uint)bVar18 << 0x10 | (uint)bVar17 << 8 | (uint)bVar19;
        memcpy((void *)((long)param_2 + (long)(int)(uVar16 + 0x48)),*(void **)(lVar14 + 0x48),
               (ulong)uVar5);
        uVar5 = uVar5 + uVar16 + 0x48;
        uVar10 = 0xff;
        *(undefined1 *)((long)puVar2 + 0x47) = 0;
        if ((-1 < (int)uVar16) && ((int)uVar16 < (int)uVar5)) {
          uVar9 = (ulong)uVar16;
          uVar16 = (uint)bVar19 + (uVar4 | (uint)bVar18 << 0x10 | (uint)bVar17 << 8) + 0x47;
          if (uVar16 < 7) {
            iVar23 = 0;
          }
          else {
            uVar1 = (ulong)uVar16 + 1;
            if (uVar16 < 0x1f) {
              iVar23 = 0;
              uVar13 = 0;
            }
            else {
              iVar23 = 0;
              iVar24 = 0;
              iVar25 = 0;
              iVar27 = 0;
              iVar34 = 0;
              iVar36 = 0;
              iVar37 = 0;
              iVar39 = 0;
              iVar28 = 0;
              iVar30 = 0;
              iVar31 = 0;
              iVar33 = 0;
              iVar40 = 0;
              iVar41 = 0;
              iVar42 = 0;
              iVar43 = 0;
              uVar13 = uVar1 & 0x1ffffffe0;
              iVar44 = 0;
              iVar45 = 0;
              iVar46 = 0;
              iVar47 = 0;
              iVar52 = 0;
              iVar53 = 0;
              iVar54 = 0;
              iVar55 = 0;
              puVar11 = (undefined8 *)((long)param_2 + uVar9 + 0x10);
              iVar48 = 0;
              iVar49 = 0;
              iVar50 = 0;
              iVar51 = 0;
              iVar56 = 0;
              iVar57 = 0;
              iVar58 = 0;
              iVar59 = 0;
              uVar12 = uVar13;
              do {
                uVar26 = puVar11[-1];
                uVar7 = puVar11[-2];
                uVar32 = puVar11[1];
                uVar29 = *puVar11;
                uVar12 = uVar12 - 0x20;
                puVar11 = puVar11 + 4;
                bVar19 = (byte)((ulong)uVar26 >> 0x28);
                bVar18 = (byte)((ulong)uVar7 >> 8);
                bVar20 = (byte)((ulong)uVar7 >> 0x28);
                bVar21 = (byte)((ulong)uVar32 >> 0x28);
                bVar17 = (byte)((ulong)uVar29 >> 8);
                bVar22 = (byte)((ulong)uVar29 >> 0x28);
                iVar40 = iVar40 + (CONCAT12(bVar19,(ushort)(byte)((ulong)uVar26 >> 0x20)) & 0xffff);
                iVar41 = iVar41 + (uint)bVar19;
                iVar42 = iVar42 + (uint)(byte)((ulong)uVar26 >> 0x30);
                iVar43 = iVar43 + (uint)(byte)((ulong)uVar26 >> 0x38);
                iVar28 = iVar28 + ((uint)uVar26 & 0xff);
                iVar30 = iVar30 + (uint)(byte)((ulong)uVar26 >> 8);
                iVar31 = iVar31 + (uint)(byte)((ulong)uVar26 >> 0x10);
                iVar33 = iVar33 + (uint)(byte)((ulong)uVar26 >> 0x18);
                iVar34 = iVar34 + (CONCAT12(bVar20,(ushort)(byte)((ulong)uVar7 >> 0x20)) & 0xffff);
                iVar36 = iVar36 + (uint)bVar20;
                iVar37 = iVar37 + (uint)(byte)((ulong)uVar7 >> 0x30);
                iVar39 = iVar39 + (uint)(byte)((ulong)uVar7 >> 0x38);
                iVar23 = iVar23 + ((CONCAT12(bVar18,(short)uVar7) & 0xff00ff) & 0xffff);
                iVar24 = iVar24 + (uint)bVar18;
                iVar25 = iVar25 + (uint)(byte)((ulong)uVar7 >> 0x10);
                iVar27 = iVar27 + (uint)(byte)((ulong)uVar7 >> 0x18);
                iVar56 = iVar56 + (CONCAT12(bVar21,(ushort)(byte)((ulong)uVar32 >> 0x20)) & 0xffff);
                iVar57 = iVar57 + (uint)bVar21;
                iVar58 = iVar58 + (uint)(byte)((ulong)uVar32 >> 0x30);
                iVar59 = iVar59 + (uint)(byte)((ulong)uVar32 >> 0x38);
                iVar48 = iVar48 + ((uint)uVar32 & 0xff);
                iVar49 = iVar49 + (uint)(byte)((ulong)uVar32 >> 8);
                iVar50 = iVar50 + (uint)(byte)((ulong)uVar32 >> 0x10);
                iVar51 = iVar51 + (uint)(byte)((ulong)uVar32 >> 0x18);
                iVar52 = iVar52 + (CONCAT12(bVar22,(ushort)(byte)((ulong)uVar29 >> 0x20)) & 0xffff);
                iVar53 = iVar53 + (uint)bVar22;
                iVar54 = iVar54 + (uint)(byte)((ulong)uVar29 >> 0x30);
                iVar55 = iVar55 + (uint)(byte)((ulong)uVar29 >> 0x38);
                iVar44 = iVar44 + ((CONCAT12(bVar17,(short)uVar29) & 0xff00ff) & 0xffff);
                iVar45 = iVar45 + (uint)bVar17;
                iVar46 = iVar46 + (uint)(byte)((ulong)uVar29 >> 0x10);
                iVar47 = iVar47 + (uint)(byte)((ulong)uVar29 >> 0x18);
              } while (uVar12 != 0);
              iVar23 = iVar44 + iVar23 + iVar48 + iVar28 + iVar52 + iVar34 + iVar56 + iVar40 +
                       iVar45 + iVar24 + iVar49 + iVar30 + iVar53 + iVar36 + iVar57 + iVar41 +
                       iVar46 + iVar25 + iVar50 + iVar31 + iVar54 + iVar37 + iVar58 + iVar42 +
                       iVar47 + iVar27 + iVar51 + iVar33 + iVar55 + iVar39 + iVar59 + iVar43;
              uVar10 = (undefined1)iVar23;
              if (uVar1 == uVar13) goto LAB_001c173c;
              if ((uVar1 & 0x18) == 0) {
                uVar9 = uVar13 + uVar9;
                goto LAB_001c1924;
              }
            }
            iVar25 = 0;
            iVar27 = 0;
            iVar28 = 0;
            iVar30 = 0;
            iVar31 = 0;
            iVar33 = 0;
            lVar3 = uVar13 + uVar9;
            iVar24 = 0;
            uVar12 = uVar1 & 0x1fffffff8;
            uVar9 = uVar12 + uVar9;
            lVar14 = uVar13 - uVar12;
            puVar11 = (undefined8 *)((long)param_2 + lVar3);
            do {
              uVar7 = *puVar11;
              lVar14 = lVar14 + 8;
              bVar18 = (byte)((ulong)uVar7 >> 8);
              bVar17 = (byte)((ulong)uVar7 >> 0x28);
              iVar28 = iVar28 + (CONCAT12(bVar17,(ushort)(byte)((ulong)uVar7 >> 0x20)) & 0xffff);
              iVar30 = iVar30 + (uint)bVar17;
              iVar31 = iVar31 + (uint)(byte)((ulong)uVar7 >> 0x30);
              iVar33 = iVar33 + (uint)(byte)((ulong)uVar7 >> 0x38);
              iVar23 = iVar23 + ((CONCAT12(bVar18,(short)uVar7) & 0xff00ff) & 0xffff);
              iVar24 = iVar24 + (uint)bVar18;
              iVar25 = iVar25 + (uint)(byte)((ulong)uVar7 >> 0x10);
              iVar27 = iVar27 + (uint)(byte)((ulong)uVar7 >> 0x18);
              puVar11 = puVar11 + 1;
            } while (lVar14 != 0);
            iVar23 = iVar23 + iVar28 + iVar24 + iVar30 + iVar25 + iVar31 + iVar27 + iVar33;
            uVar10 = (undefined1)iVar23;
            if (uVar1 == uVar12) goto LAB_001c173c;
          }
LAB_001c1924:
          pbVar8 = (byte *)((long)param_2 + uVar9);
          do {
            uVar16 = (int)uVar9 + 1;
            uVar9 = (ulong)uVar16;
            iVar23 = iVar23 + (uint)*pbVar8;
            uVar10 = (undefined1)iVar23;
            pbVar8 = pbVar8 + 1;
          } while ((int)uVar16 < (int)uVar5);
        }
LAB_001c173c:
        uVar15 = uVar15 + 1;
        *(undefined1 *)((long)puVar2 + 0x47) = uVar10;
        uVar16 = uVar5;
      } while (uVar15 != uVar6);
    }
    uVar7 = 0;
  }
  return uVar7;
}


