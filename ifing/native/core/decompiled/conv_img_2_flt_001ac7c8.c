
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void conv_img_2_flt(float *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                   undefined1 (*param_4) [16],uint param_5)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  ulong *puVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  if ((int)param_5 < 1) {
    fVar17 = 0.0 / (float)(int)param_5;
    *(float *)*param_2 = fVar17;
    fVar18 = fVar17 + -255.0;
    if (fVar17 + -255.0 < 0.0 - fVar17) {
      fVar18 = 0.0 - fVar17;
    }
    *(float *)*param_3 = fVar18 * 0.0078125;
    return;
  }
  uVar5 = 0;
  uVar11 = 0;
  uVar15 = 0;
  uVar8 = (ulong)param_5;
  uVar13 = 0xff;
  do {
    bVar1 = (*param_4)[uVar5];
    uVar14 = (uint)bVar1;
    bVar4 = CARRY4(uVar11,uVar14);
    uVar11 = uVar11 + uVar14;
    if (bVar4) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"ERROR: conv_img_2_flt: overflow at pixel %d\n",
              uVar5 & 0xffffffff);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar5 = uVar5 + 1;
    if (uVar14 <= uVar13) {
      uVar13 = (uint)bVar1;
    }
    if (uVar15 <= bVar1) {
      uVar15 = (uint)bVar1;
    }
  } while (uVar8 != uVar5);
  fVar17 = (float)uVar11 / (float)(int)param_5;
  *(float *)*param_2 = fVar17;
  fVar18 = fVar17 - (float)uVar13;
  if (fVar17 - (float)uVar13 < (float)uVar15 - fVar17) {
    fVar18 = (float)uVar15 - fVar17;
  }
  *(float *)*param_3 = fVar18 * 0.0078125;
  auVar20 = _DAT_001272d0;
  auVar19 = _DAT_001270d0;
  auVar3 = _DAT_00126e70;
  auVar2 = _DAT_001269a0;
  if ((int)param_5 < 1) {
    return;
  }
  if (param_5 < 8) {
    uVar5 = 0;
  }
  else {
    pauVar16 = (undefined1 (*) [16])(param_1 + uVar8);
    uVar5 = 0;
    if (((pauVar16 <= param_4 || *param_4 + uVar8 <= param_1) &&
        (*param_2 + 4 <= param_1 || pauVar16 <= param_2)) &&
       (*param_3 + 4 <= param_1 || pauVar16 <= param_3)) {
      if (param_5 < 0x10) {
        uVar7 = 0;
      }
      else {
        fVar18 = *(float *)*param_2;
        fVar17 = *(float *)*param_3;
        uVar5 = uVar8 & 0x7ffffff0;
        uVar7 = uVar5;
        pfVar9 = param_1;
        pauVar16 = param_4;
        do {
          auVar21 = *pauVar16;
          uVar7 = uVar7 - 0x10;
          auVar22 = a64_TBL(ZEXT816(0),auVar21,auVar20);
          auVar23 = a64_TBL(ZEXT816(0),auVar21,auVar19);
          auVar24 = a64_TBL(ZEXT816(0),auVar21,auVar2);
          auVar21 = a64_TBL(ZEXT816(0),auVar21,auVar3);
          auVar22 = NEON_ucvtf(auVar22,4);
          auVar23 = NEON_ucvtf(auVar23,4);
          auVar24 = NEON_ucvtf(auVar24,4);
          auVar21 = NEON_ucvtf(auVar21,4);
          pfVar9[10] = (auVar23._8_4_ - fVar18) / fVar17;
          pfVar9[0xb] = (auVar23._12_4_ - fVar18) / fVar17;
          pfVar9[8] = (auVar23._0_4_ - fVar18) / fVar17;
          pfVar9[9] = (auVar23._4_4_ - fVar18) / fVar17;
          pfVar9[0xe] = (auVar24._8_4_ - fVar18) / fVar17;
          pfVar9[0xf] = (auVar24._12_4_ - fVar18) / fVar17;
          pfVar9[0xc] = (auVar24._0_4_ - fVar18) / fVar17;
          pfVar9[0xd] = (auVar24._4_4_ - fVar18) / fVar17;
          pfVar9[2] = (auVar21._8_4_ - fVar18) / fVar17;
          pfVar9[3] = (auVar21._12_4_ - fVar18) / fVar17;
          *pfVar9 = (auVar21._0_4_ - fVar18) / fVar17;
          pfVar9[1] = (auVar21._4_4_ - fVar18) / fVar17;
          pfVar9[6] = (auVar22._8_4_ - fVar18) / fVar17;
          pfVar9[7] = (auVar22._12_4_ - fVar18) / fVar17;
          pfVar9[4] = (auVar22._0_4_ - fVar18) / fVar17;
          pfVar9[5] = (auVar22._4_4_ - fVar18) / fVar17;
          pfVar9 = pfVar9 + 0x10;
          pauVar16 = pauVar16 + 1;
        } while (uVar7 != 0);
        if (uVar5 == uVar8) {
          return;
        }
        uVar7 = uVar5;
        if ((param_5 >> 3 & 1) == 0) goto LAB_001ac85c;
      }
      auVar3 = _DAT_001272d0;
      auVar2 = _DAT_00126e70;
      fVar18 = *(float *)*param_2;
      fVar17 = *(float *)*param_3;
      uVar5 = uVar8 & 0x7ffffff8;
      lVar6 = uVar7 - uVar5;
      puVar10 = (ulong *)(*param_4 + uVar7);
      pfVar9 = param_1 + uVar7;
      do {
        auVar19._0_8_ = *puVar10;
        auVar19._8_8_ = 0;
        lVar6 = lVar6 + 8;
        auVar20 = a64_TBL(ZEXT816(0),auVar19,auVar3);
        auVar19 = a64_TBL(ZEXT816(0),auVar19,auVar2);
        auVar20 = NEON_ucvtf(auVar20,4);
        auVar19 = NEON_ucvtf(auVar19,4);
        pfVar9[2] = (auVar19._8_4_ - fVar18) / fVar17;
        pfVar9[3] = (auVar19._12_4_ - fVar18) / fVar17;
        *pfVar9 = (auVar19._0_4_ - fVar18) / fVar17;
        pfVar9[1] = (auVar19._4_4_ - fVar18) / fVar17;
        pfVar9[6] = (auVar20._8_4_ - fVar18) / fVar17;
        pfVar9[7] = (auVar20._12_4_ - fVar18) / fVar17;
        pfVar9[4] = (auVar20._0_4_ - fVar18) / fVar17;
        pfVar9[5] = (auVar20._4_4_ - fVar18) / fVar17;
        puVar10 = puVar10 + 1;
        pfVar9 = pfVar9 + 8;
      } while (lVar6 != 0);
      if (uVar5 == uVar8) {
        return;
      }
    }
  }
LAB_001ac85c:
  lVar6 = uVar8 - uVar5;
  pfVar9 = param_1 + uVar5;
  pbVar12 = *param_4 + uVar5;
  do {
    lVar6 = lVar6 + -1;
    *pfVar9 = ((float)*pbVar12 - *(float *)*param_2) / *(float *)*param_3;
    pfVar9 = pfVar9 + 1;
    pbVar12 = pbVar12 + 1;
  } while (lVar6 != 0);
  return;
}


