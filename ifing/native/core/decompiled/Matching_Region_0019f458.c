
undefined8
Matching_Region(char *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
               undefined4 *param_6)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  void *__s;
  void *__s_00;
  byte *__s_01;
  void *pvVar12;
  ulong uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  uint uVar18;
  undefined2 *puVar19;
  byte *pbVar20;
  int iVar21;
  int *piVar22;
  byte *pbVar23;
  ulong uVar24;
  long lVar25;
  undefined4 *puVar26;
  ulong uVar27;
  uint *puVar28;
  int iVar29;
  byte *pbVar30;
  ulong uVar31;
  undefined8 uVar32;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  int local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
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
  undefined8 local_f8;
  undefined1 auStack_f0 [16];
  uint local_e0;
  uint local_dc;
  undefined1 auStack_b4 [16];
  uint local_a4;
  uint local_a0;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  uVar16 = 0xffffffff;
  local_1c8 = 0;
  local_f8 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  local_160 = 0;
  uStack_15c = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) goto LAB_0019f72c;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  local_1c8 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (((DAT_00269760 & 1) == 0) &&
     (iVar11 = Matching_initialize(*(undefined4 *)PTR_mIsHalfPalm_Mode_00226848), iVar11 != 0)) {
    uVar16 = 1;
    goto LAB_0019f72c;
  }
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(DAT_00269764);
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(DAT_00269764);
  __s_01 = (byte *)Aerox_CoreAPI_Mem_Alloc(DAT_00269768);
  memset(__s_00,0xff,(ulong)DAT_00269764);
  if (((*param_1 == 'O') && (param_1[1] == 'C')) && ((byte)param_1[2] - 0x53 < 2)) {
    iVar11 = Read_OCT_Template(param_1,auStack_b4,__s_00);
    if (iVar11 != 0) goto LAB_0019f6fc;
LAB_0019f598:
    uVar9 = local_a4;
    uVar31 = (ulong)local_a4;
    if ((int)local_a4 < 4) goto LAB_0019f6fc;
    pvVar12 = (void *)Aerox_CoreAPI_Mem_Alloc(local_a0 << 3);
    uVar17 = uVar31 & 0x7ffffffe;
    lVar25 = 0;
    do {
      lVar1 = lVar25 + 0x160;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x10) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0xc0) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x24) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0xd4) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x38) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0xe8) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x4c) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0xfc) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x60) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x110) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x74) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x124) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x88) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x138) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x9c) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar25 + 0x14c) = 0xffff;
      lVar25 = lVar1;
    } while (uVar17 * 0xb0 - lVar1 != 0);
    if (uVar17 != uVar31) {
      iVar11 = uVar9 - (int)uVar17;
      puVar19 = (undefined2 *)((long)__s_00 + uVar17 * 0xb0 + 0x60);
      do {
        puVar19[-0x28] = 0xffff;
        iVar11 = iVar11 + -1;
        puVar19[-0x1e] = 0xffff;
        puVar19[-0x14] = 0xffff;
        puVar19[-10] = 0xffff;
        *puVar19 = 0xffff;
        puVar19[10] = 0xffff;
        puVar19[0x14] = 0xffff;
        puVar19[0x1e] = 0xffff;
        puVar19 = puVar19 + 0x58;
      } while (iVar11 != 0);
    }
    if ((__s_00 == (void *)0x0) || (pvVar12 == (void *)0x0)) {
      FUN_001a075c(auStack_b4,__s_00,pvVar12);
      if (pvVar12 != (void *)0x0) goto LAB_0019f788;
    }
    else {
      uVar7 = local_a0 * 2;
      memset(pvVar12,0xff,
             -(ulong)((local_a0 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)uVar7 << 2);
      if (0 < (int)local_a4) {
        uVar18 = 0;
        piVar22 = (int *)((long)__s_00 + 4);
        do {
          uVar14 = *piVar22 + local_a0 & ((int)(*piVar22 + local_a0) >> 0x1f ^ 0xffffffffU);
          if ((int)uVar7 <= (int)uVar14) {
            uVar14 = uVar7 - 1;
          }
          *(uint *)((long)pvVar12 + (long)(int)uVar14 * 4) = uVar18;
          uVar18 = uVar18 + 1;
          piVar22 = piVar22 + 0x2c;
        } while (local_a4 != uVar18);
      }
      if (0 < (int)uVar7) {
        iVar11 = 0;
        uVar17 = (ulong)uVar7;
        do {
          iVar21 = *(int *)((long)pvVar12 + uVar17 * 4 + -4);
          if (iVar21 == -1) {
            *(int *)((long)pvVar12 + uVar17 * 4 + -4) = iVar11;
            iVar21 = iVar11;
          }
          iVar11 = iVar21;
          bVar10 = 1 < uVar17;
          uVar17 = uVar17 - 1;
        } while (bVar10);
      }
      FUN_001a075c(auStack_b4,__s_00,pvVar12);
LAB_0019f788:
      Aerox_CoreAPI_Mem_Free(pvVar12);
    }
    memset(__s,0xff,(ulong)DAT_00269764);
    if (((*param_2 == 'O') && (param_2[1] == 'C')) && ((byte)param_2[2] - 0x53 < 2)) {
      iVar11 = Read_OCT_Template(param_2,auStack_f0,__s);
    }
    else {
      iVar11 = readM_finger_mat8_from_buff(param_2,auStack_f0,__s);
    }
    uVar7 = local_e0;
    if ((iVar11 == 0) && (uVar17 = (ulong)local_e0, 3 < (int)local_e0)) {
      pvVar12 = (void *)Aerox_CoreAPI_Mem_Alloc(local_dc << 3);
      if ((__s != (void *)0x0) && (pvVar12 != (void *)0x0)) {
        uVar18 = local_dc * 2;
        memset(pvVar12,0xff,
               -(ulong)((local_dc & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)uVar18 << 2);
        if (0 < (int)local_e0) {
          uVar14 = 0;
          piVar22 = (int *)((long)__s + 4);
          do {
            uVar3 = *piVar22 + local_dc & ((int)(*piVar22 + local_dc) >> 0x1f ^ 0xffffffffU);
            if ((int)uVar18 <= (int)uVar3) {
              uVar3 = uVar18 - 1;
            }
            *(uint *)((long)pvVar12 + (long)(int)uVar3 * 4) = uVar14;
            uVar14 = uVar14 + 1;
            piVar22 = piVar22 + 0x2c;
          } while (local_e0 != uVar14);
        }
        if (0 < (int)uVar18) {
          iVar11 = 0;
          uVar24 = (ulong)uVar18;
          do {
            iVar21 = *(int *)((long)pvVar12 + uVar24 * 4 + -4);
            if (iVar21 == -1) {
              *(int *)((long)pvVar12 + uVar24 * 4 + -4) = iVar11;
              iVar21 = iVar11;
            }
            iVar11 = iVar21;
            bVar10 = 1 < uVar24;
            uVar24 = uVar24 - 1;
          } while (bVar10);
        }
      }
      FUN_001a075c(auStack_f0,__s,pvVar12);
      memset(__s_01,0,(ulong)DAT_00269768);
      FUN_001a0bb4(__s_00,auStack_b4,__s,auStack_f0,__s_01,pvVar12);
      if (pvVar12 != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(pvVar12);
      }
      if (DAT_0026a464 == '\x01') {
        local_120 = CONCAT26(0xff,(undefined6)local_120);
        FUN_001a1834(__s_00,uVar9,__s,__s_01,&local_160);
        if (local_120._6_2_ == 0xff) {
          if (__s != (void *)0x0) {
            Aerox_CoreAPI_Mem_Free(__s);
          }
          if (__s_00 != (void *)0x0) {
            Aerox_CoreAPI_Mem_Free(__s_00);
          }
          uVar16 = 0x68;
          goto joined_r0x0019f718;
        }
        uVar18 = 0;
        pbVar20 = __s_01 + 0x70;
        pbVar23 = __s_01;
        do {
          bVar4 = *pbVar23;
          uVar24 = (ulong)bVar4;
          if (bVar4 != 0) {
            if (bVar4 == 1) {
              uVar27 = 0;
            }
            else {
              uVar27 = uVar24 & 0xfe;
              uVar13 = uVar27;
              pbVar30 = pbVar20;
              do {
                uVar13 = uVar13 - 2;
                uVar16 = NEON_rev64(*(undefined8 *)(pbVar30 + -0x60),4);
                uVar32 = NEON_rev64(*(undefined8 *)pbVar30,4);
                *(undefined8 *)(pbVar30 + -0x60) = uVar16;
                *(undefined8 *)pbVar30 = uVar32;
                pbVar30 = pbVar30 + 0xc0;
              } while (uVar13 != 0);
              if (uVar27 == uVar24) goto LAB_0019f9a0;
            }
            lVar25 = uVar24 - uVar27;
            uVar24 = uVar27 * 0x60 | 0x10;
            do {
              lVar25 = lVar25 + -1;
              uVar16 = NEON_rev64(*(undefined8 *)(pbVar23 + uVar24),4);
              *(undefined8 *)(pbVar23 + uVar24) = uVar16;
              uVar24 = uVar24 + 0x60;
            } while (lVar25 != 0);
          }
LAB_0019f9a0:
          uVar18 = uVar18 + 1;
          pbVar23 = pbVar23 + 0x184;
          pbVar20 = pbVar20 + 0x184;
        } while (uVar18 != uVar9);
        uStack_198 = uStack_138;
        local_1a0 = local_140;
        uStack_188 = uStack_128;
        uStack_190 = uStack_130;
        uStack_178 = uStack_118;
        local_180 = local_120;
        uStack_168 = uStack_108;
        uStack_170 = uStack_110;
        uStack_1b8 = CONCAT44(uStack_154,uStack_158);
        local_1c0 = CONCAT44(uStack_15c,local_160);
        uStack_1a8 = uStack_148;
        uStack_1b0 = uStack_150;
        FUN_001a1f38(__s_00,uVar9,__s,__s_01,&local_1c0,&local_f8);
      }
      if (DAT_0026a470 == '\x01') {
        uVar15 = 10;
        if (DAT_0026a478 == '\0') {
          uVar15 = 0;
        }
        FUN_001a2520(uVar9,__s_01,uVar15,&local_160);
      }
      if (DAT_0026a474 == '\x01') {
        FUN_001a26fc(uVar9,__s_01);
      }
      pbVar20 = __s_01;
      uVar18 = uVar9;
      if (DAT_0026a468 == '\x01') {
        do {
          if (*pbVar20 != 0) {
            *pbVar20 = 1;
          }
          uVar18 = uVar18 - 1;
          pbVar20 = pbVar20 + 0x184;
        } while (uVar18 != 0);
        FUN_001a4b60(__s_00,uVar9,__s,__s_01);
        uVar18 = 0;
        pbVar20 = __s_01 + 0x70;
        pbVar23 = __s_01;
        do {
          bVar4 = *pbVar23;
          uVar24 = (ulong)bVar4;
          if (bVar4 != 0) {
            if (bVar4 == 1) {
              uVar27 = 0;
            }
            else {
              uVar27 = uVar24 & 0xfe;
              uVar13 = uVar27;
              pbVar30 = pbVar20;
              do {
                uVar13 = uVar13 - 2;
                uVar16 = NEON_rev64(*(undefined8 *)(pbVar30 + -0x60),4);
                uVar32 = NEON_rev64(*(undefined8 *)pbVar30,4);
                *(undefined8 *)(pbVar30 + -0x60) = uVar16;
                *(undefined8 *)pbVar30 = uVar32;
                pbVar30 = pbVar30 + 0xc0;
              } while (uVar13 != 0);
              if (uVar27 == uVar24) goto LAB_0019fb0c;
            }
            lVar25 = uVar24 - uVar27;
            uVar24 = uVar27 * 0x60 | 0x10;
            do {
              lVar25 = lVar25 + -1;
              uVar16 = NEON_rev64(*(undefined8 *)(pbVar23 + uVar24),4);
              *(undefined8 *)(pbVar23 + uVar24) = uVar16;
              uVar24 = uVar24 + 0x60;
            } while (lVar25 != 0);
          }
LAB_0019fb0c:
          uVar18 = uVar18 + 1;
          pbVar23 = pbVar23 + 0x184;
          pbVar20 = pbVar20 + 0x184;
        } while (uVar18 != uVar9);
      }
      if (DAT_0026a46c == '\x01') {
        FUN_001a286c(__s_00,uVar9,__s,uVar17,__s_01);
      }
      iVar11 = 0;
      uVar18 = uVar9 - 1;
      iVar21 = 0x14;
      if (DAT_0026a47c == '\0') {
        iVar21 = 0;
      }
      do {
        uVar24 = 0;
        bVar10 = false;
        uVar13 = (ulong)uVar18;
        pbVar20 = __s_01;
        do {
          iVar29 = (int)uVar13;
          if (*pbVar20 != 0) {
            if (*(int *)(pbVar20 + 0x10) < iVar21) {
              *pbVar20 = 0;
            }
            else {
              sVar6 = *(short *)(pbVar20 + 0x48);
              pbVar23 = __s_01 + uVar24 * 0x184;
              do {
                if ((pbVar23[0x184] != 0) && (sVar6 == *(short *)(pbVar23 + 0x1cc))) {
                  if (*(int *)(pbVar20 + 0x10) < *(int *)(pbVar23 + 0x194)) {
                    bVar10 = true;
                    pbVar20[0x10] = 1;
                    pbVar20[0x11] = 0;
                    pbVar20[0x12] = 0;
                    pbVar20[0x13] = 0;
                    break;
                  }
                  pbVar23[0x194] = 1;
                  pbVar23[0x195] = 0;
                  pbVar23[0x196] = 0;
                  pbVar23[0x197] = 0;
                }
                uVar14 = (int)uVar13 - 1;
                uVar13 = (ulong)uVar14;
                pbVar23 = pbVar23 + 0x184;
              } while (uVar14 != 0);
            }
          }
          uVar24 = uVar24 + 1;
          pbVar20 = pbVar20 + 0x184;
          uVar13 = (ulong)(iVar29 - 1);
        } while (uVar24 != uVar18);
      } while ((bVar10) && (iVar11 = iVar11 + 1, iVar11 != 10));
      FUN_001a3520(__s_00,uVar9,__s,__s_01);
      FUN_001a3a24(__s_00,uVar9,__s,uVar9,__s_01,&local_1c8,(long)&local_1c8 + 4,&local_f8);
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = (undefined4)local_1c8;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_1c8._4_4_;
      }
      if (param_5 != (int *)0x0) {
        *(ulong *)(param_5 + 0x4e3) = CONCAT44(uStack_158,uStack_15c);
        param_5[0x4e5] = local_160;
        if ((int)uVar9 < 1) {
          iVar11 = 0;
        }
        else {
          if (0xf8 < uVar18) {
            uVar18 = 0xf9;
          }
          lVar25 = 0;
          puVar26 = (undefined4 *)((long)__s_00 + 4);
          iVar11 = uVar18 + 1;
          do {
            bVar4 = *(byte *)((long)puVar26 + -3);
            *(uint *)((long)param_5 + lVar25 + 4) = (uint)*(byte *)(puVar26 + -1);
            *(uint *)((long)param_5 + lVar25 + 0x3ec) = (uint)bVar4;
            *(undefined4 *)((long)param_5 + lVar25 + 0x7d4) = *puVar26;
            *(undefined4 *)((long)param_5 + lVar25 + 0xbbc) = puVar26[1];
            if (lVar25 == 0x3e4) break;
            bVar10 = uVar31 * 4 + -4 != lVar25;
            lVar25 = lVar25 + 4;
            puVar26 = puVar26 + 0x2c;
          } while (bVar10);
        }
        *param_5 = iVar11;
        if ((int)uVar7 < 1) {
          iVar11 = 0;
        }
        else {
          uVar18 = uVar7 - 1;
          if (0xf8 < uVar18) {
            uVar18 = 0xf9;
          }
          lVar25 = 0;
          puVar28 = (uint *)((long)__s + 4);
          iVar11 = uVar18 + 1;
          do {
            bVar4 = *(byte *)((long)puVar28 + -3);
            puVar2 = (uint *)((long)param_5 + lVar25 + 0x139c);
            *puVar2 = (uint)(byte)puVar28[-1];
            puVar2[0xfa] = (uint)bVar4;
            puVar2[500] = *puVar28;
            puVar2[0x2ee] = puVar28[1];
            if (lVar25 == 0x3e4) break;
            bVar10 = uVar17 * 4 + -4 != lVar25;
            lVar25 = lVar25 + 4;
            puVar28 = puVar28 + 0x2c;
          } while (bVar10);
        }
        param_5[0x4e6] = iVar11;
        if (0 < (int)uVar9) {
          uVar17 = 0;
          pbVar20 = (byte *)((long)__s_00 + 1);
          pbVar23 = __s_01;
          do {
            if (*pbVar23 != 0) {
              uVar24 = (ulong)*(ushort *)(pbVar23 + 0x48);
              if ((int)uVar7 <= (int)(uint)*(ushort *)(pbVar23 + 0x48)) break;
              bVar4 = *pbVar20;
              param_5[uVar24 + 0x3e9] = (int)uVar17;
              bVar5 = *(byte *)((long)__s + uVar24 * 0xb0 + 1);
              param_5[uVar17 + 0xfb] = bVar4 + 2;
              param_5[uVar24 + 0x5e1] = bVar5 + 2;
            }
            uVar17 = uVar17 + 1;
            pbVar23 = pbVar23 + 0x184;
            pbVar20 = pbVar20 + 0xb0;
          } while (uVar31 != uVar17);
        }
      }
      if (__s != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(__s);
      }
      if (__s_00 != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(__s_00);
      }
      uVar16 = 0;
    }
    else {
      if (__s != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(__s);
      }
      if (__s_00 != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(__s_00);
      }
      uVar16 = 6;
    }
  }
  else {
    iVar11 = readM_finger_mat8_from_buff(param_1,auStack_b4,__s_00);
    if (iVar11 == 0) goto LAB_0019f598;
LAB_0019f6fc:
    if (__s != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__s);
    }
    if (__s_00 != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__s_00);
    }
    uVar16 = 5;
  }
joined_r0x0019f718:
  if (__s_01 != (byte *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_01);
  }
LAB_0019f72c:
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return uVar16;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


