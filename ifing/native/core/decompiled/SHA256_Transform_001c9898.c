
void SHA256_Transform(SHA256_CTX *c,uchar *data)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int aiStack_180 [2];
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  int local_130 [48];
  long local_70;
  
  local_178 = tpidr_el0;
  local_70 = *(long *)(local_178 + 0x28);
  auVar16._0_4_ = c->Nl;
  auVar16._4_4_ = c->Nh;
  auVar16._8_4_ = c->data[0];
  auVar16._12_4_ = c->data[1];
  auVar14 = NEON_rev32(*(undefined1 (*) [16])c->h,1);
  auVar15 = NEON_rev32(*(undefined1 (*) [16])(c->h + 4),1);
  auVar16 = NEON_rev32(auVar16,1);
  auVar17 = NEON_rev32(*(undefined1 (*) [16])(c->data + 2),1);
  uStack_168 = auVar14._8_8_;
  local_170 = auVar14._0_8_;
  local_158 = auVar15._8_8_;
  local_160 = auVar15._0_8_;
  uStack_148 = auVar16._8_8_;
  local_150 = auVar16._0_8_;
  local_138 = auVar17._8_8_;
  uStack_140 = auVar17._0_8_;
  lVar5 = 0;
  uVar6 = auVar14._0_4_;
  do {
    lVar1 = lVar5 + 4;
    uVar12 = *(uint *)((long)local_130 + lVar5 + -8);
    uVar9 = *(uint *)((long)&local_170 + lVar5 + 4);
    *(uint *)((long)local_130 + lVar5) =
         ((uVar12 >> 0x11 | uVar12 << 0xf) ^ (uVar12 >> 0x13 | uVar12 << 0xd) ^ uVar12 >> 10) +
         *(int *)((long)&local_150 + lVar5 + 4) + uVar6 +
         ((uVar9 >> 7 | uVar9 << 0x19) ^ (uVar9 >> 0x12 | uVar9 << 0xe) ^ uVar9 >> 3);
    lVar5 = lVar1;
    uVar6 = uVar9;
  } while (lVar1 != 0xc0);
  uVar7 = 0xfffffffffffffff8;
  lVar5 = 0x10;
  uVar8 = *(uint *)(data + 0x1c);
  uVar11 = *(uint *)(data + 0x18);
  uVar10 = *(uint *)(data + 0x14);
  uVar13 = *(uint *)(data + 0x10);
  uVar9 = *(uint *)(data + 4);
  uVar12 = *(uint *)(data + 8);
  uVar4 = *(uint *)data;
  uVar6 = *(uint *)(data + 0xc);
  do {
    piVar3 = (int *)(PTR_SHA256_K_00226af0 + lVar5);
    uVar7 = uVar7 + 8;
    iVar2 = ((uVar13 >> 6 | uVar13 << 0x1a) ^ (uVar13 >> 0xb | uVar13 << 0x15) ^
            (uVar13 >> 0x19 | uVar13 << 7)) +
            (uVar10 & uVar13) + uVar8 + (uVar11 & (uVar13 ^ 0xffffffff)) + piVar3[-4] +
            *(int *)((long)aiStack_180 + lVar5);
    uVar6 = iVar2 + uVar6;
    uVar8 = ((uVar4 >> 2 | uVar4 << 0x1e) ^ (uVar4 >> 0xd | uVar4 << 0x13) ^
            (uVar4 >> 0x16 | uVar4 << 10)) + (uVar4 & (uVar12 ^ uVar9) ^ uVar12 & uVar9) + iVar2;
    iVar2 = piVar3[-3] + uVar11 + *(int *)((long)aiStack_180 + lVar5 + 4) +
            (uVar10 & (uVar6 ^ 0xffffffff)) + (uVar6 & uVar13) +
            ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
            (uVar6 >> 0x19 | uVar6 * 0x80));
    uVar12 = iVar2 + uVar12;
    uVar11 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
             (uVar8 >> 0x16 | uVar8 * 0x400)) + (uVar8 & (uVar4 ^ uVar9) ^ uVar4 & uVar9) + iVar2;
    iVar2 = piVar3[-2] + uVar10 + *(int *)((long)&local_178 + lVar5) +
            (uVar13 & (uVar12 ^ 0xffffffff)) + (uVar12 & uVar6) +
            ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
            (uVar12 >> 0x19 | uVar12 * 0x80));
    uVar9 = iVar2 + uVar9;
    uVar10 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
             (uVar11 >> 0x16 | uVar11 * 0x400)) + (uVar11 & (uVar8 ^ uVar4) ^ uVar8 & uVar4) + iVar2
    ;
    iVar2 = piVar3[-1] + uVar13 + *(int *)((long)&local_178 + lVar5 + 4) +
            (uVar6 & (uVar9 ^ 0xffffffff)) + (uVar9 & uVar12) +
            ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80));
    uVar4 = iVar2 + uVar4;
    uVar13 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
             (uVar10 >> 0x16 | uVar10 * 0x400)) + (uVar10 & (uVar11 ^ uVar8) ^ uVar11 & uVar8) +
             iVar2;
    iVar2 = *piVar3 + *(int *)((long)&local_170 + lVar5) + uVar6 + (uVar12 & (uVar4 ^ 0xffffffff)) +
            (uVar4 & uVar9) +
            ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
            (uVar4 >> 0x19 | uVar4 * 0x80));
    uVar8 = iVar2 + uVar8;
    uVar6 = ((uVar13 >> 2 | uVar13 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
            (uVar13 >> 0x16 | uVar13 * 0x400)) + (uVar13 & (uVar10 ^ uVar11) ^ uVar10 & uVar11) +
            iVar2;
    iVar2 = uVar12 + piVar3[1] + *(int *)((long)&local_170 + lVar5 + 4) +
            (uVar9 & (uVar8 ^ 0xffffffff)) + (uVar8 & uVar4) +
            ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80));
    uVar11 = iVar2 + uVar11;
    uVar12 = ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
             (uVar6 >> 0x16 | uVar6 * 0x400)) + (uVar6 & (uVar13 ^ uVar10) ^ uVar13 & uVar10) +
             iVar2;
    iVar2 = *(int *)((long)&uStack_168 + lVar5) + piVar3[2] + uVar9 +
            (uVar4 & (uVar11 ^ 0xffffffff)) + (uVar11 & uVar8) +
            ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
            (uVar11 >> 0x19 | uVar11 * 0x80));
    uVar10 = iVar2 + uVar10;
    uVar9 = ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
            (uVar12 >> 0x16 | uVar12 * 0x400)) + (uVar12 & (uVar6 ^ uVar13) ^ uVar6 & uVar13) +
            iVar2;
    iVar2 = *(int *)((long)&uStack_168 + lVar5 + 4) + piVar3[3] + uVar4 +
            (uVar8 & (uVar10 ^ 0xffffffff)) + (uVar10 & uVar11) +
            ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80));
    uVar13 = iVar2 + uVar13;
    uVar4 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
            (uVar9 >> 0x16 | uVar9 * 0x400)) + (uVar9 & (uVar12 ^ uVar6) ^ uVar12 & uVar6) + iVar2;
    lVar5 = lVar5 + 0x20;
  } while (uVar7 < 0x38);
  *(uint *)data = uVar4 + *(uint *)data;
  *(uint *)(data + 4) = uVar9 + *(uint *)(data + 4);
  *(uint *)(data + 8) = uVar12 + *(uint *)(data + 8);
  *(uint *)(data + 0xc) = uVar6 + *(uint *)(data + 0xc);
  *(uint *)(data + 0x10) = uVar13 + *(uint *)(data + 0x10);
  *(uint *)(data + 0x14) = uVar10 + *(uint *)(data + 0x14);
  *(uint *)(data + 0x18) = uVar11 + *(uint *)(data + 0x18);
  *(uint *)(data + 0x1c) = uVar8 + *(uint *)(data + 0x1c);
  if (*(long *)(local_178 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


