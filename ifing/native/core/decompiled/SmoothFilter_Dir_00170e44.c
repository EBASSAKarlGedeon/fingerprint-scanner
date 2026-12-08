
void SmoothFilter_Dir(int param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  void *__dest;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  byte bVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar41;
  ulong uVar40;
  int iVar42;
  int iVar43;
  byte bVar44;
  byte bVar46;
  byte bVar47;
  int iVar45;
  byte bVar48;
  byte bVar49;
  byte bVar51;
  byte bVar52;
  int iVar50;
  byte bVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  byte bVar65;
  undefined8 uVar64;
  uint3 uVar66;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  undefined8 uVar67;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  
  iVar7 = param_2 * param_1;
  __dest = (void *)Aerox_CoreAPI_Mem_Alloc(iVar7);
  memcpy(__dest,param_3,(long)iVar7);
  if (param_4 < param_1 - param_4) {
    uVar18 = param_4 << 1 | 1;
    uVar6 = param_4 * 2;
    uVar9 = param_4 << 1;
    uVar4 = uVar9 | 1;
    iVar8 = -param_4;
    iVar14 = 0;
    uVar18 = (uVar18 * uVar18 * 6) / 10;
    lVar11 = (long)param_4;
    do {
      if (param_4 < param_2 - param_4) {
        iVar12 = 0;
        lVar13 = (long)param_4;
        iVar1 = iVar14;
        do {
          if (-1 < param_4) {
            iVar21 = 0;
            iVar27 = 0;
            iVar23 = 0;
            lVar20 = lVar11 + lVar13 * param_1;
            bVar5 = *(byte *)((long)param_3 + lVar20);
            iVar3 = iVar14;
            iVar2 = iVar1;
            iVar19 = iVar8;
            do {
              iVar15 = iVar8;
              if (((7 < uVar4) && (param_1 == 1)) &&
                 (iVar24 = iVar14 + iVar12 + iVar21, iVar24 <= (int)(iVar24 + uVar6))) {
                if (uVar4 < 0x10) {
                  uVar40 = 0;
                }
                else {
                  iVar29 = 0;
                  iVar30 = 0;
                  iVar25 = 0;
                  iVar26 = 0;
                  iVar31 = 0;
                  iVar32 = 0;
                  iVar33 = 0;
                  iVar34 = 0;
                  iVar39 = 0;
                  iVar41 = 0;
                  iVar42 = 0;
                  iVar43 = 0;
                  iVar45 = 0;
                  iVar50 = 0;
                  iVar54 = 0;
                  iVar55 = 0;
                  iVar35 = 0;
                  iVar36 = 0;
                  iVar37 = 0;
                  iVar38 = 0;
                  iVar56 = 0;
                  iVar57 = 0;
                  iVar58 = 0;
                  iVar59 = 0;
                  iVar60 = 0;
                  iVar61 = 0;
                  iVar62 = 0;
                  iVar63 = 0;
                  iVar28 = 0;
                  iVar24 = 0;
                  uVar40 = (ulong)uVar6 & 0xfffffff0;
                  iVar15 = iVar2;
                  do {
                    uVar67 = ((undefined8 *)((long)param_3 + (long)iVar15))[1];
                    uVar64 = *(undefined8 *)((long)param_3 + (long)iVar15);
                    uVar40 = uVar40 - 0x10;
                    iVar15 = iVar15 + 0x10;
                    bVar72 = -((byte)uVar64 <= bVar5);
                    bVar65 = (byte)((ulong)uVar64 >> 8);
                    bVar73 = -(bVar65 <= bVar5);
                    bVar22 = (byte)((ulong)uVar64 >> 0x10);
                    bVar74 = -(bVar22 <= bVar5);
                    bVar44 = (byte)((ulong)uVar64 >> 0x18);
                    bVar75 = -(bVar44 <= bVar5);
                    bVar46 = (byte)((ulong)uVar64 >> 0x20);
                    bVar76 = -(bVar46 <= bVar5);
                    bVar47 = (byte)((ulong)uVar64 >> 0x28);
                    bVar77 = -(bVar47 <= bVar5);
                    bVar48 = (byte)((ulong)uVar64 >> 0x30);
                    bVar78 = -(bVar48 <= bVar5);
                    bVar49 = (byte)((ulong)uVar64 >> 0x38);
                    bVar79 = -(bVar49 <= bVar5);
                    bVar80 = -((byte)uVar67 <= bVar5);
                    bVar51 = (byte)((ulong)uVar67 >> 8);
                    bVar81 = -(bVar51 <= bVar5);
                    bVar52 = (byte)((ulong)uVar67 >> 0x10);
                    bVar82 = -(bVar52 <= bVar5);
                    bVar53 = (byte)((ulong)uVar67 >> 0x18);
                    bVar83 = -(bVar53 <= bVar5);
                    bVar68 = (byte)((ulong)uVar67 >> 0x20);
                    bVar84 = -(bVar68 <= bVar5);
                    bVar69 = (byte)((ulong)uVar67 >> 0x28);
                    bVar85 = -(bVar69 <= bVar5);
                    bVar70 = (byte)((ulong)uVar67 >> 0x30);
                    bVar86 = -(bVar70 <= bVar5);
                    bVar71 = (byte)((ulong)uVar67 >> 0x38);
                    bVar87 = -(bVar71 <= bVar5);
                    bVar65 = bVar65 & bVar73;
                    bVar47 = bVar47 & bVar77;
                    bVar52 = bVar52 & bVar82;
                    uVar66 = CONCAT12(bVar52,CONCAT11(bVar51 & bVar81,(byte)uVar67 & bVar80));
                    bVar69 = bVar69 & bVar85;
                    iVar45 = iVar45 + (CONCAT12(bVar69,(ushort)(bVar68 & bVar84)) & 0xffff);
                    iVar50 = iVar50 + (uint)bVar69;
                    iVar54 = iVar54 + (uint)(bVar70 & bVar86);
                    iVar55 = iVar55 + (uint)(bVar71 & bVar87);
                    iVar39 = iVar39 + (uVar66 & 0xff);
                    iVar41 = iVar41 + ((uVar66 & 0xff00) >> 8);
                    iVar42 = iVar42 + (uint)bVar52;
                    iVar43 = iVar43 + (uint)(bVar53 & bVar83);
                    iVar31 = iVar31 + (CONCAT12(bVar47,(ushort)(bVar46 & bVar76)) & 0xffff);
                    iVar32 = iVar32 + (uint)bVar47;
                    iVar33 = iVar33 + (uint)(bVar48 & bVar78);
                    iVar34 = iVar34 + (uint)(bVar49 & bVar79);
                    iVar27 = iVar27 + (CONCAT12(bVar65,(ushort)((byte)uVar64 & bVar72)) & 0xffff);
                    iVar28 = iVar28 + (uint)bVar65;
                    iVar29 = iVar29 + (uint)(bVar22 & bVar74);
                    iVar30 = iVar30 + (uint)(bVar44 & bVar75);
                    iVar60 = iVar60 + (uint)(bVar84 & 1);
                    iVar61 = iVar61 + (uint)(bVar85 & 1);
                    iVar62 = iVar62 + (uint)(bVar86 & 1);
                    iVar63 = iVar63 + (uint)(bVar87 & 1);
                    iVar35 = iVar35 + (uint)(bVar76 & 1);
                    iVar36 = iVar36 + (uint)(bVar77 & 1);
                    iVar37 = iVar37 + (uint)(bVar78 & 1);
                    iVar38 = iVar38 + (uint)(bVar79 & 1);
                    iVar23 = iVar23 + (uint)(bVar72 & 1);
                    iVar24 = iVar24 + (uint)(bVar73 & 1);
                    iVar25 = iVar25 + (uint)(bVar74 & 1);
                    iVar26 = iVar26 + (uint)(bVar75 & 1);
                    iVar56 = iVar56 + (uint)(bVar80 & 1);
                    iVar57 = iVar57 + (uint)(bVar81 & 1);
                    iVar58 = iVar58 + (uint)(bVar82 & 1);
                    iVar59 = iVar59 + (uint)(bVar83 & 1);
                  } while (uVar40 != 0);
                  iVar27 = iVar27 + iVar39 + iVar31 + iVar45 + iVar28 + iVar41 + iVar32 + iVar50 +
                           iVar29 + iVar42 + iVar33 + iVar54 + iVar30 + iVar43 + iVar34 + iVar55;
                  iVar23 = iVar23 + iVar56 + iVar35 + iVar60 + iVar24 + iVar57 + iVar36 + iVar61 +
                           iVar25 + iVar58 + iVar37 + iVar62 + iVar26 + iVar59 + iVar38 + iVar63;
                  uVar40 = (ulong)uVar4 & 0xfffffff0;
                  iVar15 = (int)((ulong)uVar4 & 0xfffffff0) + iVar8;
                  if ((uVar9 & 8) == 0) goto LAB_00170f98;
                }
                iVar29 = 0;
                iVar30 = 0;
                iVar25 = 0;
                iVar26 = 0;
                iVar31 = 0;
                iVar32 = 0;
                iVar33 = 0;
                iVar34 = 0;
                iVar35 = 0;
                iVar36 = 0;
                iVar37 = 0;
                iVar38 = 0;
                iVar28 = 0;
                iVar24 = 0;
                lVar17 = uVar40 - ((ulong)uVar6 & 0xfffffff8);
                iVar15 = iVar2 + (int)uVar40;
                do {
                  uVar40 = *(ulong *)((long)param_3 + (long)iVar15);
                  lVar17 = lVar17 + 8;
                  iVar15 = iVar15 + 8;
                  bVar44 = -((byte)uVar40 <= bVar5);
                  bVar46 = -((byte)(uVar40 >> 8) <= bVar5);
                  bVar47 = -((byte)(uVar40 >> 0x10) <= bVar5);
                  bVar48 = -((byte)(uVar40 >> 0x18) <= bVar5);
                  bVar49 = -((byte)(uVar40 >> 0x20) <= bVar5);
                  bVar51 = -((byte)(uVar40 >> 0x28) <= bVar5);
                  bVar52 = -((byte)(uVar40 >> 0x30) <= bVar5);
                  bVar53 = -((byte)(uVar40 >> 0x38) <= bVar5);
                  uVar40 = uVar40 & CONCAT17(bVar53,CONCAT16(bVar52,CONCAT15(bVar51,CONCAT14(bVar49,
                                                  CONCAT13(bVar48,CONCAT12(bVar47,CONCAT11(bVar46,
                                                  bVar44)))))));
                  bVar65 = (byte)(uVar40 >> 8);
                  bVar22 = (byte)(uVar40 >> 0x28);
                  iVar31 = iVar31 + (CONCAT12(bVar22,(ushort)(byte)(uVar40 >> 0x20)) & 0xffff);
                  iVar32 = iVar32 + (uint)bVar22;
                  iVar33 = iVar33 + (uint)(byte)(uVar40 >> 0x30);
                  iVar34 = iVar34 + (uint)(byte)(uVar40 >> 0x38);
                  iVar27 = iVar27 + ((CONCAT12(bVar65,(short)uVar40) & 0xff00ff) & 0xffff);
                  iVar28 = iVar28 + (uint)bVar65;
                  iVar29 = iVar29 + (uint)(byte)(uVar40 >> 0x10);
                  iVar30 = iVar30 + (uint)(byte)(uVar40 >> 0x18);
                  iVar35 = iVar35 + (uint)(bVar49 & 1);
                  iVar36 = iVar36 + (uint)(bVar51 & 1);
                  iVar37 = iVar37 + (uint)(bVar52 & 1);
                  iVar38 = iVar38 + (uint)(bVar53 & 1);
                  iVar23 = iVar23 + (uint)(bVar44 & 1);
                  iVar24 = iVar24 + (uint)(bVar46 & 1);
                  iVar25 = iVar25 + (uint)(bVar47 & 1);
                  iVar26 = iVar26 + (uint)(bVar48 & 1);
                } while (lVar17 != 0);
                iVar27 = iVar27 + iVar31 + iVar28 + iVar32 + iVar29 + iVar33 + iVar30 + iVar34;
                iVar23 = iVar23 + iVar35 + iVar24 + iVar36 + iVar25 + iVar37 + iVar26 + iVar38;
                iVar15 = (uVar9 & 0xfffffff8) + iVar8;
              }
LAB_00170f98:
              iVar24 = iVar3 + param_1 * ((int)lVar13 + iVar15);
              iVar15 = iVar15 + -1;
              do {
                lVar17 = (long)iVar24;
                iVar15 = iVar15 + 1;
                iVar24 = iVar24 + param_1;
                uVar16 = (uint)*(byte *)((long)param_3 + lVar17);
                if ((uint)bVar5 < (uint)*(byte *)((long)param_3 + lVar17)) {
                  uVar16 = 0;
                }
                else {
                  iVar23 = iVar23 + 1;
                }
                iVar27 = iVar27 + uVar16;
              } while (param_4 != iVar15);
              bVar10 = iVar19 != param_4;
              iVar19 = iVar19 + 1;
              iVar21 = iVar21 + 1;
              iVar2 = iVar2 + 1;
              iVar3 = iVar3 + 1;
            } while (bVar10);
            if (0 < iVar23) {
              iVar19 = 0;
              if (iVar23 != 0) {
                iVar19 = iVar27 / iVar23;
              }
              uVar16 = 0;
              if (uVar18 != 0) {
                uVar16 = (uint)(iVar23 << 4) / uVar18;
              }
              iVar21 = bVar5 - uVar16;
              if (iVar19 <= iVar21) {
                iVar19 = iVar21;
              }
              *(char *)((long)__dest + lVar20) = (char)iVar19;
            }
          }
          lVar13 = lVar13 + 1;
          iVar12 = iVar12 + 1;
          iVar1 = iVar1 + 1;
        } while (lVar13 != param_2 - param_4);
      }
      lVar11 = lVar11 + 1;
      iVar14 = iVar14 + 1;
    } while (lVar11 != param_1 - param_4);
  }
  memcpy(param_3,__dest,(long)iVar7);
  if (__dest != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
    return;
  }
  return;
}


