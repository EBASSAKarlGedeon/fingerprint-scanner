
undefined8 BinaryToTemplate(char *param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  ulong uVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  int iVar32;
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
  
  if (param_1 == (char *)0x0) {
    return 0xffffff8e;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 0xffffff8e;
  }
  if (((*param_1 == 'A') && (param_1[1] == 'F')) && (param_1[2] == 'T')) {
    uVar8 = *(undefined8 *)param_1;
    param_2[1] = *(undefined8 *)(param_1 + 8);
    *param_2 = uVar8;
    if (((param_1[0x10] == 'A') && (param_1[0x11] == 'T')) && (param_1[0x12] == 'D')) {
      iVar23 = 0x10;
    }
    else {
      if (param_1[0xc] != 'A') {
        return 0xffffff8d;
      }
      if (param_1[0xd] != 'T') {
        return 0xffffff8d;
      }
      if (param_1[0xe] != 'D') {
        return 0xffffff8d;
      }
      iVar23 = 0xc;
    }
    uVar7 = (*(uint *)((long)param_2 + 4) & 0xff00ff00) >> 8 |
            (*(uint *)((long)param_2 + 4) & 0xff00ff) << 8;
    uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
    if ((0x57 < uVar7) && ((int)uVar7 < 0xfa01)) {
      uVar7 = (*(uint *)(param_2 + 1) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 1) & 0xff00ff) << 8;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      if (uVar7 - 5 < 0xfffffffc) {
LAB_001c1a48:
        uVar8 = 0xffffff8d;
      }
      else {
        uVar10 = 0;
        do {
          uVar15 = (ulong)iVar23;
          pcVar13 = param_1 + uVar15;
          uVar8 = *(undefined8 *)pcVar13;
          puVar3 = (undefined8 *)(param_2[2] + uVar10 * 0x50);
          puVar3[1] = *(undefined8 *)(pcVar13 + 8);
          *puVar3 = uVar8;
          uVar38 = *(undefined8 *)(pcVar13 + 0x28);
          uVar35 = *(undefined8 *)(pcVar13 + 0x20);
          uVar25 = *(undefined8 *)(pcVar13 + 0x38);
          uVar8 = *(undefined8 *)(pcVar13 + 0x30);
          uVar31 = *(undefined8 *)(pcVar13 + 0x18);
          uVar28 = *(undefined8 *)(pcVar13 + 0x10);
          puVar3[8] = *(undefined8 *)(pcVar13 + 0x40);
          puVar3[5] = uVar38;
          puVar3[4] = uVar35;
          puVar3[7] = uVar25;
          puVar3[6] = uVar8;
          puVar3[3] = uVar31;
          puVar3[2] = uVar28;
          lVar12 = param_2[2] + uVar10 * 0x50;
          bVar17 = *(byte *)(lVar12 + 0x44);
          bVar16 = *(byte *)(lVar12 + 0x45);
          bVar18 = *(byte *)(lVar12 + 0x46);
          uVar6 = (uint)*(byte *)(lVar12 + 0x43) << 0x18;
          uVar22 = uVar6 | (uint)bVar17 << 0x10 | (uint)bVar16 << 8 | (uint)bVar18;
          if (uVar22 - 0x3e81 < 0xffffc180) goto LAB_001c1a48;
          memcpy(*(void **)(lVar12 + 0x48),param_1 + (iVar23 + 0x48),(ulong)uVar22);
          bVar5 = pcVar13[0x47];
          iVar2 = uVar22 + iVar23 + 0x48;
          uVar22 = 0xff;
          pcVar13[0x47] = '\0';
          if ((-1 < iVar23) && (iVar23 < iVar2)) {
            uVar6 = (uint)bVar18 + (uVar6 | (uint)bVar17 << 0x10 | (uint)bVar16 << 8) + 0x47;
            if (uVar6 < 7) {
              uVar22 = 0;
            }
            else {
              uVar1 = (ulong)uVar6 + 1;
              if (uVar6 < 0x1f) {
                uVar22 = 0;
                uVar11 = 0;
              }
              else {
                iVar23 = 0;
                iVar24 = 0;
                iVar26 = 0;
                iVar27 = 0;
                iVar34 = 0;
                iVar36 = 0;
                iVar37 = 0;
                iVar39 = 0;
                iVar29 = 0;
                iVar30 = 0;
                iVar33 = 0;
                iVar32 = 0;
                iVar40 = 0;
                iVar41 = 0;
                iVar42 = 0;
                iVar43 = 0;
                uVar11 = uVar1 & 0x1ffffffe0;
                iVar44 = 0;
                iVar45 = 0;
                iVar46 = 0;
                iVar47 = 0;
                iVar52 = 0;
                iVar53 = 0;
                iVar54 = 0;
                iVar55 = 0;
                pcVar13 = param_1 + uVar15 + 0x10;
                iVar48 = 0;
                iVar49 = 0;
                iVar50 = 0;
                iVar51 = 0;
                iVar56 = 0;
                iVar57 = 0;
                iVar58 = 0;
                iVar59 = 0;
                uVar14 = uVar11;
                do {
                  uVar25 = *(undefined8 *)(pcVar13 + -8);
                  uVar8 = *(undefined8 *)(pcVar13 + -0x10);
                  uVar31 = *(undefined8 *)(pcVar13 + 8);
                  uVar28 = *(undefined8 *)pcVar13;
                  uVar14 = uVar14 - 0x20;
                  pcVar13 = pcVar13 + 0x20;
                  bVar18 = (byte)((ulong)uVar25 >> 0x28);
                  bVar17 = (byte)((ulong)uVar8 >> 8);
                  bVar19 = (byte)((ulong)uVar8 >> 0x28);
                  bVar20 = (byte)((ulong)uVar31 >> 0x28);
                  bVar16 = (byte)((ulong)uVar28 >> 8);
                  bVar21 = (byte)((ulong)uVar28 >> 0x28);
                  iVar40 = iVar40 + (CONCAT12(bVar18,(ushort)(byte)((ulong)uVar25 >> 0x20)) & 0xffff
                                    );
                  iVar41 = iVar41 + (uint)bVar18;
                  iVar42 = iVar42 + (uint)(byte)((ulong)uVar25 >> 0x30);
                  iVar43 = iVar43 + (uint)(byte)((ulong)uVar25 >> 0x38);
                  iVar29 = iVar29 + ((uint)uVar25 & 0xff);
                  iVar30 = iVar30 + (uint)(byte)((ulong)uVar25 >> 8);
                  iVar33 = iVar33 + (uint)(byte)((ulong)uVar25 >> 0x10);
                  iVar32 = iVar32 + (uint)(byte)((ulong)uVar25 >> 0x18);
                  iVar34 = iVar34 + (CONCAT12(bVar19,(ushort)(byte)((ulong)uVar8 >> 0x20)) & 0xffff)
                  ;
                  iVar36 = iVar36 + (uint)bVar19;
                  iVar37 = iVar37 + (uint)(byte)((ulong)uVar8 >> 0x30);
                  iVar39 = iVar39 + (uint)(byte)((ulong)uVar8 >> 0x38);
                  iVar23 = iVar23 + ((CONCAT12(bVar17,(short)uVar8) & 0xff00ff) & 0xffff);
                  iVar24 = iVar24 + (uint)bVar17;
                  iVar26 = iVar26 + (uint)(byte)((ulong)uVar8 >> 0x10);
                  iVar27 = iVar27 + (uint)(byte)((ulong)uVar8 >> 0x18);
                  iVar56 = iVar56 + (CONCAT12(bVar20,(ushort)(byte)((ulong)uVar31 >> 0x20)) & 0xffff
                                    );
                  iVar57 = iVar57 + (uint)bVar20;
                  iVar58 = iVar58 + (uint)(byte)((ulong)uVar31 >> 0x30);
                  iVar59 = iVar59 + (uint)(byte)((ulong)uVar31 >> 0x38);
                  iVar48 = iVar48 + ((uint)uVar31 & 0xff);
                  iVar49 = iVar49 + (uint)(byte)((ulong)uVar31 >> 8);
                  iVar50 = iVar50 + (uint)(byte)((ulong)uVar31 >> 0x10);
                  iVar51 = iVar51 + (uint)(byte)((ulong)uVar31 >> 0x18);
                  iVar52 = iVar52 + (CONCAT12(bVar21,(ushort)(byte)((ulong)uVar28 >> 0x20)) & 0xffff
                                    );
                  iVar53 = iVar53 + (uint)bVar21;
                  iVar54 = iVar54 + (uint)(byte)((ulong)uVar28 >> 0x30);
                  iVar55 = iVar55 + (uint)(byte)((ulong)uVar28 >> 0x38);
                  iVar44 = iVar44 + ((CONCAT12(bVar16,(short)uVar28) & 0xff00ff) & 0xffff);
                  iVar45 = iVar45 + (uint)bVar16;
                  iVar46 = iVar46 + (uint)(byte)((ulong)uVar28 >> 0x10);
                  iVar47 = iVar47 + (uint)(byte)((ulong)uVar28 >> 0x18);
                } while (uVar14 != 0);
                uVar22 = iVar44 + iVar23 + iVar48 + iVar29 + iVar52 + iVar34 + iVar56 + iVar40 +
                         iVar45 + iVar24 + iVar49 + iVar30 + iVar53 + iVar36 + iVar57 + iVar41 +
                         iVar46 + iVar26 + iVar50 + iVar33 + iVar54 + iVar37 + iVar58 + iVar42 +
                         iVar47 + iVar27 + iVar51 + iVar32 + iVar55 + iVar39 + iVar59 + iVar43;
                if (uVar1 == uVar11) goto LAB_001c1ca4;
                if ((uVar1 & 0x18) == 0) {
                  uVar15 = uVar11 + uVar15;
                  goto LAB_001c1c8c;
                }
              }
              iVar24 = 0;
              iVar26 = 0;
              iVar27 = 0;
              iVar29 = 0;
              iVar30 = 0;
              iVar33 = 0;
              lVar4 = uVar11 + uVar15;
              iVar23 = 0;
              uVar14 = uVar1 & 0x1fffffff8;
              uVar15 = uVar14 + uVar15;
              lVar12 = uVar11 - uVar14;
              pcVar13 = param_1 + lVar4;
              do {
                uVar8 = *(undefined8 *)pcVar13;
                lVar12 = lVar12 + 8;
                bVar17 = (byte)((ulong)uVar8 >> 8);
                bVar16 = (byte)((ulong)uVar8 >> 0x28);
                iVar27 = iVar27 + (CONCAT12(bVar16,(ushort)(byte)((ulong)uVar8 >> 0x20)) & 0xffff);
                iVar29 = iVar29 + (uint)bVar16;
                iVar30 = iVar30 + (uint)(byte)((ulong)uVar8 >> 0x30);
                iVar33 = iVar33 + (uint)(byte)((ulong)uVar8 >> 0x38);
                uVar22 = uVar22 + ((CONCAT12(bVar17,(short)uVar8) & 0xff00ff) & 0xffff);
                iVar23 = iVar23 + (uint)bVar17;
                iVar24 = iVar24 + (uint)(byte)((ulong)uVar8 >> 0x10);
                iVar26 = iVar26 + (uint)(byte)((ulong)uVar8 >> 0x18);
                pcVar13 = pcVar13 + 8;
              } while (lVar12 != 0);
              uVar22 = uVar22 + iVar27 + iVar23 + iVar29 + iVar24 + iVar30 + iVar26 + iVar33;
              if (uVar1 == uVar14) goto LAB_001c1ca4;
            }
LAB_001c1c8c:
            pbVar9 = (byte *)(param_1 + uVar15);
            do {
              uVar6 = (int)uVar15 + 1;
              uVar15 = (ulong)uVar6;
              uVar22 = uVar22 + *pbVar9;
              pbVar9 = pbVar9 + 1;
            } while ((int)uVar6 < iVar2);
          }
LAB_001c1ca4:
          if ((uint)bVar5 != (uVar22 & 0xff)) goto LAB_001c1a48;
          uVar10 = uVar10 + 1;
          uVar8 = 0;
          iVar23 = iVar2;
        } while (uVar10 != uVar7);
      }
      return uVar8;
    }
  }
  return 0xffffff8d;
}


