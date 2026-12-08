
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::to_wstring(unsigned int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,uint param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte *pbVar5;
  ulong *in_x8;
  byte *pbVar6;
  uint *puVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  ulong uVar11;
  uint *puVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  byte local_3b [11];
  byte *pbVar7;
  
  pbVar5 = (byte *)FUN_001fae7c(local_3b,(ulong)this & 0xffffffff);
  uVar13 = (long)pbVar5 - (long)local_3b;
  if (0x3ffffffffffffff7 < uVar13) {
    FUN_001f53f4();
LAB_001f9e6c:
                    /* WARNING: Subroutine does not return */
    FUN_001fabec();
  }
  if (uVar13 < 5) {
    puVar12 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar13 << 1);
  }
  else {
    uVar11 = (uVar13 & 0x3ffffffffffffffe) + 2;
    if ((uVar13 | 1) != 5) {
      uVar11 = uVar13 | 1;
    }
    if (0x3ffffffffffffffe < uVar11) goto LAB_001f9e6c;
    puVar12 = operator_new((uVar11 + 1) * 4);
    in_x8[1] = uVar13;
    in_x8[2] = (ulong)puVar12;
    *in_x8 = uVar11 + 1 | 1;
  }
  auVar4 = _DAT_001272d0;
  auVar3 = _DAT_001270d0;
  auVar2 = _DAT_00126e70;
  auVar1 = _DAT_001269a0;
  pbVar7 = local_3b;
  if (pbVar7 != pbVar5) {
    uVar13 = (long)pbVar5 - (long)pbVar7;
    if (0x1f < uVar13) {
      uVar9 = uVar13 & 0xffffffffffffffe0;
      puVar8 = puVar12 + uVar9;
      pbVar7 = local_3b + uVar9;
      pauVar10 = (undefined1 (*) [16])&stack0xffffffffffffffd5;
      puVar12 = puVar12 + 0x10;
      uVar11 = uVar9;
      do {
        auVar14 = pauVar10[-1];
        auVar15 = *pauVar10;
        uVar11 = uVar11 - 0x20;
        pauVar10 = pauVar10 + 2;
        auVar16 = a64_TBL(ZEXT816(0),auVar14,auVar1);
        auVar17 = a64_TBL(ZEXT816(0),auVar14,auVar3);
        auVar18 = a64_TBL(ZEXT816(0),auVar14,auVar4);
        auVar14 = a64_TBL(ZEXT816(0),auVar14,auVar2);
        auVar19 = a64_TBL(ZEXT816(0),auVar15,auVar1);
        *(long *)(puVar12 + -6) = auVar17._8_8_;
        *(long *)(puVar12 + -8) = auVar17._0_8_;
        *(long *)(puVar12 + -2) = auVar16._8_8_;
        *(long *)(puVar12 + -4) = auVar16._0_8_;
        auVar16 = a64_TBL(ZEXT816(0),auVar15,auVar3);
        auVar17 = a64_TBL(ZEXT816(0),auVar15,auVar4);
        auVar15 = a64_TBL(ZEXT816(0),auVar15,auVar2);
        *(long *)(puVar12 + -0xe) = auVar14._8_8_;
        *(long *)(puVar12 + -0x10) = auVar14._0_8_;
        *(long *)(puVar12 + -10) = auVar18._8_8_;
        *(long *)(puVar12 + -0xc) = auVar18._0_8_;
        *(long *)(puVar12 + 10) = auVar16._8_8_;
        *(long *)(puVar12 + 8) = auVar16._0_8_;
        *(long *)(puVar12 + 0xe) = auVar19._8_8_;
        *(long *)(puVar12 + 0xc) = auVar19._0_8_;
        *(long *)(puVar12 + 2) = auVar15._8_8_;
        *(long *)puVar12 = auVar15._0_8_;
        *(long *)(puVar12 + 6) = auVar17._8_8_;
        *(long *)(puVar12 + 4) = auVar17._0_8_;
        puVar12 = puVar12 + 0x20;
      } while (uVar11 != 0);
      puVar12 = puVar8;
      if (uVar13 == uVar9) goto LAB_001f9e48;
    }
    do {
      pbVar6 = pbVar7 + 1;
      puVar8 = puVar12 + 1;
      *puVar12 = (uint)*pbVar7;
      pbVar7 = pbVar6;
      puVar12 = puVar8;
    } while (pbVar6 != pbVar5);
  }
LAB_001f9e48:
  *puVar12 = 0;
  return;
}


