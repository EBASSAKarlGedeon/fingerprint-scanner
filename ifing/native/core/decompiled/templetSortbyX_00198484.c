
void templetSortbyX(uint param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  ulong uVar19;
  uint local_310 [92];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  puVar17 = local_310;
  lVar8 = tpidr_el0;
  local_28 = *(long *)(lVar8 + 0x28);
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  local_40 = 0;
  if (0 < (int)param_1) {
    uVar12 = (ulong)param_1;
    pbVar14 = (byte *)((ulong)&local_1a0 | 1);
    puVar13 = (undefined4 *)(param_2 + 0x20);
    uVar19 = uVar12;
    do {
      *(undefined4 *)(pbVar14 + -1) = *puVar13;
      bVar5 = *pbVar14;
      bVar6 = pbVar14[2];
      *puVar17 = (uint)bVar5;
      if ((char)bVar6 < '\0') {
        *puVar17 = -(uint)bVar5;
      }
      uVar19 = uVar19 - 1;
      puVar17 = puVar17 + 1;
      pbVar14 = pbVar14 + 4;
      puVar13 = puVar13 + 1;
    } while (uVar19 != 0);
    uVar16 = param_1;
    if (param_1 != 1) {
      do {
        uVar7 = uVar16 >> 1;
        uVar1 = uVar7;
        if ((int)uVar7 < (int)param_1) {
          do {
            uVar18 = uVar1 - uVar7;
            do {
              iVar2 = uVar7 + uVar18;
              uVar3 = local_310[uVar18];
              if ((int)local_310[iVar2] <= (int)uVar3) break;
              uVar19 = (ulong)uVar18;
              lVar11 = uVar19 * 4;
              uVar18 = uVar18 - uVar7;
              lVar10 = (long)iVar2 * 4;
              local_310[uVar19] = local_310[iVar2];
              uVar4 = *(undefined4 *)((long)&local_1a0 + lVar11);
              local_310[iVar2] = uVar3;
              *(undefined4 *)((long)&local_1a0 + lVar11) =
                   *(undefined4 *)((long)&local_1a0 + lVar10);
              *(undefined4 *)((long)&local_1a0 + lVar10) = uVar4;
            } while (-1 < (int)uVar18);
            uVar1 = uVar1 + 1;
          } while (uVar1 != param_1);
        }
        bVar9 = 3 < uVar16;
        uVar16 = uVar7;
      } while (bVar9);
    }
    if (0 < (int)param_1) {
      puVar13 = (undefined4 *)(param_2 + 0x20);
      puVar15 = &local_1a0;
      do {
        uVar12 = uVar12 - 1;
        *puVar13 = *(undefined4 *)puVar15;
        puVar13 = puVar13 + 1;
        puVar15 = (undefined8 *)((long)puVar15 + 4);
      } while (uVar12 != 0);
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


