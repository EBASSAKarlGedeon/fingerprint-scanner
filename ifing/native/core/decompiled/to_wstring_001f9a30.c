
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::to_wstring(long long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte *pbVar8;
  byte *pbVar9;
  ulong *in_x8;
  byte *pbVar10;
  uint *puVar11;
  ulong uVar12;
  undefined1 (*pauVar13) [16];
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  byte local_44 [16];
  undefined1 auStack_34 [4];
  
  pbVar8 = local_44;
  pbVar9 = &stack0xffffffffffffffd0;
  if ((long)this < 0) {
    pbVar8 = (byte *)((ulong)pbVar8 | 1);
    this = (__ndk1 *)-(long)this;
    local_44[0] = 0x2d;
  }
  if ((0x13 < (long)pbVar9 - (long)pbVar8) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_0014fb60 + (ulong)uVar1 * 8))) + 1) <=
     (long)pbVar9 - (long)pbVar8)) {
    if ((ulong)this >> 0x20 == 0) {
      pbVar9 = (byte *)FUN_001fae7c(pbVar8,(ulong)this & 0xffffffff);
    }
    else {
      if ((__ndk1 *)0x2540be3ff < this) {
        pbVar8 = (byte *)FUN_001fae7c(pbVar8,(ulong)this / 10000000000);
        this = (__ndk1 *)((ulong)this % 10000000000);
      }
      pbVar9 = pbVar8 + 10;
      uVar1 = (int)this + (int)((ulong)this / 100000000) * -100000000;
      uVar2 = uVar1 % 1000000;
      uVar3 = uVar2 % 10000;
      *(undefined2 *)pbVar8 = *(undefined2 *)(&DAT_0014fa98 + ((ulong)this / 100000000) * 2);
      *(undefined2 *)(pbVar8 + 2) = *(undefined2 *)(&DAT_0014fa98 + ((ulong)uVar1 / 1000000) * 2);
      *(undefined2 *)(pbVar8 + 4) = *(undefined2 *)(&DAT_0014fa98 + ((ulong)uVar2 / 10000) * 2);
      *(undefined2 *)(pbVar8 + 6) = *(undefined2 *)(&DAT_0014fa98 + (ulong)(uVar3 / 100) * 2);
      *(undefined2 *)(pbVar8 + 8) = *(undefined2 *)(&DAT_0014fa98 + (ulong)(uVar3 % 100) * 2);
    }
  }
  uVar16 = (long)pbVar9 - (long)local_44;
  if (0x3ffffffffffffff7 < uVar16) {
    FUN_001f53f4();
LAB_001f9cf8:
                    /* WARNING: Subroutine does not return */
    FUN_001fabec();
  }
  if (uVar16 < 5) {
    puVar15 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar16 << 1);
  }
  else {
    uVar14 = (uVar16 & 0x3ffffffffffffffe) + 2;
    if ((uVar16 | 1) != 5) {
      uVar14 = uVar16 | 1;
    }
    if (0x3ffffffffffffffe < uVar14) goto LAB_001f9cf8;
    puVar15 = operator_new((uVar14 + 1) * 4);
    in_x8[1] = uVar16;
    in_x8[2] = (ulong)puVar15;
    *in_x8 = uVar14 + 1 | 1;
  }
  auVar7 = _DAT_001272d0;
  auVar6 = _DAT_001270d0;
  auVar5 = _DAT_00126e70;
  auVar4 = _DAT_001269a0;
  pbVar8 = local_44;
  if (pbVar8 != pbVar9) {
    uVar16 = (long)pbVar9 - (long)pbVar8;
    if (0x1f < uVar16) {
      uVar12 = uVar16 & 0xffffffffffffffe0;
      puVar11 = puVar15 + uVar12;
      pbVar8 = local_44 + uVar12;
      pauVar13 = (undefined1 (*) [16])auStack_34;
      puVar15 = puVar15 + 0x10;
      uVar14 = uVar12;
      do {
        auVar17 = pauVar13[-1];
        auVar18 = *pauVar13;
        uVar14 = uVar14 - 0x20;
        pauVar13 = pauVar13 + 2;
        auVar19 = a64_TBL(ZEXT816(0),auVar17,auVar4);
        auVar20 = a64_TBL(ZEXT816(0),auVar17,auVar6);
        auVar21 = a64_TBL(ZEXT816(0),auVar17,auVar7);
        auVar17 = a64_TBL(ZEXT816(0),auVar17,auVar5);
        auVar22 = a64_TBL(ZEXT816(0),auVar18,auVar4);
        *(long *)(puVar15 + -6) = auVar20._8_8_;
        *(long *)(puVar15 + -8) = auVar20._0_8_;
        *(long *)(puVar15 + -2) = auVar19._8_8_;
        *(long *)(puVar15 + -4) = auVar19._0_8_;
        auVar19 = a64_TBL(ZEXT816(0),auVar18,auVar6);
        auVar20 = a64_TBL(ZEXT816(0),auVar18,auVar7);
        auVar18 = a64_TBL(ZEXT816(0),auVar18,auVar5);
        *(long *)(puVar15 + -0xe) = auVar17._8_8_;
        *(long *)(puVar15 + -0x10) = auVar17._0_8_;
        *(long *)(puVar15 + -10) = auVar21._8_8_;
        *(long *)(puVar15 + -0xc) = auVar21._0_8_;
        *(long *)(puVar15 + 10) = auVar19._8_8_;
        *(long *)(puVar15 + 8) = auVar19._0_8_;
        *(long *)(puVar15 + 0xe) = auVar22._8_8_;
        *(long *)(puVar15 + 0xc) = auVar22._0_8_;
        *(long *)(puVar15 + 2) = auVar18._8_8_;
        *(long *)puVar15 = auVar18._0_8_;
        *(long *)(puVar15 + 6) = auVar20._8_8_;
        *(long *)(puVar15 + 4) = auVar20._0_8_;
        puVar15 = puVar15 + 0x20;
      } while (uVar14 != 0);
      puVar15 = puVar11;
      if (uVar16 == uVar12) goto LAB_001f9cd4;
    }
    do {
      pbVar10 = pbVar8 + 1;
      puVar11 = puVar15 + 1;
      *puVar15 = (uint)*pbVar8;
      pbVar8 = pbVar10;
      puVar15 = puVar11;
    } while (pbVar10 != pbVar9);
  }
LAB_001f9cd4:
  *puVar15 = 0;
  return;
}


