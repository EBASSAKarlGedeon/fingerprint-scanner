
undefined8
positionMark(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            long param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  byte bVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  if ((int)param_3 < 2) {
    param_3 = 1;
  }
  uVar6 = (ulong)param_3;
  if (param_1 <= (int)param_5) {
    param_5 = param_1 - 1;
  }
  if ((int)param_3 < (int)param_5) {
    lVar9 = (long)param_1;
    if (param_2 <= (int)param_6) {
      param_6 = param_2 - 1;
    }
    if ((int)param_4 < 2) {
      param_4 = 1;
    }
    uVar10 = (ulong)param_4;
    lVar11 = lVar9 * uVar10;
    do {
      if (((1 < uVar6) && ((long)uVar6 <= (long)(param_1 + -2))) && ((int)param_4 < (int)param_6)) {
        lVar7 = param_7 + uVar6;
        uVar8 = uVar10;
        do {
          if (((7 < uVar8) && ((long)uVar8 <= (long)(param_2 + -2))) &&
             (*(char *)(lVar7 + lVar11) != '\0')) {
            puVar1 = (undefined1 *)(lVar7 + lVar9 + lVar11);
            puVar2 = (undefined1 *)(lVar7 + (uVar10 - 1) * lVar9);
            uVar5 = CONCAT17(puVar2[1],
                             CONCAT16(*puVar2,CONCAT15(puVar2[-1],
                                                       CONCAT14(*(undefined1 *)(lVar7 + lVar11 + 1),
                                                                CONCAT13(*(undefined1 *)
                                                                          (lVar7 + lVar11 + -1),
                                                                         CONCAT12(puVar1[1],
                                                                                  CONCAT11(*puVar1,
                                                  puVar1[-1]))))))) & 0x101010101010101;
            uVar17 = (undefined1)(uVar5 >> 0x38);
            uVar12 = (undefined1)(uVar5 >> 8);
            uVar13 = (undefined1)(uVar5 >> 0x18);
            bVar14 = (byte)(uVar5 >> 0x20);
            uVar15 = (undefined1)(uVar5 >> 0x28);
            uVar16 = (undefined1)(uVar5 >> 0x30);
            auVar18._6_2_ = 0;
            auVar18._0_6_ =
                 (uint6)CONCAT14(uVar12,(uint)CONCAT12(uVar12,(ushort)(byte)uVar5)) & 0xffff0000ffff
            ;
            auVar18[8] = (char)(uVar5 >> 0x10);
            auVar18._9_3_ = 0;
            auVar18[0xc] = uVar13;
            auVar18._13_3_ = 0;
            uVar4 = (uint)CONCAT12(uVar15,(ushort)bVar14);
            auVar19 = NEON_ext(auVar18,auVar18,4,1);
            auVar21._5_3_ = 0;
            auVar21._0_5_ = CONCAT14(uVar15,uVar4) & 0xff0000ffff;
            auVar21[8] = uVar16;
            auVar21._9_3_ = 0;
            auVar21[0xc] = uVar17;
            auVar21._13_3_ = 0;
            auVar3._5_3_ = 0;
            auVar3._0_5_ = CONCAT14(uVar15,uVar4) & 0xff0000ffff;
            auVar3[8] = uVar16;
            auVar3._9_3_ = 0;
            auVar3[0xc] = uVar17;
            auVar3._13_3_ = 0;
            auVar21 = NEON_ext(auVar21,auVar3,0xc,1);
            auVar20._12_4_ = auVar19._12_4_;
            auVar20._0_8_ = auVar19._0_8_;
            auVar20[8] = bVar14;
            auVar20._9_3_ = 0;
            auVar22._8_8_ = auVar21._8_8_;
            auVar22._0_4_ = auVar21._0_4_;
            auVar22[4] = uVar13;
            auVar22._5_3_ = 0;
            auVar21 = NEON_uabd(auVar20,auVar18,4);
            auVar19._5_3_ = 0;
            auVar19._0_5_ = CONCAT14(uVar15,uVar4) & 0xff0000ffff;
            auVar19[8] = uVar16;
            auVar19._9_3_ = 0;
            auVar19[0xc] = uVar17;
            auVar19._13_3_ = 0;
            auVar21 = NEON_uaba(auVar21,auVar22,auVar19,4);
            uVar4 = auVar21._0_4_ + auVar21._4_4_ + auVar21._8_4_ + auVar21._12_4_;
            if ((uVar4 < 9) && ((0x155U >> (ulong)(uVar4 & 0x1f) & 1) != 0)) {
              *(undefined *)(lVar7 + lVar11) = (&DAT_0012c114)[uVar4];
            }
          }
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + lVar9;
        } while (param_6 != uVar8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != param_5);
  }
  return 0;
}


