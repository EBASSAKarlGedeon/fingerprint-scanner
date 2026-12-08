
void Matching_Region_N(char *param_1,uint *param_2,void *param_3)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  void *__s;
  void *__s_00;
  byte *__s_01;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  ulong uVar14;
  int iVar15;
  undefined2 *puVar16;
  long lVar17;
  byte *pbVar18;
  byte *pbVar19;
  int *piVar20;
  long lVar21;
  ulong uVar22;
  byte *pbVar23;
  ulong uVar24;
  ulong uVar25;
  char *pcVar26;
  undefined8 uVar27;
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
  undefined8 local_f8;
  undefined1 auStack_f0 [16];
  int local_e0;
  uint local_dc;
  undefined1 auStack_b4 [16];
  uint local_a4;
  uint local_a0;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar8 = 0xffffffff;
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
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  if ((((param_1 == (char *)0x0) || (param_2 == (uint *)0x0)) || (param_3 == (void *)0x0)) ||
     ((int)*param_2 < 1)) goto LAB_001a412c;
  memset(param_3,0,(ulong)*param_2 << 2);
  if (((DAT_00269760 & 1) == 0) &&
     (iVar7 = Matching_initialize(*(undefined4 *)PTR_mIsHalfPalm_Mode_00226848), iVar7 != 0)) {
    uVar8 = 1;
    goto LAB_001a412c;
  }
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(DAT_00269764);
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(DAT_00269764);
  __s_01 = (byte *)Aerox_CoreAPI_Mem_Alloc(DAT_00269768);
  memset(__s_00,0xff,(ulong)DAT_00269764);
  if (((*param_1 == 'O') && (param_1[1] == 'C')) && ((byte)param_1[2] - 0x53 < 2)) {
    iVar7 = Read_OCT_Template(param_1,auStack_b4,__s_00);
  }
  else {
    iVar7 = readM_finger_mat8_from_buff(param_1,auStack_b4,__s_00);
  }
  uVar6 = local_a4;
  if ((iVar7 == 0) && (uVar25 = (ulong)local_a4, 3 < (int)local_a4)) {
    pvVar9 = (void *)Aerox_CoreAPI_Mem_Alloc(local_a0 << 3);
    uVar14 = uVar25 & 0x7ffffffe;
    lVar17 = 0;
    do {
      lVar21 = lVar17 + 0x160;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x10) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0xc0) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x24) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0xd4) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x38) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0xe8) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x4c) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0xfc) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x60) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x110) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x74) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x124) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x88) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x138) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x9c) = 0xffff;
      *(undefined2 *)((long)__s_00 + lVar17 + 0x14c) = 0xffff;
      lVar17 = lVar21;
    } while (uVar14 * 0xb0 - lVar21 != 0);
    if (uVar14 != uVar25) {
      iVar7 = uVar6 - (int)uVar14;
      puVar16 = (undefined2 *)((long)__s_00 + uVar14 * 0xb0 + 0x60);
      do {
        puVar16[-0x28] = 0xffff;
        iVar7 = iVar7 + -1;
        puVar16[-0x1e] = 0xffff;
        puVar16[-0x14] = 0xffff;
        puVar16[-10] = 0xffff;
        *puVar16 = 0xffff;
        puVar16[10] = 0xffff;
        puVar16[0x14] = 0xffff;
        puVar16[0x1e] = 0xffff;
        puVar16 = puVar16 + 0x58;
      } while (iVar7 != 0);
    }
    if ((__s_00 == (void *)0x0) || (pvVar9 == (void *)0x0)) {
      FUN_001a075c(auStack_b4,__s_00,pvVar9);
      if (pvVar9 != (void *)0x0) goto LAB_001a418c;
    }
    else {
      uVar12 = local_a0 * 2;
      memset(pvVar9,0xff,
             -(ulong)((local_a0 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)uVar12 << 2);
      if (0 < (int)local_a4) {
        uVar10 = 0;
        piVar20 = (int *)((long)__s_00 + 4);
        do {
          uVar2 = *piVar20 + local_a0 & ((int)(*piVar20 + local_a0) >> 0x1f ^ 0xffffffffU);
          if ((int)uVar12 <= (int)uVar2) {
            uVar2 = uVar12 - 1;
          }
          *(uint *)((long)pvVar9 + (long)(int)uVar2 * 4) = uVar10;
          uVar10 = uVar10 + 1;
          piVar20 = piVar20 + 0x2c;
        } while (local_a4 != uVar10);
      }
      if (0 < (int)uVar12) {
        iVar7 = 0;
        uVar14 = (ulong)uVar12;
        do {
          iVar15 = *(int *)((long)pvVar9 + uVar14 * 4 + -4);
          if (iVar15 == -1) {
            *(int *)((long)pvVar9 + uVar14 * 4 + -4) = iVar7;
            iVar15 = iVar7;
          }
          iVar7 = iVar15;
          bVar1 = 1 < uVar14;
          uVar14 = uVar14 - 1;
        } while (bVar1);
      }
      FUN_001a075c(auStack_b4,__s_00,pvVar9);
LAB_001a418c:
      Aerox_CoreAPI_Mem_Free(pvVar9);
    }
    if (0 < (int)*param_2) {
      lVar17 = 0;
      do {
        local_1c8 = 0;
        pcVar26 = *(char **)(*(long *)(param_2 + 2) + lVar17 * 0x10 + 8);
        memset(__s,0xff,(ulong)DAT_00269764);
        if (((*pcVar26 == 'O') && (pcVar26[1] == 'C')) && ((byte)pcVar26[2] - 0x53 < 2)) {
          iVar7 = Read_OCT_Template(pcVar26,auStack_f0,__s);
        }
        else {
          iVar7 = readM_finger_mat8_from_buff(pcVar26,auStack_f0,__s);
        }
        iVar15 = local_e0;
        if ((iVar7 != 0) || (local_e0 < 4)) {
          if (__s != (void *)0x0) {
            Aerox_CoreAPI_Mem_Free(__s);
          }
          if (__s_00 != (void *)0x0) {
            Aerox_CoreAPI_Mem_Free();
          }
          uVar8 = 6;
          goto joined_r0x001a474c;
        }
        pvVar9 = (void *)Aerox_CoreAPI_Mem_Alloc(local_dc << 3);
        uVar12 = local_dc;
        iVar7 = local_e0;
        if ((__s != (void *)0x0) && (pvVar9 != (void *)0x0)) {
          uVar10 = local_dc * 2;
          memset(pvVar9,0xff,
                 -(ulong)((local_dc & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)uVar10 << 2
                );
          if (0 < iVar7) {
            iVar11 = 0;
            piVar20 = (int *)((long)__s + 4);
            do {
              uVar2 = *piVar20 + uVar12 & ((int)(*piVar20 + uVar12) >> 0x1f ^ 0xffffffffU);
              if ((int)uVar10 <= (int)uVar2) {
                uVar2 = uVar10 - 1;
              }
              *(int *)((long)pvVar9 + (long)(int)uVar2 * 4) = iVar11;
              iVar11 = iVar11 + 1;
              piVar20 = piVar20 + 0x2c;
            } while (iVar7 != iVar11);
          }
          if (0 < (int)uVar10) {
            iVar7 = 0;
            uVar14 = (ulong)uVar10;
            do {
              iVar11 = *(int *)((long)pvVar9 + uVar14 * 4 + -4);
              if (iVar11 == -1) {
                *(int *)((long)pvVar9 + uVar14 * 4 + -4) = iVar7;
                iVar11 = iVar7;
              }
              iVar7 = iVar11;
              bVar1 = 1 < uVar14;
              uVar14 = uVar14 - 1;
            } while (bVar1);
          }
        }
        FUN_001a075c(auStack_f0,__s,pvVar9);
        memset(__s_01,0,(ulong)DAT_00269768);
        FUN_001a0bb4(__s_00,auStack_b4,__s,auStack_f0,__s_01,pvVar9);
        if (pvVar9 != (void *)0x0) {
          Aerox_CoreAPI_Mem_Free(pvVar9);
        }
        if (DAT_0026a464 == '\x01') {
          local_120 = CONCAT26(0xff,(undefined6)local_120);
          FUN_001a1834(__s_00,uVar6,__s,__s_01,&local_160);
          if (local_120._6_2_ == 0xff) {
            if (__s != (void *)0x0) {
              Aerox_CoreAPI_Mem_Free(__s);
            }
            if (__s_00 != (void *)0x0) {
              Aerox_CoreAPI_Mem_Free(__s_00);
            }
            uVar8 = 0x68;
            goto joined_r0x001a474c;
          }
          uVar12 = 0;
          pbVar19 = __s_01 + 0x70;
          pbVar18 = __s_01;
          do {
            bVar3 = *pbVar18;
            uVar14 = (ulong)bVar3;
            if (bVar3 != 0) {
              if (bVar3 == 1) {
                uVar22 = 0;
              }
              else {
                uVar22 = uVar14 & 0xfe;
                uVar24 = uVar22;
                pbVar23 = pbVar19;
                do {
                  uVar24 = uVar24 - 2;
                  uVar8 = NEON_rev64(*(undefined8 *)(pbVar23 + -0x60),4);
                  uVar27 = NEON_rev64(*(undefined8 *)pbVar23,4);
                  *(undefined8 *)(pbVar23 + -0x60) = uVar8;
                  *(undefined8 *)pbVar23 = uVar27;
                  pbVar23 = pbVar23 + 0xc0;
                } while (uVar24 != 0);
                if (uVar22 == uVar14) goto LAB_001a43fc;
              }
              lVar21 = uVar14 - uVar22;
              uVar14 = uVar22 * 0x60 | 0x10;
              do {
                lVar21 = lVar21 + -1;
                uVar8 = NEON_rev64(*(undefined8 *)(pbVar18 + uVar14),4);
                *(undefined8 *)(pbVar18 + uVar14) = uVar8;
                uVar14 = uVar14 + 0x60;
              } while (lVar21 != 0);
            }
LAB_001a43fc:
            uVar12 = uVar12 + 1;
            pbVar18 = pbVar18 + 0x184;
            pbVar19 = pbVar19 + 0x184;
          } while (uVar12 != uVar6);
          uStack_198 = uStack_138;
          local_1a0 = local_140;
          uStack_188 = uStack_128;
          uStack_190 = uStack_130;
          uStack_178 = uStack_118;
          local_180 = local_120;
          uStack_168 = uStack_108;
          uStack_170 = uStack_110;
          uStack_1b8 = uStack_158;
          local_1c0 = local_160;
          uStack_1a8 = uStack_148;
          uStack_1b0 = uStack_150;
          FUN_001a1f38(__s_00,uVar6,__s,__s_01,&local_1c0,&local_f8);
        }
        if (DAT_0026a470 == '\x01') {
          uVar13 = 10;
          if (DAT_0026a478 == '\0') {
            uVar13 = 0;
          }
          FUN_001a2520(uVar6,__s_01,uVar13,&local_160);
        }
        if (DAT_0026a474 == '\x01') {
          FUN_001a26fc(uVar6,__s_01);
        }
        pbVar18 = __s_01;
        uVar12 = uVar6;
        if (DAT_0026a468 == '\x01') {
          do {
            if (*pbVar18 != 0) {
              *pbVar18 = 1;
            }
            uVar12 = uVar12 - 1;
            pbVar18 = pbVar18 + 0x184;
          } while (uVar12 != 0);
          FUN_001a4b60(__s_00,uVar6,__s,__s_01);
          uVar12 = 0;
          pbVar19 = __s_01 + 0x70;
          pbVar18 = __s_01;
          do {
            bVar3 = *pbVar18;
            uVar14 = (ulong)bVar3;
            if (bVar3 != 0) {
              if (bVar3 == 1) {
                uVar22 = 0;
              }
              else {
                uVar22 = uVar14 & 0xfe;
                uVar24 = uVar22;
                pbVar23 = pbVar19;
                do {
                  uVar24 = uVar24 - 2;
                  uVar8 = NEON_rev64(*(undefined8 *)(pbVar23 + -0x60),4);
                  uVar27 = NEON_rev64(*(undefined8 *)pbVar23,4);
                  *(undefined8 *)(pbVar23 + -0x60) = uVar8;
                  *(undefined8 *)pbVar23 = uVar27;
                  pbVar23 = pbVar23 + 0xc0;
                } while (uVar24 != 0);
                if (uVar22 == uVar14) goto LAB_001a4568;
              }
              lVar21 = uVar14 - uVar22;
              uVar14 = uVar22 * 0x60 | 0x10;
              do {
                lVar21 = lVar21 + -1;
                uVar8 = NEON_rev64(*(undefined8 *)(pbVar18 + uVar14),4);
                *(undefined8 *)(pbVar18 + uVar14) = uVar8;
                uVar14 = uVar14 + 0x60;
              } while (lVar21 != 0);
            }
LAB_001a4568:
            uVar12 = uVar12 + 1;
            pbVar18 = pbVar18 + 0x184;
            pbVar19 = pbVar19 + 0x184;
          } while (uVar12 != uVar6);
        }
        if (DAT_0026a46c == '\x01') {
          FUN_001a286c(__s_00,uVar6,__s,iVar15,__s_01);
        }
        iVar7 = 0;
        iVar15 = 0x14;
        if (DAT_0026a47c == '\0') {
          iVar15 = 0;
        }
        do {
          uVar14 = 0;
          bVar1 = false;
          uVar24 = (ulong)(uVar6 - 1);
          pbVar18 = __s_01;
          do {
            iVar11 = (int)uVar24;
            if (*pbVar18 != 0) {
              if (*(int *)(pbVar18 + 0x10) < iVar15) {
                *pbVar18 = 0;
              }
              else {
                sVar4 = *(short *)(pbVar18 + 0x48);
                pbVar19 = __s_01 + uVar14 * 0x184;
                do {
                  if ((pbVar19[0x184] != 0) && (sVar4 == *(short *)(pbVar19 + 0x1cc))) {
                    if (*(int *)(pbVar18 + 0x10) < *(int *)(pbVar19 + 0x194)) {
                      bVar1 = true;
                      pbVar18[0x10] = 1;
                      pbVar18[0x11] = 0;
                      pbVar18[0x12] = 0;
                      pbVar18[0x13] = 0;
                      break;
                    }
                    pbVar19[0x194] = 1;
                    pbVar19[0x195] = 0;
                    pbVar19[0x196] = 0;
                    pbVar19[0x197] = 0;
                  }
                  uVar12 = (int)uVar24 - 1;
                  uVar24 = (ulong)uVar12;
                  pbVar19 = pbVar19 + 0x184;
                } while (uVar12 != 0);
              }
            }
            uVar14 = uVar14 + 1;
            pbVar18 = pbVar18 + 0x184;
            uVar24 = (ulong)(iVar11 - 1);
          } while (uVar14 != uVar6 - 1);
        } while ((bVar1) && (iVar7 = iVar7 + 1, iVar7 != 10));
        FUN_001a3520(__s_00,uVar25,__s,__s_01);
        FUN_001a3a24(__s_00,uVar6,__s,uVar6,__s_01,&local_1c8,(long)&local_1c8 + 4,&local_f8);
        *(undefined4 *)((long)param_3 + lVar17 * 4) = (undefined4)local_1c8;
        lVar17 = lVar17 + 1;
      } while (lVar17 < (int)*param_2);
    }
    if (__s != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__s);
    }
    if (__s_00 != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__s_00);
    }
    uVar8 = 0;
  }
  else {
    if (__s != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free();
    }
    if (__s_00 != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__s_00);
    }
    uVar8 = 5;
  }
joined_r0x001a474c:
  if (__s_01 != (byte *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_01);
  }
LAB_001a412c:
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


