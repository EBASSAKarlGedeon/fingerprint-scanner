
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_img_2_uchar(float param_1,float param_2,float *param_3,float *param_4,uint param_5,
                     int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  undefined1 auVar24 [16];
  undefined1 uVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  float *pfVar29;
  float *pfVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar43 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  undefined1 auVar41 [12];
  undefined1 auVar42 [16];
  
  auVar24 = _DAT_00127060;
  if (0 < param_6) {
    uVar28 = (ulong)param_5 & 0x7ffffff0;
    iVar26 = 0;
    do {
      if (0 < (int)param_5) {
        if ((param_5 < 0x10) ||
           ((param_3 < param_4 + (ulong)(param_5 - 1) + 1 &&
            (param_4 < (float *)((long)param_3 + (ulong)(param_5 - 1) + 1))))) {
          iVar27 = 0;
          pfVar29 = param_3;
          pfVar30 = param_4;
        }
        else {
          pfVar29 = (float *)((long)param_3 + uVar28);
          pfVar30 = param_4 + uVar28;
          uVar31 = uVar28;
          do {
            pfVar2 = param_4 + 4;
            pfVar21 = param_4 + 5;
            pfVar22 = param_4 + 6;
            pfVar23 = param_4 + 7;
            pfVar3 = param_4 + 8;
            pfVar4 = param_4 + 10;
            pfVar5 = param_4 + 2;
            uVar7 = *(undefined8 *)param_4;
            pfVar1 = param_4 + 0xc;
            pfVar6 = param_4 + 0xe;
            uVar31 = uVar31 - 0x10;
            param_4 = param_4 + 0x10;
            fVar47 = param_1 + param_2 * (float)*(undefined8 *)pfVar3 + 0.5;
            fVar49 = param_1 + param_2 * (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) + 0.5;
            fVar50 = param_1 + param_2 * (float)*(undefined8 *)pfVar4 + 0.5;
            fVar52 = param_1 + param_2 * (float)((ulong)*(undefined8 *)pfVar4 >> 0x20) + 0.5;
            fVar39 = param_1 + param_2 * *pfVar2 + 0.5;
            fVar44 = param_1 + param_2 * *pfVar21 + 0.5;
            fVar45 = param_1 + param_2 * *pfVar22 + 0.5;
            fVar46 = param_1 + param_2 * *pfVar23 + 0.5;
            fVar32 = param_1 + param_2 * (float)uVar7 + 0.5;
            fVar8 = param_1 + param_2 * (float)((ulong)uVar7 >> 0x20) + 0.5;
            fVar9 = param_1 + param_2 * (float)*(undefined8 *)pfVar5 + 0.5;
            fVar10 = param_1 + param_2 * (float)((ulong)*(undefined8 *)pfVar5 >> 0x20) + 0.5;
            fVar33 = param_1 + param_2 * (float)*(undefined8 *)pfVar1 + 0.5;
            fVar35 = param_1 + param_2 * (float)((ulong)*(undefined8 *)pfVar1 >> 0x20) + 0.5;
            fVar36 = param_1 + param_2 * (float)*(undefined8 *)pfVar6 + 0.5;
            fVar38 = param_1 + param_2 * (float)((ulong)*(undefined8 *)pfVar6 >> 0x20) + 0.5;
            iVar53 = -(uint)(fVar47 <= 0.0);
            iVar54 = -(uint)(fVar49 <= 0.0);
            iVar55 = -(uint)(fVar50 <= 0.0);
            iVar56 = -(uint)(fVar52 <= 0.0);
            iVar27 = -(uint)(fVar39 <= 0.0);
            iVar11 = -(uint)(fVar44 <= 0.0);
            iVar12 = -(uint)(fVar45 <= 0.0);
            iVar13 = -(uint)(fVar46 <= 0.0);
            iVar15 = -(uint)(fVar32 <= 0.0);
            iVar16 = -(uint)(fVar8 <= 0.0);
            iVar17 = -(uint)(fVar9 <= 0.0);
            iVar18 = -(uint)(fVar10 <= 0.0);
            iVar57 = -(uint)(fVar33 <= 0.0);
            iVar58 = -(uint)(fVar35 <= 0.0);
            iVar59 = -(uint)(fVar36 <= 0.0);
            iVar60 = -(uint)(fVar38 <= 0.0);
            fVar48 = (float)CONCAT13((byte)((uint)fVar47 >> 0x18) & ~(byte)((uint)iVar53 >> 0x18),
                                     CONCAT12((byte)((uint)fVar47 >> 0x10) &
                                              ~(byte)((uint)iVar53 >> 0x10),
                                              CONCAT11((byte)((uint)fVar47 >> 8) &
                                                       ~(byte)((uint)iVar53 >> 8),
                                                       SUB41(fVar47,0) & ~(byte)iVar53)));
            fVar51 = (float)CONCAT13((byte)((uint)fVar50 >> 0x18) & ~(byte)((uint)iVar55 >> 0x18),
                                     CONCAT12((byte)((uint)fVar50 >> 0x10) &
                                              ~(byte)((uint)iVar55 >> 0x10),
                                              CONCAT11((byte)((uint)fVar50 >> 8) &
                                                       ~(byte)((uint)iVar55 >> 8),
                                                       SUB41(fVar50,0) & ~(byte)iVar55)));
            fVar40 = (float)CONCAT13((byte)((uint)fVar39 >> 0x18) & ~(byte)((uint)iVar27 >> 0x18),
                                     CONCAT12((byte)((uint)fVar39 >> 0x10) &
                                              ~(byte)((uint)iVar27 >> 0x10),
                                              CONCAT11((byte)((uint)fVar39 >> 8) &
                                                       ~(byte)((uint)iVar27 >> 8),
                                                       SUB41(fVar39,0) & ~(byte)iVar27)));
            auVar41._0_8_ =
                 CONCAT17((byte)((uint)fVar44 >> 0x18) & ~(byte)((uint)iVar11 >> 0x18),
                          CONCAT16((byte)((uint)fVar44 >> 0x10) & ~(byte)((uint)iVar11 >> 0x10),
                                   CONCAT15((byte)((uint)fVar44 >> 8) & ~(byte)((uint)iVar11 >> 8),
                                            CONCAT14(SUB41(fVar44,0) & ~(byte)iVar11,fVar40))));
            auVar41[8] = SUB41(fVar45,0) & ~(byte)iVar12;
            auVar41[9] = (byte)((uint)fVar45 >> 8) & ~(byte)((uint)iVar12 >> 8);
            auVar41[10] = (byte)((uint)fVar45 >> 0x10) & ~(byte)((uint)iVar12 >> 0x10);
            auVar41[0xb] = (byte)((uint)fVar45 >> 0x18) & ~(byte)((uint)iVar12 >> 0x18);
            auVar42[0xc] = SUB41(fVar46,0) & ~(byte)iVar13;
            auVar42._0_12_ = auVar41;
            auVar42[0xd] = (byte)((uint)fVar46 >> 8) & ~(byte)((uint)iVar13 >> 8);
            auVar42[0xe] = (byte)((uint)fVar46 >> 0x10) & ~(byte)((uint)iVar13 >> 0x10);
            auVar42[0xf] = (byte)((uint)fVar46 >> 0x18) & ~(byte)((uint)iVar13 >> 0x18);
            fVar34 = (float)CONCAT13((byte)((uint)fVar33 >> 0x18) & ~(byte)((uint)iVar57 >> 0x18),
                                     CONCAT12((byte)((uint)fVar33 >> 0x10) &
                                              ~(byte)((uint)iVar57 >> 0x10),
                                              CONCAT11((byte)((uint)fVar33 >> 8) &
                                                       ~(byte)((uint)iVar57 >> 8),
                                                       SUB41(fVar33,0) & ~(byte)iVar57)));
            fVar37 = (float)CONCAT13((byte)((uint)fVar36 >> 0x18) & ~(byte)((uint)iVar59 >> 0x18),
                                     CONCAT12((byte)((uint)fVar36 >> 0x10) &
                                              ~(byte)((uint)iVar59 >> 0x10),
                                              CONCAT11((byte)((uint)fVar36 >> 8) &
                                                       ~(byte)((uint)iVar59 >> 8),
                                                       SUB41(fVar36,0) & ~(byte)iVar59)));
            iVar13 = (int)(float)((ulong)auVar41._0_8_ >> 0x20);
            iVar53 = (int)auVar41._8_4_;
            iVar55 = (int)auVar42._12_4_;
            iVar27 = (int)(float)CONCAT13((byte)((uint)fVar8 >> 0x18) &
                                          ~(byte)((uint)iVar16 >> 0x18),
                                          CONCAT12((byte)((uint)fVar8 >> 0x10) &
                                                   ~(byte)((uint)iVar16 >> 0x10),
                                                   CONCAT11((byte)((uint)fVar8 >> 8) &
                                                            ~(byte)((uint)iVar16 >> 8),
                                                            SUB41(fVar8,0) & ~(byte)iVar16)));
            iVar11 = (int)(float)CONCAT13((byte)((uint)fVar9 >> 0x18) &
                                          ~(byte)((uint)iVar17 >> 0x18),
                                          CONCAT12((byte)((uint)fVar9 >> 0x10) &
                                                   ~(byte)((uint)iVar17 >> 0x10),
                                                   CONCAT11((byte)((uint)fVar9 >> 8) &
                                                            ~(byte)((uint)iVar17 >> 8),
                                                            SUB41(fVar9,0) & ~(byte)iVar17)));
            iVar12 = (int)(float)CONCAT13((byte)((uint)fVar10 >> 0x18) &
                                          ~(byte)((uint)iVar18 >> 0x18),
                                          CONCAT12((byte)((uint)fVar10 >> 0x10) &
                                                   ~(byte)((uint)iVar18 >> 0x10),
                                                   CONCAT11((byte)((uint)fVar10 >> 8) &
                                                            ~(byte)((uint)iVar18 >> 8),
                                                            SUB41(fVar10,0) & ~(byte)iVar18)));
            iVar16 = (int)(float)(CONCAT17((byte)((uint)fVar49 >> 0x18) &
                                           ~(byte)((uint)iVar54 >> 0x18),
                                           CONCAT16((byte)((uint)fVar49 >> 0x10) &
                                                    ~(byte)((uint)iVar54 >> 0x10),
                                                    CONCAT15((byte)((uint)fVar49 >> 8) &
                                                             ~(byte)((uint)iVar54 >> 8),
                                                             CONCAT14(SUB41(fVar49,0) &
                                                                      ~(byte)iVar54,fVar48)))) >>
                                 0x20);
            iVar17 = (int)fVar51;
            iVar18 = (int)(float)(CONCAT17((byte)((uint)fVar52 >> 0x18) &
                                           ~(byte)((uint)iVar56 >> 0x18),
                                           CONCAT16((byte)((uint)fVar52 >> 0x10) &
                                                    ~(byte)((uint)iVar56 >> 0x10),
                                                    CONCAT15((byte)((uint)fVar52 >> 8) &
                                                             ~(byte)((uint)iVar56 >> 8),
                                                             CONCAT14(SUB41(fVar52,0) &
                                                                      ~(byte)iVar56,fVar51)))) >>
                                 0x20);
            iVar54 = (int)(float)(CONCAT17((byte)((uint)fVar35 >> 0x18) &
                                           ~(byte)((uint)iVar58 >> 0x18),
                                           CONCAT16((byte)((uint)fVar35 >> 0x10) &
                                                    ~(byte)((uint)iVar58 >> 0x10),
                                                    CONCAT15((byte)((uint)fVar35 >> 8) &
                                                             ~(byte)((uint)iVar58 >> 8),
                                                             CONCAT14(SUB41(fVar35,0) &
                                                                      ~(byte)iVar58,fVar34)))) >>
                                 0x20);
            iVar56 = (int)fVar37;
            iVar57 = (int)(float)(CONCAT17((byte)((uint)fVar38 >> 0x18) &
                                           ~(byte)((uint)iVar60 >> 0x18),
                                           CONCAT16((byte)((uint)fVar38 >> 0x10) &
                                                    ~(byte)((uint)iVar60 >> 0x10),
                                                    CONCAT15((byte)((uint)fVar38 >> 8) &
                                                             ~(byte)((uint)iVar60 >> 8),
                                                             CONCAT14(SUB41(fVar38,0) &
                                                                      ~(byte)iVar60,fVar37)))) >>
                                 0x20);
            auVar43[4] = (char)iVar27;
            auVar43._0_4_ =
                 (int)(float)CONCAT13((byte)((uint)fVar32 >> 0x18) & ~(byte)((uint)iVar15 >> 0x18),
                                      CONCAT12((byte)((uint)fVar32 >> 0x10) &
                                               ~(byte)((uint)iVar15 >> 0x10),
                                               CONCAT11((byte)((uint)fVar32 >> 8) &
                                                        ~(byte)((uint)iVar15 >> 8),
                                                        SUB41(fVar32,0) & ~(byte)iVar15)));
            auVar43[5] = (char)((uint)iVar27 >> 8);
            auVar43[6] = (char)((uint)iVar27 >> 0x10);
            auVar43[7] = (char)((uint)iVar27 >> 0x18);
            auVar43[8] = (char)iVar11;
            auVar43[9] = (char)((uint)iVar11 >> 8);
            auVar43[10] = (char)((uint)iVar11 >> 0x10);
            auVar43[0xb] = (char)((uint)iVar11 >> 0x18);
            auVar43[0xc] = (char)iVar12;
            auVar43[0xd] = (char)((uint)iVar12 >> 8);
            auVar43[0xe] = (char)((uint)iVar12 >> 0x10);
            auVar43[0xf] = (char)((uint)iVar12 >> 0x18);
            auVar14[4] = (char)iVar13;
            auVar14._0_4_ = (int)fVar40;
            auVar14[5] = (char)((uint)iVar13 >> 8);
            auVar14[6] = (char)((uint)iVar13 >> 0x10);
            auVar14[7] = (char)((uint)iVar13 >> 0x18);
            auVar14[8] = (char)iVar53;
            auVar14[9] = (char)((uint)iVar53 >> 8);
            auVar14[10] = (char)((uint)iVar53 >> 0x10);
            auVar14[0xb] = (char)((uint)iVar53 >> 0x18);
            auVar14[0xc] = (char)iVar55;
            auVar14[0xd] = (char)((uint)iVar55 >> 8);
            auVar14[0xe] = (char)((uint)iVar55 >> 0x10);
            auVar14[0xf] = (char)((uint)iVar55 >> 0x18);
            auVar19[4] = (char)iVar16;
            auVar19._0_4_ = (int)fVar48;
            auVar19[5] = (char)((uint)iVar16 >> 8);
            auVar19[6] = (char)((uint)iVar16 >> 0x10);
            auVar19[7] = (char)((uint)iVar16 >> 0x18);
            auVar19[8] = (char)iVar17;
            auVar19[9] = (char)((uint)iVar17 >> 8);
            auVar19[10] = (char)((uint)iVar17 >> 0x10);
            auVar19[0xb] = (char)((uint)iVar17 >> 0x18);
            auVar19[0xc] = (char)iVar18;
            auVar19[0xd] = (char)((uint)iVar18 >> 8);
            auVar19[0xe] = (char)((uint)iVar18 >> 0x10);
            auVar19[0xf] = (char)((uint)iVar18 >> 0x18);
            auVar20[4] = (char)iVar54;
            auVar20._0_4_ = (int)fVar34;
            auVar20[5] = (char)((uint)iVar54 >> 8);
            auVar20[6] = (char)((uint)iVar54 >> 0x10);
            auVar20[7] = (char)((uint)iVar54 >> 0x18);
            auVar20[8] = (char)iVar56;
            auVar20[9] = (char)((uint)iVar56 >> 8);
            auVar20[10] = (char)((uint)iVar56 >> 0x10);
            auVar20[0xb] = (char)((uint)iVar56 >> 0x18);
            auVar20[0xc] = (char)iVar57;
            auVar20[0xd] = (char)((uint)iVar57 >> 8);
            auVar20[0xe] = (char)((uint)iVar57 >> 0x10);
            auVar20[0xf] = (char)((uint)iVar57 >> 0x18);
            auVar43 = a64_TBL(ZEXT816(0),auVar43,auVar14,auVar19,auVar20,auVar24);
            *(ulong *)(param_3 + 2) =
                 CONCAT17(auVar43[0xf] | -(255.0 < fVar38) & ~-(fVar38 < 0.0),
                          CONCAT16(auVar43[0xe] | -(255.0 < fVar36) & ~-(fVar36 < 0.0),
                                   CONCAT15(auVar43[0xd] | -(255.0 < fVar35) & ~-(fVar35 < 0.0),
                                            CONCAT14(auVar43[0xc] |
                                                     -(255.0 < fVar33) & ~-(fVar33 < 0.0),
                                                     CONCAT13(auVar43[0xb] |
                                                              -(255.0 < fVar52) & ~-(fVar52 < 0.0),
                                                              CONCAT12(auVar43[10] |
                                                                       -(255.0 < fVar50) &
                                                                       ~-(fVar50 < 0.0),
                                                                       CONCAT11(auVar43[9] |
                                                                                -(255.0 < fVar49) &
                                                                                ~-(fVar49 < 0.0),
                                                                                auVar43[8] |
                                                                                -(255.0 < fVar47) &
                                                                                ~-(fVar47 < 0.0)))))
                                           )));
            *(ulong *)param_3 =
                 CONCAT17(auVar43[7] | -(255.0 < fVar46) & ~-(fVar46 < 0.0),
                          CONCAT16(auVar43[6] | -(255.0 < fVar45) & ~-(fVar45 < 0.0),
                                   CONCAT15(auVar43[5] | -(255.0 < fVar44) & ~-(fVar44 < 0.0),
                                            CONCAT14(auVar43[4] |
                                                     -(255.0 < fVar39) & ~-(fVar39 < 0.0),
                                                     CONCAT13(auVar43[3] |
                                                              -(255.0 < fVar10) & ~-(fVar10 < 0.0),
                                                              CONCAT12(auVar43[2] |
                                                                       -(255.0 < fVar9) &
                                                                       ~-(fVar9 < 0.0),
                                                                       CONCAT11(auVar43[1] |
                                                                                -(255.0 < fVar8) &
                                                                                ~-(fVar8 < 0.0),
                                                                                auVar43[0] |
                                                                                -(255.0 < fVar32) &
                                                                                ~-(fVar32 < 0.0)))))
                                           )));
            param_3 = param_3 + 4;
          } while (uVar31 != 0);
          iVar27 = (int)uVar28;
          param_3 = pfVar29;
          param_4 = pfVar30;
          if (uVar28 == param_5) goto LAB_001aca90;
        }
        iVar27 = param_5 - iVar27;
        do {
          fVar32 = param_1 + param_2 * *pfVar30 + 0.5;
          if (fVar32 < 0.0) {
            uVar25 = 0;
          }
          else if (fVar32 <= 255.0) {
            uVar25 = (undefined1)(int)fVar32;
          }
          else {
            uVar25 = 0xff;
          }
          iVar27 = iVar27 + -1;
          pfVar30 = pfVar30 + 1;
          *(undefined1 *)pfVar29 = uVar25;
          param_3 = (float *)((long)pfVar29 + 1);
          pfVar29 = (float *)((long)pfVar29 + 1);
          param_4 = pfVar30;
        } while (iVar27 != 0);
      }
LAB_001aca90:
      iVar26 = iVar26 + 1;
    } while (iVar26 != param_6);
  }
  return;
}


