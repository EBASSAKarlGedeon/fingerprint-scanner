
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Aerox_ImageEncode(uint param_1,void *param_2,void *param_3,int param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  undefined1 *puVar14;
  void *__src;
  void *pvVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  int iVar20;
  long lVar21;
  ulong __n;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined5 uStack_170;
  undefined3 local_16b;
  undefined5 uStack_168;
  undefined3 uStack_163;
  undefined5 uStack_160;
  undefined3 local_15b;
  undefined5 uStack_158;
  undefined3 uStack_153;
  undefined5 uStack_150;
  undefined3 local_14b;
  undefined5 uStack_148;
  undefined3 uStack_143;
  undefined5 uStack_140;
  undefined3 local_13b;
  undefined5 uStack_138;
  undefined3 uStack_133;
  undefined5 uStack_130;
  undefined3 local_12b;
  undefined5 uStack_128;
  undefined3 uStack_123;
  undefined5 uStack_120;
  undefined3 local_11b;
  undefined5 uStack_118;
  undefined3 uStack_113;
  undefined5 uStack_110;
  undefined3 local_10b;
  undefined5 uStack_108;
  undefined3 uStack_103;
  undefined5 uStack_100;
  undefined3 local_fb;
  undefined5 uStack_f8;
  undefined3 uStack_f3;
  undefined5 uStack_f0;
  undefined3 local_eb;
  undefined5 uStack_e8;
  undefined3 uStack_e3;
  undefined5 uStack_e0;
  undefined3 local_db;
  undefined5 uStack_d8;
  undefined3 uStack_d3;
  undefined5 uStack_d0;
  undefined3 local_cb;
  undefined5 uStack_c8;
  undefined3 uStack_c3;
  undefined5 uStack_c0;
  undefined3 local_bb;
  undefined5 uStack_b8;
  undefined3 uStack_b3;
  undefined5 uStack_b0;
  undefined3 local_ab;
  undefined5 uStack_a8;
  undefined3 uStack_a3;
  undefined5 uStack_a0;
  undefined3 uStack_9b;
  undefined5 uStack_98;
  undefined3 uStack_93;
  undefined5 local_90;
  undefined3 uStack_8b;
  undefined8 uStack_88;
  long local_78;
  
  lVar12 = tpidr_el0;
  uVar7 = param_1 & 0xff;
  local_78 = *(long *)(lVar12 + 0x28);
  uStack_88 = 0;
  uStack_8b = 0;
  uStack_93 = 0;
  local_90 = 0;
  uStack_9b = 0;
  uStack_98 = 0;
  uStack_a3 = 0;
  uStack_a0 = 0;
  local_ab = 0;
  uStack_a8 = 0;
  uStack_b3 = 0;
  uStack_b0 = 0;
  local_bb = 0;
  uStack_b8 = 0;
  uStack_c3 = 0;
  uStack_c0 = 0;
  local_cb = 0;
  uStack_c8 = 0;
  uStack_d3 = 0;
  uStack_d0 = 0;
  local_db = 0;
  uStack_d8 = 0;
  uStack_e3 = 0;
  uStack_e0 = 0;
  local_eb = 0;
  uStack_e8 = 0;
  uStack_f3 = 0;
  uStack_f0 = 0;
  local_fb = 0;
  uStack_f8 = 0;
  uStack_103 = 0;
  uStack_100 = 0;
  local_10b = 0;
  uStack_108 = 0;
  if (-1 < (int)-param_1) {
    uVar7 = -(-param_1 & 0xff);
  }
  uStack_113 = 0;
  uStack_110 = 0;
  local_11b = 0;
  uStack_118 = 0;
  uStack_123 = 0;
  uStack_120 = 0;
  local_12b = 0;
  uStack_128 = 0;
  uStack_133 = 0;
  uStack_130 = 0;
  local_13b = 0;
  uStack_138 = 0;
  uStack_143 = 0;
  uStack_140 = 0;
  local_14b = 0;
  uStack_148 = 0;
  uStack_153 = 0;
  uStack_150 = 0;
  local_15b = 0;
  uStack_158 = 0;
  uStack_163 = 0;
  uStack_160 = 0;
  local_16b = 0;
  uStack_168 = 0;
  if (((0 < (int)param_1) && (param_2 != (void *)0x0)) && (param_3 != (void *)0x0)) {
    __n = (ulong)param_1;
    if (param_4 != 0) {
      uVar8 = (int)param_1 >> 1;
      uVar22 = (ulong)uVar8;
      __src = (void *)Aerox_CoreAPI_Mem_Alloc(__n);
      pvVar15 = (void *)Aerox_CoreAPI_Mem_Alloc(__n);
      uStack_178 = _UNK_001271d8;
      local_180 = _DAT_001271d0;
      uStack_168 = (undefined5)_UNK_00127438;
      uStack_163 = (undefined3)((ulong)_UNK_00127438 >> 0x28);
      uStack_170 = (undefined5)_DAT_00127430;
      local_16b = (undefined3)((ulong)_DAT_00127430 >> 0x28);
      uStack_138 = (undefined5)_UNK_00126978;
      uStack_133 = (undefined3)((ulong)_UNK_00126978 >> 0x28);
      uStack_140 = (undefined5)_DAT_00126970;
      local_13b = (undefined3)((ulong)_DAT_00126970 >> 0x28);
      uStack_128 = (undefined5)_UNK_00126d28;
      uStack_123 = (undefined3)((ulong)_UNK_00126d28 >> 0x28);
      uStack_130 = (undefined5)_DAT_00126d20;
      local_12b = (undefined3)((ulong)_DAT_00126d20 >> 0x28);
      uStack_f8 = (undefined5)_UNK_00127098;
      uStack_f3 = (undefined3)((ulong)_UNK_00127098 >> 0x28);
      uStack_100 = (undefined5)_DAT_00127090;
      local_fb = (undefined3)((ulong)_DAT_00127090 >> 0x28);
      uStack_e8 = (undefined5)_UNK_001272c8;
      uStack_e3 = (undefined3)((ulong)_UNK_001272c8 >> 0x28);
      uStack_f0 = (undefined5)_DAT_001272c0;
      local_eb = (undefined3)((ulong)_DAT_001272c0 >> 0x28);
      uStack_b8 = (undefined5)_UNK_00127428;
      uStack_b3 = (undefined3)((ulong)_UNK_00127428 >> 0x28);
      uStack_c0 = (undefined5)_DAT_00127420;
      local_bb = (undefined3)((ulong)_DAT_00127420 >> 0x28);
      uStack_a8 = (undefined5)_UNK_00126c18;
      uStack_a3 = (undefined3)((ulong)_UNK_00126c18 >> 0x28);
      uStack_b0 = (undefined5)_DAT_00126c10;
      local_ab = (undefined3)((ulong)_DAT_00126c10 >> 0x28);
      uStack_158 = (undefined5)_UNK_00127218;
      uStack_153 = (undefined3)((ulong)_UNK_00127218 >> 0x28);
      uStack_160 = (undefined5)_DAT_00127210;
      local_15b = (undefined3)((ulong)_DAT_00127210 >> 0x28);
      uStack_148 = (undefined5)_UNK_00126c28;
      uStack_143 = (undefined3)((ulong)_UNK_00126c28 >> 0x28);
      uStack_150 = (undefined5)_DAT_00126c20;
      local_14b = (undefined3)((ulong)_DAT_00126c20 >> 0x28);
      uStack_118 = (undefined5)_UNK_00127108;
      uStack_113 = (undefined3)((ulong)_UNK_00127108 >> 0x28);
      uStack_120 = (undefined5)_DAT_00127100;
      local_11b = (undefined3)((ulong)_DAT_00127100 >> 0x28);
      uStack_108 = (undefined5)_UNK_001270a8;
      uStack_103 = (undefined3)((ulong)_UNK_001270a8 >> 0x28);
      uStack_110 = (undefined5)_DAT_001270a0;
      local_10b = (undefined3)((ulong)_DAT_001270a0 >> 0x28);
      uStack_d8 = (undefined5)_UNK_00126e98;
      uStack_d3 = (undefined3)((ulong)_UNK_00126e98 >> 0x28);
      uStack_e0 = (undefined5)_DAT_00126e90;
      local_db = (undefined3)((ulong)_DAT_00126e90 >> 0x28);
      uStack_c8 = (undefined5)_UNK_00126bc8;
      uStack_c3 = (undefined3)((ulong)_UNK_00126bc8 >> 0x28);
      uStack_d0 = (undefined5)_DAT_00126bc0;
      local_cb = (undefined3)((ulong)_DAT_00126bc0 >> 0x28);
      iVar16 = 0x100;
      uStack_98 = (undefined5)_UNK_00126df8;
      uStack_93 = (undefined3)((ulong)_UNK_00126df8 >> 0x28);
      uStack_a0 = (undefined5)_DAT_00126df0;
      uStack_9b = (undefined3)((ulong)_DAT_00126df0 >> 0x28);
      uStack_88 = _UNK_00126a38;
      local_90 = (undefined5)_DAT_00126a30;
      uStack_8b = (undefined3)((ulong)_DAT_00126a30 >> 0x28);
      lVar21 = 0;
      do {
        iVar10 = 0;
        if (iVar16 != 0) {
          iVar10 = (param_4 >> 1) / iVar16;
        }
        iVar11 = 0;
        iVar20 = (int)(lVar21 + 1);
        if (iVar20 != 0) {
          iVar11 = (param_4 >> 2) / iVar20;
        }
        iVar10 = iVar10 * iVar16;
        iVar16 = iVar16 + 0x20;
        uVar3 = ((param_4 >> 1) - iVar10) + param_4 + iVar11;
        uVar13 = -uVar3;
        uVar3 = uVar3 & 0xff;
        if (-1 < (int)uVar13) {
          uVar3 = -(uVar13 & 0xff);
        }
        uVar9 = *(undefined1 *)((long)&local_180 + (long)(int)uVar3);
        *(undefined1 *)((long)&local_180 + (long)(int)uVar3) =
             *(undefined1 *)((long)&local_180 + lVar21);
        *(undefined1 *)((long)&local_180 + lVar21) = uVar9;
        lVar21 = lVar21 + 1;
      } while (iVar20 != 0x100);
      if (0 < (int)uVar8) {
        pvVar4 = (void *)((long)param_2 + uVar22);
        if (uVar8 < 8) {
          uVar17 = 0;
        }
        else {
          pvVar5 = (void *)((long)pvVar15 + uVar22 * 2);
          uVar17 = 0;
          if ((pvVar5 <= pvVar4 || (void *)((long)param_2 + uVar22 * 2) <= pvVar15) &&
             (pvVar4 <= pvVar15 || pvVar5 <= param_2)) {
            if (uVar8 < 0x20) {
              uVar18 = 0;
            }
            else {
              uVar17 = uVar22 & 0x3fffffe0;
              puVar19 = (undefined8 *)((long)param_2 + 0x10);
              puVar14 = (undefined1 *)((long)pvVar15 + 0x20);
              uVar18 = uVar17;
              do {
                puVar6 = (undefined8 *)((long)puVar19 + uVar22);
                uVar28 = puVar19[-1];
                uVar27 = puVar19[-2];
                uVar25 = puVar19[1];
                uVar23 = *puVar19;
                uVar30 = puVar6[-1];
                uVar29 = puVar6[-2];
                uVar26 = puVar6[1];
                uVar24 = *puVar6;
                uVar18 = uVar18 - 0x20;
                puVar19 = puVar19 + 4;
                *puVar14 = (char)uVar23;
                puVar14[1] = (char)uVar24;
                puVar14[2] = (char)((ulong)uVar23 >> 8);
                puVar14[3] = (char)((ulong)uVar24 >> 8);
                puVar14[4] = (char)((ulong)uVar23 >> 0x10);
                puVar14[5] = (char)((ulong)uVar24 >> 0x10);
                puVar14[6] = (char)((ulong)uVar23 >> 0x18);
                puVar14[7] = (char)((ulong)uVar24 >> 0x18);
                puVar14[8] = (char)((ulong)uVar23 >> 0x20);
                puVar14[9] = (char)((ulong)uVar24 >> 0x20);
                puVar14[10] = (char)((ulong)uVar23 >> 0x28);
                puVar14[0xb] = (char)((ulong)uVar24 >> 0x28);
                puVar14[0xc] = (char)((ulong)uVar23 >> 0x30);
                puVar14[0xd] = (char)((ulong)uVar24 >> 0x30);
                puVar14[0xe] = (char)((ulong)uVar23 >> 0x38);
                puVar14[0xf] = (char)((ulong)uVar24 >> 0x38);
                puVar14[0x10] = (char)uVar25;
                puVar14[0x11] = (char)uVar26;
                puVar14[0x12] = (char)((ulong)uVar25 >> 8);
                puVar14[0x13] = (char)((ulong)uVar26 >> 8);
                puVar14[0x14] = (char)((ulong)uVar25 >> 0x10);
                puVar14[0x15] = (char)((ulong)uVar26 >> 0x10);
                puVar14[0x16] = (char)((ulong)uVar25 >> 0x18);
                puVar14[0x17] = (char)((ulong)uVar26 >> 0x18);
                puVar14[0x18] = (char)((ulong)uVar25 >> 0x20);
                puVar14[0x19] = (char)((ulong)uVar26 >> 0x20);
                puVar14[0x1a] = (char)((ulong)uVar25 >> 0x28);
                puVar14[0x1b] = (char)((ulong)uVar26 >> 0x28);
                puVar14[0x1c] = (char)((ulong)uVar25 >> 0x30);
                puVar14[0x1d] = (char)((ulong)uVar26 >> 0x30);
                puVar14[0x1e] = (char)((ulong)uVar25 >> 0x38);
                puVar14[0x1f] = (char)((ulong)uVar26 >> 0x38);
                puVar14[-0x20] = (char)uVar27;
                puVar14[-0x1f] = (char)uVar29;
                puVar14[-0x1e] = (char)((ulong)uVar27 >> 8);
                puVar14[-0x1d] = (char)((ulong)uVar29 >> 8);
                puVar14[-0x1c] = (char)((ulong)uVar27 >> 0x10);
                puVar14[-0x1b] = (char)((ulong)uVar29 >> 0x10);
                puVar14[-0x1a] = (char)((ulong)uVar27 >> 0x18);
                puVar14[-0x19] = (char)((ulong)uVar29 >> 0x18);
                puVar14[-0x18] = (char)((ulong)uVar27 >> 0x20);
                puVar14[-0x17] = (char)((ulong)uVar29 >> 0x20);
                puVar14[-0x16] = (char)((ulong)uVar27 >> 0x28);
                puVar14[-0x15] = (char)((ulong)uVar29 >> 0x28);
                puVar14[-0x14] = (char)((ulong)uVar27 >> 0x30);
                puVar14[-0x13] = (char)((ulong)uVar29 >> 0x30);
                puVar14[-0x12] = (char)((ulong)uVar27 >> 0x38);
                puVar14[-0x11] = (char)((ulong)uVar29 >> 0x38);
                puVar14[-0x10] = (char)uVar28;
                puVar14[-0xf] = (char)uVar30;
                puVar14[-0xe] = (char)((ulong)uVar28 >> 8);
                puVar14[-0xd] = (char)((ulong)uVar30 >> 8);
                puVar14[-0xc] = (char)((ulong)uVar28 >> 0x10);
                puVar14[-0xb] = (char)((ulong)uVar30 >> 0x10);
                puVar14[-10] = (char)((ulong)uVar28 >> 0x18);
                puVar14[-9] = (char)((ulong)uVar30 >> 0x18);
                puVar14[-8] = (char)((ulong)uVar28 >> 0x20);
                puVar14[-7] = (char)((ulong)uVar30 >> 0x20);
                puVar14[-6] = (char)((ulong)uVar28 >> 0x28);
                puVar14[-5] = (char)((ulong)uVar30 >> 0x28);
                puVar14[-4] = (char)((ulong)uVar28 >> 0x30);
                puVar14[-3] = (char)((ulong)uVar30 >> 0x30);
                puVar14[-2] = (char)((ulong)uVar28 >> 0x38);
                puVar14[-1] = (char)((ulong)uVar30 >> 0x38);
                puVar14 = puVar14 + 0x40;
              } while (uVar18 != 0);
              if (uVar17 == uVar22) goto LAB_001afdf8;
              uVar18 = uVar17;
              if ((uVar8 & 0x18) == 0) goto LAB_001afdd4;
            }
            uVar17 = uVar22 & 0x3ffffff8;
            puVar14 = (undefined1 *)((long)pvVar15 + uVar18 * 2);
            puVar19 = (undefined8 *)((long)param_2 + uVar18);
            lVar21 = uVar18 - uVar17;
            do {
              uVar23 = *puVar19;
              lVar21 = lVar21 + 8;
              uVar25 = *(undefined8 *)((long)puVar19 + uVar22);
              puVar19 = puVar19 + 1;
              *puVar14 = (char)uVar23;
              puVar14[1] = (char)uVar25;
              puVar14[2] = (char)((ulong)uVar23 >> 8);
              puVar14[3] = (char)((ulong)uVar25 >> 8);
              puVar14[4] = (char)((ulong)uVar23 >> 0x10);
              puVar14[5] = (char)((ulong)uVar25 >> 0x10);
              puVar14[6] = (char)((ulong)uVar23 >> 0x18);
              puVar14[7] = (char)((ulong)uVar25 >> 0x18);
              puVar14[8] = (char)((ulong)uVar23 >> 0x20);
              puVar14[9] = (char)((ulong)uVar25 >> 0x20);
              puVar14[10] = (char)((ulong)uVar23 >> 0x28);
              puVar14[0xb] = (char)((ulong)uVar25 >> 0x28);
              puVar14[0xc] = (char)((ulong)uVar23 >> 0x30);
              puVar14[0xd] = (char)((ulong)uVar25 >> 0x30);
              puVar14[0xe] = (char)((ulong)uVar23 >> 0x38);
              puVar14[0xf] = (char)((ulong)uVar25 >> 0x38);
              puVar14 = puVar14 + 0x10;
            } while (lVar21 != 0);
            if (uVar17 == uVar22) goto LAB_001afdf8;
          }
        }
LAB_001afdd4:
        puVar14 = (undefined1 *)((long)pvVar15 + uVar17 * 2 + 1);
        do {
          puVar14[-1] = *(undefined1 *)((long)param_2 + uVar17);
          puVar1 = (undefined1 *)((long)pvVar4 + uVar17);
          uVar17 = uVar17 + 1;
          *puVar14 = *puVar1;
          puVar14 = puVar14 + 2;
        } while (uVar22 != uVar17);
      }
LAB_001afdf8:
      if ((param_1 & 1) != 0) {
        *(undefined1 *)((long)pvVar15 + (ulong)(param_1 - 1)) =
             *(undefined1 *)((long)param_2 + (ulong)(param_1 - 1));
      }
      uVar22 = 0;
      uVar8 = param_1;
      if ((int)param_1 < 2) {
        uVar8 = 1;
      }
      do {
        uVar17 = uVar22;
        if ((long)uVar22 < (long)(int)(param_1 - uVar7)) {
          uVar17 = uVar22 & 0x7fffff00 | (ulong)*(byte *)((long)&local_180 + (uVar22 & 0xff));
        }
        pbVar2 = (byte *)((long)pvVar15 + uVar22);
        uVar22 = uVar22 + 1;
        *(undefined1 *)((long)__src + uVar17) = *(undefined1 *)((long)&local_180 + (ulong)*pbVar2);
      } while (uVar8 != uVar22);
      memcpy(param_3,__src,__n);
      if (pvVar15 != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(pvVar15);
      }
      if (*(long *)(lVar12 + 0x28) == local_78) {
        Aerox_CoreAPI_Mem_Free(__src);
        return;
      }
      goto LAB_001affd8;
    }
    if (param_2 != param_3) {
      if (*(long *)(lVar12 + 0x28) == local_78) {
        memcpy(param_3,param_2,__n);
        return;
      }
      goto LAB_001affd8;
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_78) {
    return;
  }
LAB_001affd8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


