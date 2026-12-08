
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::to_wstring(int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,int param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ulong *in_x8;
  byte *pbVar9;
  uint *puVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  byte local_3c [11];
  byte bStack_31;
  
  uVar8 = (uint)this;
  pbVar6 = local_3c;
  pbVar7 = &bStack_31;
  if ((int)uVar8 < 0) {
    pbVar6 = (byte *)((ulong)pbVar6 | 1);
    uVar8 = -uVar8;
    local_3c[0] = 0x2d;
  }
  if ((9 < (long)pbVar7 - (long)pbVar6) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(uVar8 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (uVar8 < *(uint *)(&DAT_0014fa70 + (ulong)uVar1 * 4))) + 1) <=
     (long)pbVar7 - (long)pbVar6)) {
    pbVar7 = (byte *)FUN_001fae7c();
  }
  uVar15 = (long)pbVar7 - (long)local_3c;
  if (0x3ffffffffffffff7 < uVar15) {
    FUN_001f53f4();
LAB_001f9760:
                    /* WARNING: Subroutine does not return */
    FUN_001fabec();
  }
  if (uVar15 < 5) {
    puVar14 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar15 << 1);
  }
  else {
    uVar13 = (uVar15 & 0x3ffffffffffffffe) + 2;
    if ((uVar15 | 1) != 5) {
      uVar13 = uVar15 | 1;
    }
    if (0x3ffffffffffffffe < uVar13) goto LAB_001f9760;
    puVar14 = operator_new((uVar13 + 1) * 4);
    in_x8[1] = uVar15;
    in_x8[2] = (ulong)puVar14;
    *in_x8 = uVar13 + 1 | 1;
  }
  auVar5 = _DAT_001272d0;
  auVar4 = _DAT_001270d0;
  auVar3 = _DAT_00126e70;
  auVar2 = _DAT_001269a0;
  pbVar6 = local_3c;
  if (pbVar6 != pbVar7) {
    uVar15 = (long)pbVar7 - (long)pbVar6;
    if (0x1f < uVar15) {
      uVar11 = uVar15 & 0xffffffffffffffe0;
      puVar10 = puVar14 + uVar11;
      pbVar6 = local_3c + uVar11;
      pauVar12 = (undefined1 (*) [16])&stack0xffffffffffffffd4;
      puVar14 = puVar14 + 0x10;
      uVar13 = uVar11;
      do {
        auVar16 = pauVar12[-1];
        auVar17 = *pauVar12;
        uVar13 = uVar13 - 0x20;
        pauVar12 = pauVar12 + 2;
        auVar18 = a64_TBL(ZEXT816(0),auVar16,auVar2);
        auVar19 = a64_TBL(ZEXT816(0),auVar16,auVar4);
        auVar20 = a64_TBL(ZEXT816(0),auVar16,auVar5);
        auVar16 = a64_TBL(ZEXT816(0),auVar16,auVar3);
        auVar21 = a64_TBL(ZEXT816(0),auVar17,auVar2);
        *(long *)(puVar14 + -6) = auVar19._8_8_;
        *(long *)(puVar14 + -8) = auVar19._0_8_;
        *(long *)(puVar14 + -2) = auVar18._8_8_;
        *(long *)(puVar14 + -4) = auVar18._0_8_;
        auVar18 = a64_TBL(ZEXT816(0),auVar17,auVar4);
        auVar19 = a64_TBL(ZEXT816(0),auVar17,auVar5);
        auVar17 = a64_TBL(ZEXT816(0),auVar17,auVar3);
        *(long *)(puVar14 + -0xe) = auVar16._8_8_;
        *(long *)(puVar14 + -0x10) = auVar16._0_8_;
        *(long *)(puVar14 + -10) = auVar20._8_8_;
        *(long *)(puVar14 + -0xc) = auVar20._0_8_;
        *(long *)(puVar14 + 10) = auVar18._8_8_;
        *(long *)(puVar14 + 8) = auVar18._0_8_;
        *(long *)(puVar14 + 0xe) = auVar21._8_8_;
        *(long *)(puVar14 + 0xc) = auVar21._0_8_;
        *(long *)(puVar14 + 2) = auVar17._8_8_;
        *(long *)puVar14 = auVar17._0_8_;
        *(long *)(puVar14 + 6) = auVar19._8_8_;
        *(long *)(puVar14 + 4) = auVar19._0_8_;
        puVar14 = puVar14 + 0x20;
      } while (uVar13 != 0);
      puVar14 = puVar10;
      if (uVar15 == uVar11) goto LAB_001f973c;
    }
    do {
      pbVar9 = pbVar6 + 1;
      puVar10 = puVar14 + 1;
      *puVar14 = (uint)*pbVar6;
      pbVar6 = pbVar9;
      puVar14 = puVar10;
    } while (pbVar9 != pbVar7);
  }
LAB_001f973c:
  *puVar14 = 0;
  return;
}


