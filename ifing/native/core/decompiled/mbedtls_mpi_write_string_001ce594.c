
void mbedtls_mpi_write_string(int *param_1,int param_2,char *param_3,ulong param_4,ulong *param_5)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  int local_58 [2];
  long local_50;
  long local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 - 0x11U < 0xfffffff1) {
    uVar6 = 0xfffffffc;
    goto LAB_001ce8b0;
  }
  lVar10 = *(long *)(param_1 + 2);
  if (lVar10 == 0) {
    uVar6 = 0;
  }
  else {
    lVar7 = lVar10 * 0x20 + 0x20;
    do {
      lVar10 = lVar10 + -1;
      if (lVar10 == 0) {
        uVar14 = **(uint **)(param_1 + 4);
        lVar7 = 0x20;
        break;
      }
      uVar14 = (*(uint **)(param_1 + 4))[lVar10];
      lVar7 = lVar7 + -0x20;
    } while (uVar14 == 0);
    if ((int)uVar14 < 0) {
      lVar10 = 0;
    }
    else {
      uVar6 = 0x80000000;
      uVar11 = 0;
      do {
        uVar12 = uVar11 + 1;
        if (0x1e < uVar11) break;
        uVar6 = uVar6 >> 1;
        uVar11 = uVar12;
      } while (((uint)uVar6 & uVar14) == 0);
      lVar10 = -uVar12;
    }
    uVar6 = lVar10 + lVar7;
  }
  uVar6 = ((uVar6 >> (3 < param_2)) >> (0xf < param_2) & 0xfffffffffffffffe) + 4;
  if (param_4 < uVar6) {
    *param_5 = uVar6;
    uVar6 = 0xfffffff8;
    goto LAB_001ce8b0;
  }
  local_58[0] = 1;
  local_50 = 0;
  local_48 = 0;
  if (*param_1 == -1) {
    local_40 = param_3 + 1;
    *param_3 = '-';
    if (param_2 == 0x10) goto LAB_001ce6a4;
LAB_001ce828:
    uVar6 = mbedtls_mpi_copy(local_58);
    if ((int)uVar6 == 0) {
      if (local_58[0] == -1) {
        local_58[0] = 1;
      }
      uVar6 = FUN_001ce8d8(local_58,param_2,&local_40);
      pcVar9 = local_40;
      if ((int)uVar6 == 0) goto LAB_001ce870;
    }
  }
  else {
    local_40 = param_3;
    if (param_2 != 0x10) goto LAB_001ce828;
LAB_001ce6a4:
    uVar6 = *(ulong *)(param_1 + 2);
    pcVar9 = local_40;
    if (uVar6 != 0) {
      uVar11 = 0;
      bVar2 = false;
      lVar10 = uVar6 * 4 + -4;
      do {
        uVar14 = *(uint *)(*(long *)(param_1 + 4) + lVar10 + uVar11 * 4);
        uVar12 = (ulong)uVar14;
        bVar4 = (uVar14 & 0xff000000) == 0;
        bVar5 = -uVar6 - 2 != uVar11;
        if ((bVar4 && !bVar2) && bVar5) {
          uVar13 = uVar14 >> 0x10;
          uVar3 = uVar13;
          if ((uVar13 != 0 || ~uVar6 == uVar11) || ((!bVar4 || bVar2) || !bVar5)) goto LAB_001ce74c;
          if (0xff < uVar14) {
            uVar14 = uVar14 >> 8;
            uVar13 = uVar14;
            goto LAB_001ce780;
          }
          pcVar8 = pcVar9;
          if ((uVar14 != 0) || (1 - uVar6 == uVar11)) goto LAB_001ce7b0;
          bVar2 = false;
        }
        else {
          *pcVar9 = "0123456789ABCDEF"[uVar14 >> 0x1c];
          pcVar9[1] = "0123456789ABCDEF"[(ulong)(uVar14 >> 0x18) & 0xf];
          pcVar9 = pcVar9 + 2;
          uVar14 = *(uint *)(*(long *)(param_1 + 4) + lVar10 + uVar11 * 4);
          uVar13 = uVar14 >> 0x10 & 0xff;
          uVar3 = uVar14 >> 0x10;
LAB_001ce74c:
          *pcVar9 = "0123456789ABCDEF"[uVar13 >> 4];
          pcVar9[1] = "0123456789ABCDEF"[(ulong)uVar3 & 0xf];
          pcVar9 = pcVar9 + 2;
          uVar13 = *(uint *)(*(long *)(param_1 + 4) + lVar10 + uVar11 * 4);
          uVar14 = uVar13 >> 8 & 0xff;
          uVar13 = uVar13 >> 8;
LAB_001ce780:
          *pcVar9 = "0123456789ABCDEF"[uVar14 >> 4];
          pcVar9[1] = "0123456789ABCDEF"[(ulong)uVar13 & 0xf];
          uVar12 = (ulong)*(byte *)(*(long *)(param_1 + 4) + lVar10 + uVar11 * 4);
          pcVar8 = pcVar9 + 2;
LAB_001ce7b0:
          *pcVar8 = "0123456789ABCDEF"[uVar12 >> 4];
          pcVar9 = pcVar8 + 2;
          pcVar8[1] = "0123456789ABCDEF"[uVar12 & 0xf];
          bVar2 = true;
        }
        uVar11 = uVar11 - 1;
      } while (-uVar11 != uVar6);
    }
LAB_001ce870:
    uVar6 = 0;
    *pcVar9 = '\0';
    *param_5 = (ulong)(pcVar9 + (1 - (long)param_3));
  }
  if (local_48 != 0) {
    uVar6 = uVar6 & 0xffffffff;
    mbedtls_platform_zeroize(local_48,local_50 << 2);
    if (local_48 != 0) {
      Aerox_CoreAPI_Mem_Free();
    }
  }
LAB_001ce8b0:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


