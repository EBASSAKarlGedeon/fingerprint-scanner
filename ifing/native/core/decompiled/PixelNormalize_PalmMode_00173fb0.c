
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PixelNormalize_PalmMode(byte *param_1,undefined1 (*param_2) [16],ulong param_3,int param_4)

{
  undefined1 (*pauVar1) [16];
  undefined2 uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  byte bVar15;
  uint3 uVar16;
  uint6 uVar17;
  uint6 uVar18;
  undefined4 uVar19;
  undefined1 (*pauVar20) [16];
  byte *__s;
  ulong uVar21;
  ulong uVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  long lVar28;
  byte *pbVar29;
  undefined1 (*pauVar30) [16];
  byte *pbVar31;
  ulong uVar32;
  int iVar33;
  ulong uVar34;
  undefined1 (*pauVar35) [16];
  int iVar36;
  ulong uVar37;
  long lVar38;
  undefined1 (*pauVar39) [16];
  ulong uVar40;
  uint uVar41;
  ulong uVar42;
  long lVar43;
  long lVar44;
  uint uVar45;
  ulong uVar46;
  long lVar47;
  byte *pbVar48;
  ulong uVar49;
  long lVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  int iVar62;
  int iVar63;
  undefined8 uVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  undefined2 uVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  ushort uVar76;
  int iVar77;
  ushort uVar78;
  ushort uVar79;
  int iVar80;
  ushort uVar81;
  ushort uVar82;
  int iVar83;
  ushort uVar84;
  ushort uVar85;
  int iVar86;
  ushort uVar87;
  undefined8 uVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  uint uVar117;
  undefined1 auVar118 [16];
  uint uVar119;
  uint uVar120;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  byte bVar126;
  byte bVar127;
  byte bVar128;
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  byte bVar129;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  byte bVar136;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  byte bVar142;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  short sVar157;
  short sVar158;
  short sVar159;
  short sVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  
  uVar24 = (uint)param_3;
  uVar41 = param_4 * uVar24;
  uVar49 = (ulong)uVar41;
  uVar40 = param_3 & 0xffffffff;
  pauVar20 = (undefined1 (*) [16])Aerox_CoreAPI_Mem_Alloc(uVar49);
  uVar46 = -(uVar40 >> 0x1f) & 0xfffffffc00000000 | uVar40 << 2;
  lVar50 = (long)(int)uVar24;
  __s = (byte *)Aerox_CoreAPI_Mem_Alloc(uVar40 << 2 & 0xffffffff);
  memset(__s,0,uVar46);
  if (-5 < param_4) {
    uVar37 = param_3 & 0xffffffff;
    lVar38 = -0xb;
    uVar22 = param_3 & 0x7ffffff8;
    uVar34 = (ulong)(param_4 + 5);
    uVar32 = 0;
    iVar63 = 0;
    pbVar25 = param_1 + lVar50 * -5;
    lVar28 = -5;
    uVar117 = uVar24 + 5;
    uVar21 = param_3 & 0x7ffffff0;
    pauVar30 = param_2;
    do {
      if ((long)uVar32 < (long)param_4) {
        if (0 < (int)uVar24) {
          pbVar26 = *param_2 + uVar32 * lVar50;
          if (uVar24 < 8 ||
              __s < *param_2 + uVar37 + (uVar34 - 1) * lVar50 &&
              param_2 < (undefined1 (*) [16])(__s + uVar40 * 4)) {
            uVar42 = 0;
          }
          else {
            uVar42 = uVar21;
            pbVar23 = __s;
            pauVar35 = pauVar30;
            if (uVar24 < 0x10) {
              uVar42 = 0;
            }
            else {
              do {
                uVar88 = *(undefined8 *)(*pauVar35 + 8);
                uVar64 = *(undefined8 *)*pauVar35;
                uVar42 = uVar42 - 0x10;
                bVar51 = (byte)((ulong)uVar88 >> 0x28);
                uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
                bVar52 = (byte)((ulong)uVar64 >> 0x28);
                auVar91 = *(undefined1 (*) [16])(pbVar23 + 0x10);
                iVar33 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x20) >> 0x20) +
                         (uint)(byte)((ulong)uVar88 >> 8);
                iVar36 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x28) >> 0x20) +
                         (uint)(byte)((ulong)uVar88 >> 0x18);
                *(ulong *)(pbVar23 + 0x28) =
                     CONCAT26((short)((uint)iVar36 >> 0x10),
                              CONCAT24((short)iVar36,
                                       (int)*(undefined8 *)(pbVar23 + 0x28) +
                                       (uint)(byte)((ulong)uVar88 >> 0x10)));
                *(ulong *)(pbVar23 + 0x20) =
                     CONCAT26((short)((uint)iVar33 >> 0x10),
                              CONCAT24((short)iVar33,
                                       (int)*(undefined8 *)(pbVar23 + 0x20) + (uint)(byte)uVar88));
                *(ulong *)(pbVar23 + 0x38) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 0x38) >> 0x20) +
                              (uint)(byte)((ulong)uVar88 >> 0x38),
                              (int)*(undefined8 *)(pbVar23 + 0x38) +
                              (uint)(byte)((ulong)uVar88 >> 0x30));
                *(ulong *)(pbVar23 + 0x30) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 0x30) >> 0x20) + (uint)bVar51,
                              (int)*(undefined8 *)(pbVar23 + 0x30) +
                              (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar88 >> 0x20)) & 0xffff));
                *(ulong *)(pbVar23 + 8) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 8) >> 0x20) +
                              (uint)(byte)((ulong)uVar64 >> 0x18),
                              (int)*(undefined8 *)(pbVar23 + 8) +
                              (uint)(byte)((ulong)uVar64 >> 0x10));
                *(ulong *)pbVar23 =
                     CONCAT44((int)((ulong)*(undefined8 *)pbVar23 >> 0x20) +
                              (uint)(byte)(uVar16 >> 0x10),
                              (int)*(undefined8 *)pbVar23 + (uVar16 & 0xffff));
                *(ulong *)(pbVar23 + 0x18) =
                     CONCAT44(auVar91._12_4_ + (uint)(byte)((ulong)uVar64 >> 0x38),
                              auVar91._8_4_ + (uint)(byte)((ulong)uVar64 >> 0x30));
                *(ulong *)(pbVar23 + 0x10) =
                     CONCAT44(auVar91._4_4_ + (uint)bVar52,
                              auVar91._0_4_ +
                              (CONCAT12(bVar52,(ushort)(byte)((ulong)uVar64 >> 0x20)) & 0xffff));
                pbVar23 = pbVar23 + 0x40;
                pauVar35 = pauVar35 + 1;
              } while (uVar42 != 0);
              if (uVar21 == uVar37) goto LAB_001741a8;
              uVar42 = uVar21;
              if ((uVar24 >> 3 & 1) == 0) {
                pbVar26 = pbVar26 + uVar21;
                goto LAB_00174188;
              }
            }
            pbVar26 = pbVar26 + uVar22;
            pbVar23 = __s + uVar42 * 4;
            do {
              uVar64 = *(undefined8 *)(*pauVar30 + uVar42);
              uVar42 = uVar42 + 8;
              uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
              bVar51 = (byte)((ulong)uVar64 >> 0x28);
              iVar33 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x10) >> 0x20) + (uint)bVar51;
              iVar36 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x18) >> 0x20) +
                       (uint)(byte)((ulong)uVar64 >> 0x38);
              *(ulong *)(pbVar23 + 8) =
                   CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 8) >> 0x20) +
                            (uint)(byte)((ulong)uVar64 >> 0x18),
                            (int)*(undefined8 *)(pbVar23 + 8) + (uint)(byte)((ulong)uVar64 >> 0x10))
              ;
              *(ulong *)pbVar23 =
                   CONCAT44((int)((ulong)*(undefined8 *)pbVar23 >> 0x20) +
                            (uint)(byte)(uVar16 >> 0x10),
                            (int)*(undefined8 *)pbVar23 + (uVar16 & 0xffff));
              *(ulong *)(pbVar23 + 0x18) =
                   CONCAT26((short)((uint)iVar36 >> 0x10),
                            CONCAT24((short)iVar36,
                                     (int)*(undefined8 *)(pbVar23 + 0x18) +
                                     (uint)(byte)((ulong)uVar64 >> 0x30)));
              *(ulong *)(pbVar23 + 0x10) =
                   CONCAT26((short)((uint)iVar33 >> 0x10),
                            CONCAT24((short)iVar33,
                                     (int)*(undefined8 *)(pbVar23 + 0x10) +
                                     (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar64 >> 0x20)) &
                                     0xffff)));
              pbVar23 = pbVar23 + 0x20;
            } while (uVar22 != uVar42);
            uVar42 = uVar22;
            if (uVar22 == uVar37) goto LAB_001741a8;
          }
LAB_00174188:
          lVar47 = uVar37 - uVar42;
          pbVar23 = __s + uVar42 * 4;
          do {
            lVar47 = lVar47 + -1;
            *(uint *)pbVar23 = *(int *)pbVar23 + (uint)*pbVar26;
            pbVar23 = pbVar23 + 4;
            pbVar26 = pbVar26 + 1;
          } while (lVar47 != 0);
        }
LAB_001741a8:
        iVar63 = iVar63 + 1;
      }
      if (-1 < lVar38) {
        if (0 < (int)uVar24) {
          pbVar26 = *param_2 + lVar38 * lVar50;
          if (uVar24 < 8 ||
              __s < *param_2 + uVar37 + (uVar34 - 0xc) * lVar50 &&
              (undefined1 (*) [16])((long)param_2 + (long)(int)uVar24 * -0xb) <
              (undefined1 (*) [16])(__s + uVar40 * 4)) {
            uVar42 = 0;
          }
          else {
            uVar42 = uVar21;
            pbVar23 = __s;
            lVar47 = (long)(int)uVar24 * -0xb;
            if (uVar24 < 0x10) {
              uVar42 = 0;
            }
            else {
              do {
                uVar88 = *(undefined8 *)(*pauVar30 + lVar47 + 8);
                uVar64 = *(undefined8 *)(*pauVar30 + lVar47);
                auVar91 = *(undefined1 (*) [16])(pbVar23 + 0x10);
                uVar42 = uVar42 - 0x10;
                bVar51 = (byte)((ulong)uVar88 >> 0x28);
                uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
                bVar52 = (byte)((ulong)uVar64 >> 0x28);
                iVar33 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x20) >> 0x20) -
                         (uint)(byte)((ulong)uVar88 >> 8);
                iVar36 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x28) >> 0x20) -
                         (uint)(byte)((ulong)uVar88 >> 0x18);
                *(ulong *)(pbVar23 + 0x28) =
                     CONCAT26((short)((uint)iVar36 >> 0x10),
                              CONCAT24((short)iVar36,
                                       (int)*(undefined8 *)(pbVar23 + 0x28) -
                                       (uint)(byte)((ulong)uVar88 >> 0x10)));
                *(ulong *)(pbVar23 + 0x20) =
                     CONCAT26((short)((uint)iVar33 >> 0x10),
                              CONCAT24((short)iVar33,
                                       (int)*(undefined8 *)(pbVar23 + 0x20) - (uint)(byte)uVar88));
                *(ulong *)(pbVar23 + 0x38) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 0x38) >> 0x20) -
                              (uint)(byte)((ulong)uVar88 >> 0x38),
                              (int)*(undefined8 *)(pbVar23 + 0x38) -
                              (uint)(byte)((ulong)uVar88 >> 0x30));
                *(ulong *)(pbVar23 + 0x30) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 0x30) >> 0x20) - (uint)bVar51,
                              (int)*(undefined8 *)(pbVar23 + 0x30) -
                              (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar88 >> 0x20)) & 0xffff));
                *(ulong *)(pbVar23 + 8) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 8) >> 0x20) -
                              (uint)(byte)((ulong)uVar64 >> 0x18),
                              (int)*(undefined8 *)(pbVar23 + 8) -
                              (uint)(byte)((ulong)uVar64 >> 0x10));
                *(ulong *)pbVar23 =
                     CONCAT44((int)((ulong)*(undefined8 *)pbVar23 >> 0x20) -
                              (uint)(byte)(uVar16 >> 0x10),
                              (int)*(undefined8 *)pbVar23 - (uVar16 & 0xffff));
                *(ulong *)(pbVar23 + 0x18) =
                     CONCAT44(auVar91._12_4_ - (uint)(byte)((ulong)uVar64 >> 0x38),
                              auVar91._8_4_ - (uint)(byte)((ulong)uVar64 >> 0x30));
                *(ulong *)(pbVar23 + 0x10) =
                     CONCAT44(auVar91._4_4_ - (uint)bVar52,
                              auVar91._0_4_ -
                              (CONCAT12(bVar52,(ushort)(byte)((ulong)uVar64 >> 0x20)) & 0xffff));
                pbVar23 = pbVar23 + 0x40;
                lVar47 = lVar47 + 0x10;
              } while (uVar42 != 0);
              if (uVar21 == uVar37) goto LAB_0017429c;
              uVar42 = uVar21;
              if ((uVar24 >> 3 & 1) == 0) {
                pbVar26 = pbVar26 + uVar21;
                goto LAB_0017427c;
              }
            }
            pbVar26 = pbVar26 + uVar22;
            lVar43 = (long)(int)uVar24 * -0xb + uVar42;
            lVar47 = uVar42 - uVar22;
            pbVar23 = __s + uVar42 * 4;
            do {
              uVar64 = *(undefined8 *)(*pauVar30 + lVar43);
              lVar47 = lVar47 + 8;
              lVar43 = lVar43 + 8;
              uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
              bVar51 = (byte)((ulong)uVar64 >> 0x28);
              iVar33 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x10) >> 0x20) - (uint)bVar51;
              iVar36 = (int)((ulong)*(undefined8 *)(pbVar23 + 0x18) >> 0x20) -
                       (uint)(byte)((ulong)uVar64 >> 0x38);
              *(ulong *)(pbVar23 + 8) =
                   CONCAT44((int)((ulong)*(undefined8 *)(pbVar23 + 8) >> 0x20) -
                            (uint)(byte)((ulong)uVar64 >> 0x18),
                            (int)*(undefined8 *)(pbVar23 + 8) - (uint)(byte)((ulong)uVar64 >> 0x10))
              ;
              *(ulong *)pbVar23 =
                   CONCAT44((int)((ulong)*(undefined8 *)pbVar23 >> 0x20) -
                            (uint)(byte)(uVar16 >> 0x10),
                            (int)*(undefined8 *)pbVar23 - (uVar16 & 0xffff));
              *(ulong *)(pbVar23 + 0x18) =
                   CONCAT26((short)((uint)iVar36 >> 0x10),
                            CONCAT24((short)iVar36,
                                     (int)*(undefined8 *)(pbVar23 + 0x18) -
                                     (uint)(byte)((ulong)uVar64 >> 0x30)));
              *(ulong *)(pbVar23 + 0x10) =
                   CONCAT26((short)((uint)iVar33 >> 0x10),
                            CONCAT24((short)iVar33,
                                     (int)*(undefined8 *)(pbVar23 + 0x10) -
                                     (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar64 >> 0x20)) &
                                     0xffff)));
              pbVar23 = pbVar23 + 0x20;
            } while (lVar47 != 0);
            uVar42 = uVar22;
            if (uVar22 == uVar37) goto LAB_0017429c;
          }
LAB_0017427c:
          lVar47 = uVar37 - uVar42;
          pbVar23 = __s + uVar42 * 4;
          do {
            lVar47 = lVar47 + -1;
            *(uint *)pbVar23 = *(int *)pbVar23 - (uint)*pbVar26;
            pbVar23 = pbVar23 + 4;
            pbVar26 = pbVar26 + 1;
          } while (lVar47 != 0);
        }
LAB_0017429c:
        iVar63 = iVar63 + -1;
      }
      if ((-1 < lVar28) && (-5 < (int)uVar24)) {
        if ((int)uVar24 < 1) {
          iVar36 = 0;
          iVar33 = 0;
        }
        else {
          iVar36 = *(int *)__s;
          iVar33 = iVar63;
        }
        if (uVar117 != 1) {
          if (1 < (int)uVar24) {
            iVar33 = iVar33 + iVar63;
            iVar36 = *(int *)(__s + 4) + iVar36;
          }
          if (uVar117 != 2) {
            if (2 < (int)uVar24) {
              iVar33 = iVar33 + iVar63;
              iVar36 = *(int *)(__s + 8) + iVar36;
            }
            if (uVar117 != 3) {
              if (3 < (int)uVar24) {
                iVar33 = iVar33 + iVar63;
                iVar36 = *(int *)(__s + 0xc) + iVar36;
              }
              if (uVar117 != 4) {
                if (4 < (int)uVar24) {
                  iVar33 = iVar33 + iVar63;
                  iVar36 = *(int *)(__s + 0x10) + iVar36;
                }
                if (uVar24 != 0) {
                  lVar47 = 0;
                  do {
                    if (lVar47 + 5 < lVar50) {
                      iVar33 = iVar33 + iVar63;
                      iVar36 = *(int *)(__s + lVar47 * 4 + 0x14) + iVar36;
                    }
                    uVar45 = (int)lVar47 - 6;
                    if (-1 < (int)uVar45) {
                      iVar33 = iVar33 - iVar63;
                      iVar36 = iVar36 - *(int *)(__s + (ulong)uVar45 * 4);
                    }
                    bVar51 = 0;
                    if (iVar33 != 0) {
                      bVar51 = (byte)(iVar36 / iVar33);
                    }
                    pbVar25[lVar47] = bVar51;
                    lVar47 = lVar47 + 1;
                  } while ((ulong)uVar117 - 5 != lVar47);
                }
              }
            }
          }
        }
      }
      uVar32 = uVar32 + 1;
      lVar28 = lVar28 + 1;
      lVar38 = lVar38 + 1;
      pauVar30 = (undefined1 (*) [16])(*pauVar30 + lVar50);
      pbVar25 = pbVar25 + lVar50;
    } while (uVar32 != uVar34);
  }
  pbVar25 = (byte *)Aerox_CoreAPI_Mem_Alloc(uVar49);
  if ((int)uVar41 < 1) {
    iVar63 = 0;
    goto LAB_001743ec;
  }
  if (uVar41 < 8) {
    uVar40 = 0;
    iVar63 = 0;
  }
  else {
    uVar40 = 0;
    iVar63 = 0;
    if ((0x1f < (ulong)((long)pbVar25 - (long)param_2)) &&
       (iVar63 = 0, 0x1f < (ulong)((long)pbVar25 - (long)param_1))) {
      if (uVar41 < 0x20) {
        iVar63 = 0;
        uVar32 = 0;
      }
      else {
        iVar62 = 0;
        iVar65 = 0;
        iVar67 = 0;
        iVar69 = 0;
        iVar72 = 0;
        iVar73 = 0;
        iVar74 = 0;
        iVar75 = 0;
        iVar63 = 0;
        iVar33 = 0;
        iVar36 = 0;
        iVar27 = 0;
        iVar77 = 0;
        iVar80 = 0;
        iVar83 = 0;
        iVar86 = 0;
        uVar40 = uVar49 & 0x7fffffe0;
        iVar92 = 0;
        iVar93 = 0;
        iVar94 = 0;
        iVar95 = 0;
        uVar110 = (undefined1)_UNK_00127069;
        uVar111 = (undefined1)((uint7)_UNK_00127069 >> 8);
        uVar112 = (undefined1)((uint7)_UNK_00127069 >> 0x10);
        uVar113 = (undefined1)((uint7)_UNK_00127069 >> 0x18);
        uVar114 = (undefined1)((uint7)_UNK_00127069 >> 0x20);
        uVar115 = (undefined1)((uint7)_UNK_00127069 >> 0x28);
        uVar116 = (undefined1)((uint7)_UNK_00127069 >> 0x30);
        auVar14[8] = UNK_00127068;
        auVar14._0_8_ = _DAT_00127060;
        auVar91[8] = UNK_00127068;
        auVar91._0_8_ = _DAT_00127060;
        iVar4 = 0;
        iVar66 = 0;
        iVar68 = 0;
        iVar70 = 0;
        uVar60 = 0;
        uVar61 = 0;
        uVar96 = 0;
        uVar97 = 0;
        uVar98 = 0;
        uVar99 = 0;
        uVar100 = 0;
        uVar101 = 0;
        uVar102 = 0;
        uVar103 = 0;
        uVar104 = 0;
        uVar105 = 0;
        uVar106 = 0;
        uVar107 = 0;
        uVar108 = 0;
        uVar109 = 0;
        pauVar30 = param_2 + 1;
        pauVar35 = (undefined1 (*) [16])(param_1 + 0x10);
        pbVar26 = pbVar25 + 0x10;
        uVar32 = uVar40;
        auVar121 = ZEXT816(0);
        do {
          pauVar39 = pauVar35 + -1;
          auVar122 = *pauVar35;
          uVar32 = uVar32 - 0x20;
          pauVar1 = pauVar30 + -1;
          auVar144 = *pauVar30;
          pauVar30 = pauVar30 + 2;
          pauVar35 = pauVar35 + 2;
          auVar131 = NEON_uabd(*pauVar1,*pauVar39,1);
          auVar118 = NEON_uabd(auVar144,auVar122,1);
          bVar51 = auVar131[9];
          uVar119 = (uint)CONCAT12(bVar51,(ushort)auVar131[8]);
          bVar52 = auVar118[9];
          uVar120 = (uint)CONCAT12(bVar52,(ushort)auVar118[8]);
          bVar53 = auVar131[1];
          uVar117 = (uint)CONCAT12(bVar53,(ushort)auVar131[0]);
          bVar54 = auVar118[1];
          uVar45 = (uint)CONCAT12(bVar54,(ushort)auVar118[0]);
          uVar76 = CONCAT11(0,auVar131[0xc]);
          auVar138._2_2_ = 0;
          auVar138._0_2_ = uVar76;
          auVar138[4] = auVar131[0xd];
          auVar138._5_3_ = 0;
          auVar138[8] = auVar131[0xe];
          auVar138._9_3_ = 0;
          auVar138[0xc] = auVar131[0xf];
          auVar138._13_3_ = 0;
          uVar78 = CONCAT11(0,auVar118[0xc]);
          iVar77 = iVar77 + (uint)uVar76;
          iVar80 = iVar80 + (uint)auVar131[0xd];
          iVar83 = iVar83 + (uint)auVar131[0xe];
          iVar86 = iVar86 + (uint)auVar131[0xf];
          auVar132._6_2_ = 0;
          auVar132._0_6_ = (uint6)CONCAT14(bVar51,uVar119) & 0xffff0000ffff;
          auVar132[8] = auVar131[10];
          auVar132._9_3_ = 0;
          auVar132[0xc] = auVar131[0xb];
          auVar132._13_3_ = 0;
          iVar63 = iVar63 + (uVar119 & 0xffff);
          iVar33 = iVar33 + (uint)bVar51;
          iVar36 = iVar36 + (uint)auVar131[10];
          iVar27 = iVar27 + (uint)auVar131[0xb];
          uVar76 = CONCAT11(0,auVar131[4]);
          uVar79 = CONCAT11(0,auVar118[4]);
          iVar72 = iVar72 + (uint)uVar76;
          iVar73 = iVar73 + (uint)auVar131[5];
          iVar74 = iVar74 + (uint)auVar131[6];
          iVar75 = iVar75 + (uint)auVar131[7];
          auVar125._6_2_ = 0;
          auVar125._0_6_ = (uint6)CONCAT14(bVar53,uVar117) & 0xffff0000ffff;
          auVar125[8] = auVar131[2];
          auVar125._9_3_ = 0;
          auVar125[0xc] = auVar131[3];
          auVar125._13_3_ = 0;
          auVar145._6_2_ = 0;
          auVar145._0_6_ = (uint6)CONCAT14(bVar54,uVar45) & 0xffff0000ffff;
          auVar145[8] = auVar118[2];
          auVar145._9_3_ = 0;
          auVar145[0xc] = auVar118[3];
          auVar145._13_3_ = 0;
          iVar62 = iVar62 + (uVar117 & 0xffff);
          iVar65 = iVar65 + (uint)bVar53;
          iVar67 = iVar67 + (uint)auVar131[2];
          iVar69 = iVar69 + (uint)auVar131[3];
          iVar9 = CONCAT13(uVar97,CONCAT12(uVar96,CONCAT11(uVar61,uVar60))) + (uint)uVar78;
          uVar60 = (undefined1)iVar9;
          uVar61 = (undefined1)((uint)iVar9 >> 8);
          uVar96 = (undefined1)((uint)iVar9 >> 0x10);
          uVar97 = (undefined1)((uint)iVar9 >> 0x18);
          iVar10 = CONCAT13(uVar101,CONCAT12(uVar100,CONCAT11(uVar99,uVar98))) + (uint)auVar118[0xd]
          ;
          uVar98 = (undefined1)iVar10;
          uVar99 = (undefined1)((uint)iVar10 >> 8);
          uVar100 = (undefined1)((uint)iVar10 >> 0x10);
          uVar101 = (undefined1)((uint)iVar10 >> 0x18);
          iVar11 = CONCAT13(uVar105,CONCAT12(uVar104,CONCAT11(uVar103,uVar102))) +
                   (uint)auVar118[0xe];
          uVar102 = (undefined1)iVar11;
          uVar103 = (undefined1)((uint)iVar11 >> 8);
          uVar104 = (undefined1)((uint)iVar11 >> 0x10);
          uVar105 = (undefined1)((uint)iVar11 >> 0x18);
          iVar12 = CONCAT13(uVar109,CONCAT12(uVar108,CONCAT11(uVar107,uVar106))) +
                   (uint)auVar118[0xf];
          uVar106 = (undefined1)iVar12;
          uVar107 = (undefined1)((uint)iVar12 >> 8);
          uVar108 = (undefined1)((uint)iVar12 >> 0x10);
          uVar109 = (undefined1)((uint)iVar12 >> 0x18);
          iVar4 = iVar4 + (uVar120 & 0xffff);
          iVar66 = iVar66 + (uint)bVar52;
          iVar68 = iVar68 + (uint)auVar118[10];
          iVar70 = iVar70 + (uint)auVar118[0xb];
          iVar92 = iVar92 + (uint)uVar79;
          iVar93 = iVar93 + (uint)auVar118[5];
          iVar94 = iVar94 + (uint)auVar118[6];
          iVar95 = iVar95 + (uint)auVar118[7];
          auVar89._0_4_ = auVar121._0_4_ + (uVar45 & 0xffff);
          auVar89._4_4_ = auVar121._4_4_ + (uint)bVar54;
          auVar89._8_4_ = auVar121._8_4_ + (uint)auVar118[2];
          auVar89._12_4_ = auVar121._12_4_ + (uint)auVar118[3];
          auVar91[9] = uVar110;
          auVar91[10] = uVar111;
          auVar91[0xb] = uVar112;
          auVar91[0xc] = uVar113;
          auVar91[0xd] = uVar114;
          auVar91[0xe] = uVar115;
          auVar91[0xf] = uVar116;
          auVar121._2_2_ = 0;
          auVar121._0_2_ = uVar76;
          auVar121[4] = auVar131[5];
          auVar121._5_3_ = 0;
          auVar121[8] = auVar131[6];
          auVar121._9_3_ = 0;
          auVar121[0xc] = auVar131[7];
          auVar121._13_3_ = 0;
          auVar125 = a64_TBL(ZEXT816(0),auVar125,auVar121,auVar132,auVar138,auVar91);
          auVar14[9] = uVar110;
          auVar14[10] = uVar111;
          auVar14[0xb] = uVar112;
          auVar14[0xc] = uVar113;
          auVar14[0xd] = uVar114;
          auVar14[0xe] = uVar115;
          auVar14[0xf] = uVar116;
          auVar122._2_2_ = 0;
          auVar122._0_2_ = uVar79;
          auVar122[4] = auVar118[5];
          auVar122._5_3_ = 0;
          auVar122[8] = auVar118[6];
          auVar122._9_3_ = 0;
          auVar122[0xc] = auVar118[7];
          auVar122._13_3_ = 0;
          auVar144._6_2_ = 0;
          auVar144._0_6_ = (uint6)CONCAT14(bVar52,uVar120) & 0xffff0000ffff;
          auVar144[8] = auVar118[10];
          auVar144._9_3_ = 0;
          auVar144[0xc] = auVar118[0xb];
          auVar144._13_3_ = 0;
          auVar131._2_2_ = 0;
          auVar131._0_2_ = uVar78;
          auVar131[4] = auVar118[0xd];
          auVar131._5_3_ = 0;
          auVar131[8] = auVar118[0xe];
          auVar131._9_3_ = 0;
          auVar131[0xc] = auVar118[0xf];
          auVar131._13_3_ = 0;
          auVar121 = a64_TBL(ZEXT816(0),auVar145,auVar122,auVar144,auVar131,auVar14);
          *(long *)(pbVar26 + -8) = auVar125._8_8_;
          *(long *)(pbVar26 + -0x10) = auVar125._0_8_;
          *(long *)(pbVar26 + 8) = auVar121._8_8_;
          *(long *)pbVar26 = auVar121._0_8_;
          pbVar26 = pbVar26 + 0x20;
          auVar121 = auVar89;
        } while (uVar32 != 0);
        iVar63 = auVar89._0_4_ + iVar62 + iVar4 + iVar63 + iVar92 + iVar72 + iVar9 + iVar77 +
                 auVar89._4_4_ + iVar65 + iVar66 + iVar33 + iVar93 + iVar73 + iVar10 + iVar80 +
                 auVar89._8_4_ + iVar67 + iVar68 + iVar36 + iVar94 + iVar74 + iVar11 + iVar83 +
                 auVar89._12_4_ + iVar69 + iVar70 + iVar27 + iVar95 + iVar75 + iVar12 + iVar86;
        if (uVar40 == uVar49) goto LAB_001743ec;
        uVar32 = uVar40;
        if ((uVar41 & 0x18) == 0) goto LAB_001743b4;
      }
      uVar19 = _UNK_00126c0c;
      iVar68 = 0;
      iVar70 = 0;
      iVar33 = 0;
      iVar36 = 0;
      iVar27 = 0;
      iVar4 = 0;
      uVar40 = uVar49 & 0x7ffffff8;
      auVar118._8_4_ = _UNK_00126c08;
      auVar118._0_8_ = _DAT_00126c00;
      iVar66 = 0;
      lVar28 = uVar32 - uVar40;
      pbVar26 = *param_2 + uVar32;
      pbVar23 = param_1 + uVar32;
      pbVar29 = pbVar25 + uVar32;
      do {
        uVar64 = *(undefined8 *)pbVar26;
        lVar28 = lVar28 + 8;
        uVar88 = *(undefined8 *)pbVar23;
        uVar76 = MP_INT_ABS((ushort)(byte)uVar64 - (ushort)(byte)uVar88);
        uVar78 = MP_INT_ABS((ushort)(byte)((ulong)uVar64 >> 8) - (ushort)(byte)((ulong)uVar88 >> 8))
        ;
        uVar79 = MP_INT_ABS((ushort)(byte)((ulong)uVar64 >> 0x10) -
                            (ushort)(byte)((ulong)uVar88 >> 0x10));
        uVar81 = MP_INT_ABS((ushort)(byte)((ulong)uVar64 >> 0x18) -
                            (ushort)(byte)((ulong)uVar88 >> 0x18));
        uVar82 = MP_INT_ABS((ushort)(byte)((ulong)uVar64 >> 0x20) -
                            (ushort)(byte)((ulong)uVar88 >> 0x20));
        uVar84 = MP_INT_ABS((ushort)(byte)((ulong)uVar64 >> 0x28) -
                            (ushort)(byte)((ulong)uVar88 >> 0x28));
        uVar85 = MP_INT_ABS((ushort)(byte)((ulong)uVar64 >> 0x30) -
                            (ushort)(byte)((ulong)uVar88 >> 0x30));
        uVar87 = MP_INT_ABS((ushort)(byte)((ulong)uVar64 >> 0x38) -
                            (ushort)(byte)((ulong)uVar88 >> 0x38));
        iVar33 = iVar33 + (uint)uVar82;
        iVar36 = iVar36 + (uint)uVar84;
        iVar27 = iVar27 + (uint)uVar85;
        iVar4 = iVar4 + (uint)uVar87;
        iVar63 = iVar63 + (uint)uVar76;
        iVar66 = iVar66 + (uint)uVar78;
        iVar68 = iVar68 + (uint)uVar79;
        iVar70 = iVar70 + (uint)uVar81;
        auVar90._2_2_ = 0;
        auVar90._0_2_ = uVar76;
        auVar90._4_2_ = uVar78;
        auVar90._6_2_ = 0;
        auVar90._8_2_ = uVar79;
        auVar90._10_2_ = 0;
        auVar90._12_2_ = uVar81;
        auVar90._14_2_ = 0;
        auVar118._12_4_ = uVar19;
        auVar6._2_2_ = 0;
        auVar6._0_2_ = uVar82;
        auVar6._4_2_ = uVar84;
        auVar6._6_2_ = 0;
        auVar6._8_2_ = uVar85;
        auVar6._10_2_ = 0;
        auVar6._12_2_ = uVar87;
        auVar6._14_2_ = 0;
        auVar91 = a64_TBL(ZEXT816(0),auVar90,auVar6,auVar118);
        *(long *)pbVar29 = auVar91._0_8_;
        pbVar26 = pbVar26 + 8;
        pbVar23 = pbVar23 + 8;
        pbVar29 = pbVar29 + 8;
      } while (lVar28 != 0);
      iVar63 = iVar63 + iVar33 + iVar66 + iVar36 + iVar68 + iVar27 + iVar70 + iVar4;
      if (uVar40 == uVar49) goto LAB_001743ec;
    }
  }
LAB_001743b4:
  lVar28 = uVar49 - uVar40;
  pbVar26 = pbVar25 + uVar40;
  pbVar23 = param_1 + uVar40;
  pbVar29 = *param_2 + uVar40;
  do {
    iVar36 = (uint)*pbVar29 - (uint)*pbVar23;
    iVar33 = -iVar36;
    if (-1 < iVar36) {
      iVar33 = iVar36;
    }
    lVar28 = lVar28 + -1;
    iVar63 = iVar33 + iVar63;
    *pbVar26 = (byte)iVar33;
    pbVar26 = pbVar26 + 1;
    pbVar23 = pbVar23 + 1;
    pbVar29 = pbVar29 + 1;
  } while (lVar28 != 0);
LAB_001743ec:
  iVar33 = 0;
  if (uVar41 != 0) {
    iVar33 = iVar63 / (int)uVar41;
  }
  iVar63 = iVar33;
  if (0x11 < iVar33) {
    iVar63 = 0x12;
  }
  iVar63 = iVar63 + -4;
  if (iVar33 < 5) {
    iVar63 = 1;
  }
  memset(__s,0,uVar46);
  if (-7 < param_4) {
    uVar49 = param_3 & 0xffffffff;
    lVar47 = lVar50 * -0xf;
    uVar46 = (ulong)(param_4 + 7);
    uVar40 = 0;
    iVar33 = 0;
    pbVar23 = (byte *)((long)pauVar20 + lVar50 * -7 + -7);
    lVar38 = -0xf;
    lVar28 = -7;
    uVar32 = param_3 & 0x7ffffff0;
    uVar21 = param_3 & 0x7ffffff8;
    pbVar26 = pbVar25;
    do {
      if ((long)uVar40 < (long)param_4) {
        if (0 < (int)uVar24) {
          pbVar29 = pbVar25 + uVar40 * lVar50;
          if (uVar24 < 8 ||
              __s < pbVar25 + uVar49 + (uVar46 - 1) * lVar50 &&
              pbVar25 < __s + (param_3 & 0xffffffff) * 4) {
            uVar22 = 0;
          }
          else {
            uVar22 = uVar32;
            pbVar31 = pbVar26;
            pbVar48 = __s;
            if (uVar24 < 0x10) {
              uVar22 = 0;
            }
            else {
              do {
                uVar88 = *(undefined8 *)(pbVar31 + 8);
                uVar64 = *(undefined8 *)pbVar31;
                uVar22 = uVar22 - 0x10;
                bVar51 = (byte)((ulong)uVar88 >> 0x28);
                uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
                bVar52 = (byte)((ulong)uVar64 >> 0x28);
                auVar91 = *(undefined1 (*) [16])(pbVar48 + 0x10);
                iVar36 = (int)((ulong)*(undefined8 *)(pbVar48 + 0x20) >> 0x20) +
                         (uint)(byte)((ulong)uVar88 >> 8);
                iVar27 = (int)((ulong)*(undefined8 *)(pbVar48 + 0x28) >> 0x20) +
                         (uint)(byte)((ulong)uVar88 >> 0x18);
                *(ulong *)(pbVar48 + 0x28) =
                     CONCAT26((short)((uint)iVar27 >> 0x10),
                              CONCAT24((short)iVar27,
                                       (int)*(undefined8 *)(pbVar48 + 0x28) +
                                       (uint)(byte)((ulong)uVar88 >> 0x10)));
                *(ulong *)(pbVar48 + 0x20) =
                     CONCAT26((short)((uint)iVar36 >> 0x10),
                              CONCAT24((short)iVar36,
                                       (int)*(undefined8 *)(pbVar48 + 0x20) + (uint)(byte)uVar88));
                *(ulong *)(pbVar48 + 0x38) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar48 + 0x38) >> 0x20) +
                              (uint)(byte)((ulong)uVar88 >> 0x38),
                              (int)*(undefined8 *)(pbVar48 + 0x38) +
                              (uint)(byte)((ulong)uVar88 >> 0x30));
                *(ulong *)(pbVar48 + 0x30) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar48 + 0x30) >> 0x20) + (uint)bVar51,
                              (int)*(undefined8 *)(pbVar48 + 0x30) +
                              (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar88 >> 0x20)) & 0xffff));
                *(ulong *)(pbVar48 + 8) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar48 + 8) >> 0x20) +
                              (uint)(byte)((ulong)uVar64 >> 0x18),
                              (int)*(undefined8 *)(pbVar48 + 8) +
                              (uint)(byte)((ulong)uVar64 >> 0x10));
                *(ulong *)pbVar48 =
                     CONCAT44((int)((ulong)*(undefined8 *)pbVar48 >> 0x20) +
                              (uint)(byte)(uVar16 >> 0x10),
                              (int)*(undefined8 *)pbVar48 + (uVar16 & 0xffff));
                *(ulong *)(pbVar48 + 0x18) =
                     CONCAT44(auVar91._12_4_ + (uint)(byte)((ulong)uVar64 >> 0x38),
                              auVar91._8_4_ + (uint)(byte)((ulong)uVar64 >> 0x30));
                *(ulong *)(pbVar48 + 0x10) =
                     CONCAT44(auVar91._4_4_ + (uint)bVar52,
                              auVar91._0_4_ +
                              (CONCAT12(bVar52,(ushort)(byte)((ulong)uVar64 >> 0x20)) & 0xffff));
                pbVar31 = pbVar31 + 0x10;
                pbVar48 = pbVar48 + 0x40;
              } while (uVar22 != 0);
              if (uVar32 == uVar49) goto LAB_001745ac;
              uVar22 = uVar32;
              if ((uVar24 >> 3 & 1) == 0) {
                pbVar29 = pbVar29 + uVar32;
                goto LAB_0017458c;
              }
            }
            pbVar29 = pbVar29 + uVar21;
            pbVar31 = __s + uVar22 * 4;
            do {
              uVar64 = *(undefined8 *)(pbVar26 + uVar22);
              uVar22 = uVar22 + 8;
              uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
              bVar51 = (byte)((ulong)uVar64 >> 0x28);
              iVar36 = (int)((ulong)*(undefined8 *)(pbVar31 + 0x10) >> 0x20) + (uint)bVar51;
              iVar27 = (int)((ulong)*(undefined8 *)(pbVar31 + 0x18) >> 0x20) +
                       (uint)(byte)((ulong)uVar64 >> 0x38);
              *(ulong *)(pbVar31 + 8) =
                   CONCAT44((int)((ulong)*(undefined8 *)(pbVar31 + 8) >> 0x20) +
                            (uint)(byte)((ulong)uVar64 >> 0x18),
                            (int)*(undefined8 *)(pbVar31 + 8) + (uint)(byte)((ulong)uVar64 >> 0x10))
              ;
              *(ulong *)pbVar31 =
                   CONCAT44((int)((ulong)*(undefined8 *)pbVar31 >> 0x20) +
                            (uint)(byte)(uVar16 >> 0x10),
                            (int)*(undefined8 *)pbVar31 + (uVar16 & 0xffff));
              *(ulong *)(pbVar31 + 0x18) =
                   CONCAT26((short)((uint)iVar27 >> 0x10),
                            CONCAT24((short)iVar27,
                                     (int)*(undefined8 *)(pbVar31 + 0x18) +
                                     (uint)(byte)((ulong)uVar64 >> 0x30)));
              *(ulong *)(pbVar31 + 0x10) =
                   CONCAT26((short)((uint)iVar36 >> 0x10),
                            CONCAT24((short)iVar36,
                                     (int)*(undefined8 *)(pbVar31 + 0x10) +
                                     (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar64 >> 0x20)) &
                                     0xffff)));
              pbVar31 = pbVar31 + 0x20;
            } while (uVar21 != uVar22);
            uVar22 = uVar21;
            if (uVar21 == uVar49) goto LAB_001745ac;
          }
LAB_0017458c:
          lVar43 = uVar49 - uVar22;
          pbVar31 = __s + uVar22 * 4;
          do {
            lVar43 = lVar43 + -1;
            *(uint *)pbVar31 = *(int *)pbVar31 + (uint)*pbVar29;
            pbVar29 = pbVar29 + 1;
            pbVar31 = pbVar31 + 4;
          } while (lVar43 != 0);
        }
LAB_001745ac:
        iVar33 = iVar33 + 1;
      }
      if (-1 < lVar38) {
        if (0 < (int)uVar24) {
          pbVar29 = pbVar25 + lVar38 * lVar50;
          if (uVar24 < 8 ||
              __s < pbVar25 + uVar49 + (uVar46 - 0x10) * lVar50 &&
              pbVar25 + lVar47 < __s + (param_3 & 0xffffffff) * 4) {
            uVar22 = 0;
          }
          else {
            uVar22 = uVar32;
            lVar43 = lVar47;
            pbVar31 = __s;
            if (uVar24 < 0x10) {
              uVar22 = 0;
            }
            else {
              do {
                uVar88 = *(undefined8 *)(pbVar26 + lVar43 + 8);
                uVar64 = *(undefined8 *)(pbVar26 + lVar43);
                auVar91 = *(undefined1 (*) [16])(pbVar31 + 0x10);
                uVar22 = uVar22 - 0x10;
                bVar51 = (byte)((ulong)uVar88 >> 0x28);
                uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
                bVar52 = (byte)((ulong)uVar64 >> 0x28);
                iVar36 = (int)((ulong)*(undefined8 *)(pbVar31 + 0x20) >> 0x20) -
                         (uint)(byte)((ulong)uVar88 >> 8);
                iVar27 = (int)((ulong)*(undefined8 *)(pbVar31 + 0x28) >> 0x20) -
                         (uint)(byte)((ulong)uVar88 >> 0x18);
                *(ulong *)(pbVar31 + 0x28) =
                     CONCAT26((short)((uint)iVar27 >> 0x10),
                              CONCAT24((short)iVar27,
                                       (int)*(undefined8 *)(pbVar31 + 0x28) -
                                       (uint)(byte)((ulong)uVar88 >> 0x10)));
                *(ulong *)(pbVar31 + 0x20) =
                     CONCAT26((short)((uint)iVar36 >> 0x10),
                              CONCAT24((short)iVar36,
                                       (int)*(undefined8 *)(pbVar31 + 0x20) - (uint)(byte)uVar88));
                *(ulong *)(pbVar31 + 0x38) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar31 + 0x38) >> 0x20) -
                              (uint)(byte)((ulong)uVar88 >> 0x38),
                              (int)*(undefined8 *)(pbVar31 + 0x38) -
                              (uint)(byte)((ulong)uVar88 >> 0x30));
                *(ulong *)(pbVar31 + 0x30) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar31 + 0x30) >> 0x20) - (uint)bVar51,
                              (int)*(undefined8 *)(pbVar31 + 0x30) -
                              (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar88 >> 0x20)) & 0xffff));
                *(ulong *)(pbVar31 + 8) =
                     CONCAT44((int)((ulong)*(undefined8 *)(pbVar31 + 8) >> 0x20) -
                              (uint)(byte)((ulong)uVar64 >> 0x18),
                              (int)*(undefined8 *)(pbVar31 + 8) -
                              (uint)(byte)((ulong)uVar64 >> 0x10));
                *(ulong *)pbVar31 =
                     CONCAT44((int)((ulong)*(undefined8 *)pbVar31 >> 0x20) -
                              (uint)(byte)(uVar16 >> 0x10),
                              (int)*(undefined8 *)pbVar31 - (uVar16 & 0xffff));
                *(ulong *)(pbVar31 + 0x18) =
                     CONCAT44(auVar91._12_4_ - (uint)(byte)((ulong)uVar64 >> 0x38),
                              auVar91._8_4_ - (uint)(byte)((ulong)uVar64 >> 0x30));
                *(ulong *)(pbVar31 + 0x10) =
                     CONCAT44(auVar91._4_4_ - (uint)bVar52,
                              auVar91._0_4_ -
                              (CONCAT12(bVar52,(ushort)(byte)((ulong)uVar64 >> 0x20)) & 0xffff));
                lVar43 = lVar43 + 0x10;
                pbVar31 = pbVar31 + 0x40;
              } while (uVar22 != 0);
              if (uVar32 == uVar49) goto LAB_001746a0;
              uVar22 = uVar32;
              if ((uVar24 >> 3 & 1) == 0) {
                pbVar29 = pbVar29 + uVar32;
                goto LAB_00174680;
              }
            }
            pbVar29 = pbVar29 + uVar21;
            lVar44 = lVar47 + uVar22;
            lVar43 = uVar22 - uVar21;
            pbVar31 = __s + uVar22 * 4;
            do {
              uVar64 = *(undefined8 *)(pbVar26 + lVar44);
              lVar43 = lVar43 + 8;
              lVar44 = lVar44 + 8;
              uVar16 = CONCAT12((char)((ulong)uVar64 >> 8),(short)uVar64) & 0xff00ff;
              bVar51 = (byte)((ulong)uVar64 >> 0x28);
              iVar36 = (int)((ulong)*(undefined8 *)(pbVar31 + 0x10) >> 0x20) - (uint)bVar51;
              iVar27 = (int)((ulong)*(undefined8 *)(pbVar31 + 0x18) >> 0x20) -
                       (uint)(byte)((ulong)uVar64 >> 0x38);
              *(ulong *)(pbVar31 + 8) =
                   CONCAT44((int)((ulong)*(undefined8 *)(pbVar31 + 8) >> 0x20) -
                            (uint)(byte)((ulong)uVar64 >> 0x18),
                            (int)*(undefined8 *)(pbVar31 + 8) - (uint)(byte)((ulong)uVar64 >> 0x10))
              ;
              *(ulong *)pbVar31 =
                   CONCAT44((int)((ulong)*(undefined8 *)pbVar31 >> 0x20) -
                            (uint)(byte)(uVar16 >> 0x10),
                            (int)*(undefined8 *)pbVar31 - (uVar16 & 0xffff));
              *(ulong *)(pbVar31 + 0x18) =
                   CONCAT26((short)((uint)iVar27 >> 0x10),
                            CONCAT24((short)iVar27,
                                     (int)*(undefined8 *)(pbVar31 + 0x18) -
                                     (uint)(byte)((ulong)uVar64 >> 0x30)));
              *(ulong *)(pbVar31 + 0x10) =
                   CONCAT26((short)((uint)iVar36 >> 0x10),
                            CONCAT24((short)iVar36,
                                     (int)*(undefined8 *)(pbVar31 + 0x10) -
                                     (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar64 >> 0x20)) &
                                     0xffff)));
              pbVar31 = pbVar31 + 0x20;
            } while (lVar43 != 0);
            uVar22 = uVar21;
            if (uVar21 == uVar49) goto LAB_001746a0;
          }
LAB_00174680:
          lVar43 = uVar49 - uVar22;
          pbVar31 = __s + uVar22 * 4;
          do {
            lVar43 = lVar43 + -1;
            *(uint *)pbVar31 = *(int *)pbVar31 - (uint)*pbVar29;
            pbVar29 = pbVar29 + 1;
            pbVar31 = pbVar31 + 4;
          } while (lVar43 != 0);
        }
LAB_001746a0:
        iVar33 = iVar33 + -1;
      }
      if ((-1 < lVar28) && (-7 < (int)uVar24)) {
        uVar22 = 0;
        iVar27 = 0;
        iVar36 = 0;
        do {
          if ((long)uVar22 < lVar50) {
            iVar36 = iVar36 + iVar33;
            iVar27 = *(int *)(__s + uVar22 * 4) + iVar27;
          }
          uVar41 = (int)uVar22 - 0xf;
          if (-1 < (int)uVar41) {
            iVar36 = iVar36 - iVar33;
            iVar27 = iVar27 - *(int *)(__s + (ulong)uVar41 * 4);
          }
          if (-1 < (long)(uVar22 - 7)) {
            bVar51 = 0;
            if (iVar36 != 0) {
              bVar51 = (byte)(iVar27 / iVar36);
            }
            pbVar23[uVar22] = bVar51;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 != uVar24 + 7);
      }
      uVar40 = uVar40 + 1;
      lVar28 = lVar28 + 1;
      lVar38 = lVar38 + 1;
      pbVar26 = pbVar26 + lVar50;
      pbVar23 = pbVar23 + lVar50;
    } while (uVar40 != uVar46);
  }
  if (pbVar25 != (byte *)0x0) {
    Aerox_CoreAPI_Mem_Free(pbVar25);
  }
  auVar14 = _DAT_001272d0;
  uVar19 = _UNK_001270dc;
  auVar91 = _DAT_00126e70;
  if (0 < param_4) {
    auVar5._8_4_ = _UNK_001270d8;
    auVar5._0_8_ = _DAT_001270d0;
    uVar71 = (undefined2)_UNK_001269aa;
    uVar17 = (uint6)_UNK_001269aa >> 0x10;
    uVar18 = (uint6)_UNK_001269aa >> 0x20;
    auVar3._8_2_ = _UNK_001269a8;
    auVar3._0_8_ = _DAT_001269a0;
    iVar33 = 0;
    lVar50 = (ulong)(uVar24 - 1) + 1;
    uVar40 = param_3 & 0x7ffffff0;
    pauVar30 = pauVar20;
    do {
      if (0 < (int)uVar24) {
        if (((uVar24 < 0x10) ||
            (pauVar30 < (undefined1 (*) [16])(param_1 + lVar50) && param_1 < *pauVar30 + lVar50)) ||
           (param_1 < *param_2 + lVar50 && param_2 < (undefined1 (*) [16])(param_1 + lVar50))) {
          iVar36 = 0;
          pauVar35 = pauVar30;
          pbVar25 = param_1;
          pauVar39 = param_2;
        }
        else {
          pauVar35 = (undefined1 (*) [16])(*pauVar30 + uVar40);
          pbVar25 = param_1 + uVar40;
          pauVar39 = (undefined1 (*) [16])(*param_2 + uVar40);
          uVar46 = uVar40;
          do {
            auVar121 = *pauVar30;
            uVar88 = *(undefined8 *)(param_1 + 8);
            sVar157 = (short)uVar88;
            sVar158 = (short)((ulong)uVar88 >> 0x10);
            sVar159 = (short)((ulong)uVar88 >> 0x20);
            sVar160 = (short)((ulong)uVar88 >> 0x30);
            uVar64 = *(undefined8 *)param_1;
            bVar149 = (byte)uVar64;
            bVar150 = (byte)((ulong)uVar64 >> 8);
            bVar151 = (byte)((ulong)uVar64 >> 0x10);
            bVar152 = (byte)((ulong)uVar64 >> 0x18);
            bVar153 = (byte)((ulong)uVar64 >> 0x20);
            bVar154 = (byte)((ulong)uVar64 >> 0x28);
            bVar155 = (byte)((ulong)uVar64 >> 0x30);
            bVar156 = (byte)((ulong)uVar64 >> 0x38);
            auVar122 = a64_TBL(ZEXT816(0),auVar121,auVar91);
            auVar123[0] = -(iVar63 <= auVar122._0_4_);
            bVar126 = -(iVar63 <= auVar122._4_4_);
            bVar127 = -(iVar63 <= auVar122._8_4_);
            bVar128 = -(iVar63 <= auVar122._12_4_);
            auVar122 = *param_2;
            auVar144 = NEON_umull(auVar122._0_8_,0x7878787878787878,1);
            uVar60 = (undefined1)iVar63;
            uVar61 = (undefined1)((uint)iVar63 >> 0x10);
            bVar51 = auVar123[0];
            bVar52 = bVar126;
            bVar53 = bVar127;
            bVar54 = bVar128;
            if ((auVar123[0] & 1) != 0) {
              uVar41 = auVar121._0_4_ & 0xff;
              iVar36 = 0;
              if (uVar41 != 0) {
                iVar36 = (int)(short)(auVar144._0_2_ + (ushort)bVar149 * -0x78) / (int)uVar41;
              }
              bVar51 = (byte)iVar36;
              bVar52 = (byte)((uint)iVar36 >> 8);
              bVar53 = (byte)((uint)iVar36 >> 0x10);
              bVar54 = (byte)((uint)iVar36 >> 0x18);
              uVar60 = 0;
              uVar61 = 0;
            }
            uVar103 = 0;
            uVar102 = 0;
            uVar101 = 0;
            uVar100 = 0;
            uVar99 = 0;
            uVar98 = 0;
            uVar97 = 0;
            uVar96 = 0;
            if ((bVar126 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[1] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)(auVar144._2_2_ + (ushort)bVar150 * -0x78) /
                        (int)(uint)auVar121[1]);
              }
              bVar53 = (byte)uVar2;
              bVar54 = (byte)((ushort)uVar2 >> 8);
            }
            uVar104 = uVar60;
            uVar105 = uVar61;
            if ((bVar127 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[2] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)(auVar144._4_2_ + (ushort)bVar151 * -0x78) /
                        (int)(uint)auVar121[2]);
              }
              uVar104 = (undefined1)uVar2;
              uVar105 = (undefined1)((ushort)uVar2 >> 8);
            }
            if ((bVar128 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[3] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)(auVar144._6_2_ + (ushort)bVar152 * -0x78) /
                        (int)(uint)auVar121[3]);
              }
              uVar60 = (undefined1)uVar2;
              uVar61 = (undefined1)((ushort)uVar2 >> 8);
            }
            auVar131 = a64_TBL(ZEXT816(0),auVar121,auVar14);
            bVar129 = -(iVar63 <= auVar131._0_4_);
            bVar133 = -(iVar63 <= auVar131._4_4_);
            bVar134 = -(iVar63 <= auVar131._8_4_);
            bVar135 = -(iVar63 <= auVar131._12_4_);
            if ((bVar129 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[4] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)(auVar144._8_2_ + (ushort)bVar153 * -0x78) /
                        (int)(uint)auVar121[4]);
              }
              uVar96 = (undefined1)uVar2;
              uVar97 = (undefined1)((ushort)uVar2 >> 8);
            }
            if ((bVar133 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[5] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)(auVar144._10_2_ + (ushort)bVar154 * -0x78) /
                        (int)(uint)auVar121[5]);
              }
              uVar98 = (undefined1)uVar2;
              uVar99 = (undefined1)((ushort)uVar2 >> 8);
            }
            if ((bVar134 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[6] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)(auVar144._12_2_ + (ushort)bVar155 * -0x78) /
                        (int)(uint)auVar121[6]);
              }
              uVar100 = (undefined1)uVar2;
              uVar101 = (undefined1)((ushort)uVar2 >> 8);
            }
            if ((bVar135 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[7] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)(auVar144._14_2_ + (ushort)bVar156 * -0x78) /
                        (int)(uint)auVar121[7]);
              }
              uVar102 = (undefined1)uVar2;
              uVar103 = (undefined1)((ushort)uVar2 >> 8);
            }
            auVar5._12_4_ = uVar19;
            auVar144 = a64_TBL(ZEXT816(0),auVar121,auVar5);
            bVar142 = -(iVar63 <= auVar144._0_4_);
            bVar146 = -(iVar63 <= auVar144._4_4_);
            bVar147 = -(iVar63 <= auVar144._8_4_);
            bVar148 = -(iVar63 <= auVar144._12_4_);
            if ((bVar142 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[8] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)((ushort)auVar122[8] * 0x78 + (ushort)(byte)uVar88 * -0x78) /
                        (int)(uint)auVar121[8]);
              }
              bVar149 = (byte)uVar2;
              bVar150 = (byte)((ushort)uVar2 >> 8);
            }
            if ((bVar146 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[9] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)((ushort)auVar122[9] * 0x78 +
                                     (ushort)(byte)((ulong)uVar88 >> 8) * -0x78) /
                        (int)(uint)auVar121[9]);
              }
              bVar151 = (byte)uVar2;
              bVar152 = (byte)((ushort)uVar2 >> 8);
            }
            if ((bVar147 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[10] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)((ushort)auVar122[10] * 0x78 +
                                     (ushort)(byte)((ulong)uVar88 >> 0x10) * -0x78) /
                        (int)(uint)auVar121[10]);
              }
              bVar153 = (byte)uVar2;
              bVar154 = (byte)((ushort)uVar2 >> 8);
            }
            if ((bVar148 & 1) != 0) {
              uVar2 = 0;
              if (auVar121[0xb] != 0) {
                uVar2 = (undefined2)
                        ((int)(short)((ushort)auVar122[0xb] * 0x78 +
                                     (ushort)(byte)((ulong)uVar88 >> 0x18) * -0x78) /
                        (int)(uint)auVar121[0xb]);
              }
              bVar155 = (byte)uVar2;
              bVar156 = (byte)((ushort)uVar2 >> 8);
            }
            auVar3._10_2_ = uVar71;
            auVar3._12_2_ = (short)uVar17;
            auVar3._14_2_ = (short)uVar18;
            auVar144 = a64_TBL(ZEXT816(0),auVar121,auVar3);
            bVar136 = -(iVar63 <= auVar144._0_4_);
            bVar139 = -(iVar63 <= auVar144._4_4_);
            bVar140 = -(iVar63 <= auVar144._8_4_);
            bVar141 = -(iVar63 <= auVar144._12_4_);
            if ((bVar136 & 1) != 0) {
              sVar157 = 0;
              if (auVar121[0xc] != 0) {
                sVar157 = (short)((int)(short)((ushort)auVar122[0xc] * 0x78 +
                                              (ushort)(byte)((ulong)uVar88 >> 0x20) * -0x78) /
                                 (int)(uint)auVar121[0xc]);
              }
            }
            if ((bVar139 & 1) != 0) {
              sVar158 = 0;
              if (auVar121[0xd] != 0) {
                sVar158 = (short)((int)(short)((ushort)auVar122[0xd] * 0x78 +
                                              (ushort)(byte)((ulong)uVar88 >> 0x28) * -0x78) /
                                 (int)(uint)auVar121[0xd]);
              }
            }
            if ((bVar140 & 1) != 0) {
              sVar159 = 0;
              if (auVar121[0xe] != 0) {
                sVar159 = (short)((int)(short)((ushort)auVar122[0xe] * 0x78 +
                                              (ushort)(byte)((ulong)uVar88 >> 0x30) * -0x78) /
                                 (int)(uint)auVar121[0xe]);
              }
            }
            if ((bVar141 & 1) != 0) {
              sVar160 = 0;
              if (auVar121[0xf] != 0) {
                sVar160 = (short)((int)(short)((ushort)auVar122[0xf] * 0x78 +
                                              (ushort)(byte)((ulong)uVar88 >> 0x38) * -0x78) /
                                 (int)(uint)auVar121[0xf]);
              }
            }
            bVar161 = -(-0x79 < CONCAT11(bVar52,bVar51));
            bVar162 = -(-0x79 < CONCAT11(bVar54,bVar53));
            bVar163 = -(-0x79 < CONCAT11(uVar105,uVar104));
            bVar55 = -(-0x79 < CONCAT11(uVar61,uVar60));
            bVar56 = -(-0x79 < CONCAT11(uVar97,uVar96));
            bVar57 = -(-0x79 < CONCAT11(uVar99,uVar98));
            bVar58 = -(-0x79 < CONCAT11(uVar101,uVar100));
            bVar59 = -(-0x79 < CONCAT11(uVar103,uVar102));
            bVar164 = -(-0x79 < CONCAT11(bVar150,bVar149));
            bVar165 = -(-0x79 < CONCAT11(bVar152,bVar151));
            bVar166 = -(-0x79 < CONCAT11(bVar154,bVar153));
            bVar15 = -(-0x79 < CONCAT11(bVar156,bVar155));
            uVar46 = uVar46 - 0x10;
            pauVar30 = pauVar30 + 1;
            auVar137._0_8_ =
                 CONCAT17(bVar59,CONCAT16(bVar58,CONCAT15(bVar57,CONCAT14(bVar56,CONCAT13(bVar55,
                                                  CONCAT12(bVar163,CONCAT11(bVar162,bVar161)))))));
            auVar137[8] = bVar164;
            auVar137[9] = bVar165;
            auVar137[10] = bVar166;
            auVar137[0xb] = bVar15;
            auVar137[0xc] = -(-0x79 < sVar157);
            auVar137[0xd] = -(-0x79 < sVar158);
            auVar137[0xe] = -(-0x79 < sVar159);
            auVar137[0xf] = -(-0x79 < sVar160);
            auVar143._0_8_ =
                 CONCAT17(uVar102,CONCAT16(uVar100,CONCAT15(uVar98,CONCAT14(uVar96,CONCAT13(uVar60,
                                                  CONCAT12(uVar104,CONCAT11(bVar53,bVar51))))))) ^
                 0x8080808080808080;
            auVar143[8] = bVar149 ^ 0x80;
            auVar143[9] = bVar151 ^ 0x80;
            auVar143[10] = bVar153 ^ 0x80;
            auVar143[0xb] = bVar155 ^ 0x80;
            auVar143[0xc] = (byte)sVar157 ^ 0x80;
            auVar143[0xd] = (byte)sVar158 ^ 0x80;
            auVar143[0xe] = (byte)sVar159 ^ 0x80;
            auVar143[0xf] = (byte)sVar160 ^ 0x80;
            auVar123[1] = bVar126;
            auVar123[2] = bVar127;
            auVar123[3] = bVar128;
            auVar123[4] = bVar129;
            auVar123[5] = bVar133;
            auVar123[6] = bVar134;
            auVar123[7] = bVar135;
            auVar123[8] = bVar142;
            auVar123[9] = bVar146;
            auVar123[10] = bVar147;
            auVar123[0xb] = bVar148;
            auVar123[0xc] = bVar136;
            auVar123[0xd] = bVar139;
            auVar123[0xe] = bVar140;
            auVar123[0xf] = bVar141;
            auVar130._8_8_ = auVar137._8_8_;
            auVar130._0_8_ = auVar137._0_8_;
            auVar7[8] = 8;
            auVar7._0_8_ = 0x808080808080808;
            auVar7[9] = 8;
            auVar7[10] = 8;
            auVar7[0xb] = 8;
            auVar7[0xc] = 8;
            auVar7[0xd] = 8;
            auVar7[0xe] = 8;
            auVar7[0xf] = 8;
            auVar8[8] = 8;
            auVar8._0_8_ = 0x808080808080808;
            auVar8[9] = 8;
            auVar8[10] = 8;
            auVar8[0xb] = 8;
            auVar8[0xc] = 8;
            auVar8[0xd] = 8;
            auVar8[0xe] = 8;
            auVar8[0xf] = 8;
            auVar122 = auVar122 ^ (auVar122 ^ auVar8 ^ (auVar7 ^ auVar143) & auVar130) & auVar123;
            auVar124[0] = bVar161 & -(0x78 < CONCAT11(bVar52,bVar51)) & auVar123[0];
            auVar124[1] = bVar162 & -(0x78 < CONCAT11(bVar54,bVar53)) & bVar126;
            auVar124[2] = bVar163 & -(0x78 < CONCAT11(uVar105,uVar104)) & bVar127;
            auVar124[3] = bVar55 & -(0x78 < CONCAT11(uVar61,uVar60)) & bVar128;
            auVar124[4] = bVar56 & -(0x78 < CONCAT11(uVar97,uVar96)) & bVar129;
            auVar124[5] = bVar57 & -(0x78 < CONCAT11(uVar99,uVar98)) & bVar133;
            auVar124[6] = bVar58 & -(0x78 < CONCAT11(uVar101,uVar100)) & bVar134;
            auVar124[7] = bVar59 & -(0x78 < CONCAT11(uVar103,uVar102)) & bVar135;
            auVar124[8] = bVar164 & -(0x78 < CONCAT11(bVar150,bVar149)) & bVar142;
            auVar124[9] = bVar165 & -(0x78 < CONCAT11(bVar152,bVar151)) & bVar146;
            auVar124[10] = bVar166 & -(0x78 < CONCAT11(bVar154,bVar153)) & bVar147;
            auVar124[0xb] = bVar15 & -(0x78 < CONCAT11(bVar156,bVar155)) & bVar148;
            auVar124[0xc] = -(-0x79 < sVar157) & -(0x78 < sVar157) & bVar136;
            auVar124[0xd] = -(-0x79 < sVar158) & -(0x78 < sVar158) & bVar139;
            auVar124[0xe] = -(-0x79 < sVar159) & -(0x78 < sVar159) & bVar140;
            auVar124[0xf] = -(-0x79 < sVar160) & -(0x78 < sVar160) & bVar141;
            auVar13[8] = 0xf8;
            auVar13._0_8_ = 0xf8f8f8f8f8f8f8f8;
            auVar13[9] = 0xf8;
            auVar13[10] = 0xf8;
            auVar13[0xb] = 0xf8;
            auVar13[0xc] = 0xf8;
            auVar13[0xd] = 0xf8;
            auVar13[0xe] = 0xf8;
            auVar13[0xf] = 0xf8;
            auVar121 = NEON_uhadd(*param_2,auVar122 ^ (auVar122 ^ auVar13) & auVar124,1);
            *(long *)(param_1 + 8) = auVar121._8_8_;
            *(long *)param_1 = auVar121._0_8_;
            param_2 = param_2 + 1;
            param_1 = param_1 + 0x10;
          } while (uVar46 != 0);
          iVar36 = (int)uVar40;
          pauVar30 = pauVar35;
          param_1 = pbVar25;
          param_2 = pauVar39;
          if (uVar40 == (param_3 & 0xffffffff)) goto LAB_0017478c;
        }
        iVar36 = uVar24 - iVar36;
        do {
          bVar51 = (*pauVar35)[0];
          uVar41 = (uint)(byte)(*pauVar39)[0];
          if (iVar63 <= (int)(uint)bVar51) {
            sVar157 = 0;
            if (bVar51 != 0) {
              sVar157 = (short)((int)(short)(((ushort)(byte)(*pauVar39)[0] - (ushort)*pbVar25) *
                                            0x78) / (int)(uint)bVar51);
            }
            uVar41 = (uint)sVar157;
            if ((int)uVar41 < -0x78) {
              uVar41 = 8;
            }
            else if ((int)uVar41 < 0x79) {
              uVar41 = uVar41 & 0xff ^ 0x80;
            }
            else {
              uVar41 = 0xf8;
            }
          }
          *pbVar25 = (byte)uVar41;
          iVar36 = iVar36 + -1;
          pauVar35 = (undefined1 (*) [16])(*pauVar35 + 1);
          *pbVar25 = (byte)((byte)(*pauVar39)[0] + uVar41 >> 1);
          pauVar30 = pauVar35;
          param_1 = pbVar25 + 1;
          pbVar25 = pbVar25 + 1;
          param_2 = (undefined1 (*) [16])(*pauVar39 + 1);
          pauVar39 = (undefined1 (*) [16])(*pauVar39 + 1);
        } while (iVar36 != 0);
      }
LAB_0017478c:
      iVar33 = iVar33 + 1;
    } while (iVar33 != param_4);
  }
  if (__s != (byte *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (pauVar20 != (undefined1 (*) [16])0x0) {
    Aerox_CoreAPI_Mem_Free(pauVar20);
    return;
  }
  return;
}


