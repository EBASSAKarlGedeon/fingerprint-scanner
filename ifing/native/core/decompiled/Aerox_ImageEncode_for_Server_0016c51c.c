
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Aerox_ImageEncode_for_Server(uint param_1,void *param_2,void *param_3,int param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  undefined1 *puVar13;
  void *__src;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong __n;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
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
  long local_58;
  
  lVar11 = tpidr_el0;
  local_58 = *(long *)(lVar11 + 0x28);
  uStack_98 = _UNK_0012b4af;
  local_a0 = _DAT_0012b4a7;
  uStack_88 = _UNK_0012b4bf;
  uStack_90 = _DAT_0012b4b7;
  uStack_78 = _UNK_0012b4cf;
  local_80 = _DAT_0012b4c7;
  uStack_68 = _UNK_0012b4df;
  uStack_70 = _DAT_0012b4d7;
  uStack_d8 = _UNK_0012b46f;
  local_e0 = _DAT_0012b467;
  uStack_c8 = _UNK_0012b47f;
  uStack_d0 = _DAT_0012b477;
  uStack_b8 = _UNK_0012b48f;
  local_c0 = _DAT_0012b487;
  uStack_a8 = _UNK_0012b49f;
  uStack_b0 = _DAT_0012b497;
  uStack_118 = _UNK_0012b42f;
  local_120 = _DAT_0012b427;
  uStack_108 = _UNK_0012b43f;
  uStack_110 = _DAT_0012b437;
  uStack_f8 = _UNK_0012b44f;
  local_100 = _DAT_0012b447;
  uStack_e8 = _UNK_0012b45f;
  uStack_f0 = _DAT_0012b457;
  uStack_158 = _UNK_0012b3ef;
  local_160 = _DAT_0012b3e7;
  uStack_148 = _UNK_0012b3ff;
  uStack_150 = _DAT_0012b3f7;
  uStack_138 = _UNK_0012b40f;
  local_140 = _DAT_0012b407;
  uStack_128 = _UNK_0012b41f;
  uStack_130 = _DAT_0012b417;
  if (((0 < (int)param_1) && (param_2 != (void *)0x0)) && (param_3 != (void *)0x0)) {
    __n = (ulong)param_1;
    if (param_4 != 0) {
      __src = (void *)Aerox_CoreAPI_Mem_Alloc(__n);
      pvVar14 = (void *)Aerox_CoreAPI_Mem_Alloc(__n);
      iVar18 = 0x100;
      lVar20 = 0;
      do {
        iVar9 = 0;
        if (iVar18 != 0) {
          iVar9 = (param_4 >> 1) / iVar18;
        }
        lVar3 = lVar20 + 1;
        iVar10 = 0;
        if ((int)lVar3 != 0) {
          iVar10 = (param_4 >> 2) / (int)lVar3;
        }
        iVar9 = iVar9 * iVar18;
        iVar18 = iVar18 + 0x20;
        uVar4 = ((param_4 >> 1) - iVar9) + param_4 + iVar10;
        uVar12 = -uVar4;
        uVar4 = uVar4 & 0xff;
        if (-1 < (int)uVar12) {
          uVar4 = -(uVar12 & 0xff);
        }
        uVar8 = *(undefined1 *)((long)&local_160 + (long)(int)uVar4);
        *(undefined1 *)((long)&local_160 + (long)(int)uVar4) =
             *(undefined1 *)((long)&local_160 + lVar20);
        *(undefined1 *)((long)&local_160 + lVar20) = uVar8;
        lVar20 = lVar3;
      } while (lVar3 != 0x100);
      if (1 < param_1) {
        uVar15 = (ulong)(param_1 >> 1);
        pvVar5 = (void *)((long)param_2 + uVar15);
        if (param_1 < 0x10) {
          uVar16 = 0;
        }
        else {
          pvVar6 = (void *)((long)pvVar14 + uVar15 * 2);
          uVar16 = 0;
          if ((pvVar6 <= pvVar5 || (void *)((long)param_2 + uVar15 * 2) <= pvVar14) &&
             (pvVar5 <= pvVar14 || pvVar6 <= param_2)) {
            if (param_1 < 0x40) {
              uVar17 = 0;
            }
            else {
              uVar16 = uVar15 & 0x3fffffe0;
              puVar19 = (undefined8 *)((long)param_2 + 0x10);
              puVar13 = (undefined1 *)((long)pvVar14 + 0x20);
              uVar17 = uVar16;
              do {
                puVar7 = (undefined8 *)((long)puVar19 + uVar15);
                uVar26 = puVar19[-1];
                uVar25 = puVar19[-2];
                uVar23 = puVar19[1];
                uVar21 = *puVar19;
                uVar28 = puVar7[-1];
                uVar27 = puVar7[-2];
                uVar24 = puVar7[1];
                uVar22 = *puVar7;
                uVar17 = uVar17 - 0x20;
                puVar19 = puVar19 + 4;
                *puVar13 = (char)uVar21;
                puVar13[1] = (char)uVar22;
                puVar13[2] = (char)((ulong)uVar21 >> 8);
                puVar13[3] = (char)((ulong)uVar22 >> 8);
                puVar13[4] = (char)((ulong)uVar21 >> 0x10);
                puVar13[5] = (char)((ulong)uVar22 >> 0x10);
                puVar13[6] = (char)((ulong)uVar21 >> 0x18);
                puVar13[7] = (char)((ulong)uVar22 >> 0x18);
                puVar13[8] = (char)((ulong)uVar21 >> 0x20);
                puVar13[9] = (char)((ulong)uVar22 >> 0x20);
                puVar13[10] = (char)((ulong)uVar21 >> 0x28);
                puVar13[0xb] = (char)((ulong)uVar22 >> 0x28);
                puVar13[0xc] = (char)((ulong)uVar21 >> 0x30);
                puVar13[0xd] = (char)((ulong)uVar22 >> 0x30);
                puVar13[0xe] = (char)((ulong)uVar21 >> 0x38);
                puVar13[0xf] = (char)((ulong)uVar22 >> 0x38);
                puVar13[0x10] = (char)uVar23;
                puVar13[0x11] = (char)uVar24;
                puVar13[0x12] = (char)((ulong)uVar23 >> 8);
                puVar13[0x13] = (char)((ulong)uVar24 >> 8);
                puVar13[0x14] = (char)((ulong)uVar23 >> 0x10);
                puVar13[0x15] = (char)((ulong)uVar24 >> 0x10);
                puVar13[0x16] = (char)((ulong)uVar23 >> 0x18);
                puVar13[0x17] = (char)((ulong)uVar24 >> 0x18);
                puVar13[0x18] = (char)((ulong)uVar23 >> 0x20);
                puVar13[0x19] = (char)((ulong)uVar24 >> 0x20);
                puVar13[0x1a] = (char)((ulong)uVar23 >> 0x28);
                puVar13[0x1b] = (char)((ulong)uVar24 >> 0x28);
                puVar13[0x1c] = (char)((ulong)uVar23 >> 0x30);
                puVar13[0x1d] = (char)((ulong)uVar24 >> 0x30);
                puVar13[0x1e] = (char)((ulong)uVar23 >> 0x38);
                puVar13[0x1f] = (char)((ulong)uVar24 >> 0x38);
                puVar13[-0x20] = (char)uVar25;
                puVar13[-0x1f] = (char)uVar27;
                puVar13[-0x1e] = (char)((ulong)uVar25 >> 8);
                puVar13[-0x1d] = (char)((ulong)uVar27 >> 8);
                puVar13[-0x1c] = (char)((ulong)uVar25 >> 0x10);
                puVar13[-0x1b] = (char)((ulong)uVar27 >> 0x10);
                puVar13[-0x1a] = (char)((ulong)uVar25 >> 0x18);
                puVar13[-0x19] = (char)((ulong)uVar27 >> 0x18);
                puVar13[-0x18] = (char)((ulong)uVar25 >> 0x20);
                puVar13[-0x17] = (char)((ulong)uVar27 >> 0x20);
                puVar13[-0x16] = (char)((ulong)uVar25 >> 0x28);
                puVar13[-0x15] = (char)((ulong)uVar27 >> 0x28);
                puVar13[-0x14] = (char)((ulong)uVar25 >> 0x30);
                puVar13[-0x13] = (char)((ulong)uVar27 >> 0x30);
                puVar13[-0x12] = (char)((ulong)uVar25 >> 0x38);
                puVar13[-0x11] = (char)((ulong)uVar27 >> 0x38);
                puVar13[-0x10] = (char)uVar26;
                puVar13[-0xf] = (char)uVar28;
                puVar13[-0xe] = (char)((ulong)uVar26 >> 8);
                puVar13[-0xd] = (char)((ulong)uVar28 >> 8);
                puVar13[-0xc] = (char)((ulong)uVar26 >> 0x10);
                puVar13[-0xb] = (char)((ulong)uVar28 >> 0x10);
                puVar13[-10] = (char)((ulong)uVar26 >> 0x18);
                puVar13[-9] = (char)((ulong)uVar28 >> 0x18);
                puVar13[-8] = (char)((ulong)uVar26 >> 0x20);
                puVar13[-7] = (char)((ulong)uVar28 >> 0x20);
                puVar13[-6] = (char)((ulong)uVar26 >> 0x28);
                puVar13[-5] = (char)((ulong)uVar28 >> 0x28);
                puVar13[-4] = (char)((ulong)uVar26 >> 0x30);
                puVar13[-3] = (char)((ulong)uVar28 >> 0x30);
                puVar13[-2] = (char)((ulong)uVar26 >> 0x38);
                puVar13[-1] = (char)((ulong)uVar28 >> 0x38);
                puVar13 = puVar13 + 0x40;
              } while (uVar17 != 0);
              if (uVar16 == uVar15) goto LAB_0016c678;
              uVar17 = uVar16;
              if ((param_1 >> 1 & 0x18) == 0) goto LAB_0016c654;
            }
            uVar16 = uVar15 & 0x3ffffff8;
            puVar13 = (undefined1 *)((long)pvVar14 + uVar17 * 2);
            puVar19 = (undefined8 *)((long)param_2 + uVar17);
            lVar20 = uVar17 - uVar16;
            do {
              uVar21 = *puVar19;
              lVar20 = lVar20 + 8;
              uVar23 = *(undefined8 *)((long)puVar19 + uVar15);
              puVar19 = puVar19 + 1;
              *puVar13 = (char)uVar21;
              puVar13[1] = (char)uVar23;
              puVar13[2] = (char)((ulong)uVar21 >> 8);
              puVar13[3] = (char)((ulong)uVar23 >> 8);
              puVar13[4] = (char)((ulong)uVar21 >> 0x10);
              puVar13[5] = (char)((ulong)uVar23 >> 0x10);
              puVar13[6] = (char)((ulong)uVar21 >> 0x18);
              puVar13[7] = (char)((ulong)uVar23 >> 0x18);
              puVar13[8] = (char)((ulong)uVar21 >> 0x20);
              puVar13[9] = (char)((ulong)uVar23 >> 0x20);
              puVar13[10] = (char)((ulong)uVar21 >> 0x28);
              puVar13[0xb] = (char)((ulong)uVar23 >> 0x28);
              puVar13[0xc] = (char)((ulong)uVar21 >> 0x30);
              puVar13[0xd] = (char)((ulong)uVar23 >> 0x30);
              puVar13[0xe] = (char)((ulong)uVar21 >> 0x38);
              puVar13[0xf] = (char)((ulong)uVar23 >> 0x38);
              puVar13 = puVar13 + 0x10;
            } while (lVar20 != 0);
            if (uVar16 == uVar15) goto LAB_0016c678;
          }
        }
LAB_0016c654:
        puVar13 = (undefined1 *)((long)pvVar14 + uVar16 * 2 + 1);
        do {
          puVar13[-1] = *(undefined1 *)((long)param_2 + uVar16);
          puVar1 = (undefined1 *)((long)pvVar5 + uVar16);
          uVar16 = uVar16 + 1;
          *puVar13 = *puVar1;
          puVar13 = puVar13 + 2;
        } while (uVar15 != uVar16);
      }
LAB_0016c678:
      if ((param_1 & 1) != 0) {
        *(undefined1 *)((long)pvVar14 + (ulong)(param_1 - 1)) =
             *(undefined1 *)((long)param_2 + (ulong)(param_1 - 1));
      }
      uVar15 = 0;
      uVar4 = param_1 & 0x7fffff00;
      if ((int)param_1 < 2) {
        param_1 = 1;
      }
      do {
        uVar16 = uVar15;
        if (uVar15 < uVar4) {
          uVar16 = uVar15 & 0x7fffff00 | (ulong)*(byte *)((long)&local_160 + (uVar15 & 0xff));
        }
        pbVar2 = (byte *)((long)pvVar14 + uVar15);
        uVar15 = uVar15 + 1;
        *(undefined1 *)((long)__src + uVar16) = *(undefined1 *)((long)&local_160 + (ulong)*pbVar2);
      } while (param_1 != uVar15);
      memcpy(param_3,__src,__n);
      Aerox_CoreAPI_Mem_Free(pvVar14);
      if (*(long *)(lVar11 + 0x28) == local_58) {
        Aerox_CoreAPI_Mem_Free(__src);
        return;
      }
      goto LAB_0016c840;
    }
    if (param_2 != param_3) {
      if (*(long *)(lVar11 + 0x28) == local_58) {
        memcpy(param_3,param_2,__n);
        return;
      }
      goto LAB_0016c840;
    }
  }
  if (*(long *)(lVar11 + 0x28) == local_58) {
    return;
  }
LAB_0016c840:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


