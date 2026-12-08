
undefined8 writeM_finger_mat8_to_buff(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  long lVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined1 uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  undefined1 uVar18;
  uint *puVar19;
  byte bVar20;
  byte local_3888 [14400];
  long local_48;
  
  lVar10 = tpidr_el0;
  local_48 = *(long *)(lVar10 + 0x28);
  if (0 < (int)*(uint *)(param_2 + 0x10)) {
    memset(local_3888,0xff,(ulong)*(uint *)(param_2 + 0x10) << 2);
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  puVar12 = PTR_HCX_00226888;
  puVar11 = PTR_HCY_00226880;
  param_1[3] = param_2[3];
  uVar5 = *(undefined4 *)puVar12;
  uVar6 = *(undefined4 *)puVar11;
  param_1[4] = (char)uVar5;
  param_1[6] = (char)uVar6;
  puVar11 = PTR_m_SP_INFO_00226890;
  param_1[5] = (char)((uint)uVar5 >> 8);
  param_1[7] = (char)((uint)uVar6 >> 8);
  param_1[8] = (char)*(undefined4 *)(puVar11 + 8);
  iVar17 = *(int *)(puVar11 + 0x14);
  if ((iVar17 < 1) || (iVar15 = *(int *)(puVar11 + 0x18), iVar15 < 1)) {
    iVar7 = *(int *)(puVar11 + 0x1c);
    uVar13 = 0;
    if (iVar7 < 1) {
      iVar15 = 0;
      uVar18 = 0;
      iVar17 = 0;
    }
    else {
      iVar8 = *(int *)(puVar11 + 0x20);
      uVar18 = 0;
      iVar17 = 0;
      iVar15 = 0;
      if (0 < iVar8) {
        uVar18 = (undefined1)((uint)iVar7 >> 8);
        uVar13 = (undefined1)((uint)iVar8 >> 8);
        iVar17 = iVar7;
        iVar15 = iVar8;
      }
    }
  }
  else {
    uVar18 = (undefined1)((uint)iVar17 >> 8);
    uVar13 = (undefined1)((uint)iVar15 >> 8);
  }
  param_1[9] = (char)iVar17;
  param_1[10] = uVar18;
  param_1[0xb] = (char)iVar15;
  param_1[0xc] = uVar13;
  param_1[0xd] = (char)*(undefined4 *)(param_2 + 0x10);
  uVar5 = *(undefined4 *)(param_2 + 0x14);
  uVar6 = *(undefined4 *)(param_2 + 0x18);
  param_1[0xe] = (char)uVar5;
  param_1[0x10] = (char)uVar6;
  param_1[0xf] = (char)((uint)uVar5 >> 8);
  param_1[0x11] = (char)((uint)uVar6 >> 8);
  param_1[0x12] = param_2[0x1c];
  param_1[0x13] = param_2[0x1d];
  puVar11 = PTR_mIsHalfPalm_Mode_00226848;
  if (0 < *(int *)(param_2 + 0x10)) {
    lVar14 = 0;
    lVar16 = 0;
    puVar19 = (uint *)(param_3 + 8);
    do {
      cVar9 = *(char *)((long)puVar19 + -7);
      bVar1 = (char)puVar19[-2] << 1;
      local_3888[lVar14] = bVar1;
      if (cVar9 != '\0') {
        local_3888[lVar14] = bVar1 | 1;
      }
      uVar3 = puVar19[-1];
      uVar4 = *puVar19;
      iVar17 = *(int *)puVar11;
      uVar2 = -uVar3;
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      bVar1 = (byte)(uVar3 >> 0x18) & 0x80;
      uVar3 = -uVar4;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      local_3888[lVar14 + 1] = (byte)uVar2;
      local_3888[lVar14 + 2] = (byte)uVar3;
      bVar20 = bVar1 | 0x40;
      if (-1 < (int)uVar4) {
        bVar20 = bVar1;
      }
      local_3888[lVar14 + 3] = bVar20;
      if (iVar17 == 1) {
        if (0xff < uVar2) {
          bVar20 = bVar20 | (byte)(uVar2 >> 5) & 0x38;
          local_3888[lVar14 + 3] = bVar20;
        }
        if (0xff < uVar3) {
          bVar20 = bVar20 | (byte)(uVar3 >> 8) & 7;
LAB_001851d8:
          local_3888[lVar14 + 3] = bVar20;
        }
      }
      else {
        bVar1 = bVar20 | 0x20;
        if (uVar2 < 0x100) {
          bVar1 = bVar20;
        }
        bVar20 = bVar1 | 0x10;
        if (uVar3 < 0x100) {
          bVar20 = bVar1;
        }
        if (0xff < (uVar2 | uVar3)) {
          local_3888[lVar14 + 3] = bVar20;
        }
        if (*(char *)((long)puVar19 + 5) != '\0') {
          bVar20 = bVar20 | 0x20;
          goto LAB_001851d8;
        }
      }
      lVar16 = lVar16 + 1;
      *(undefined4 *)(param_1 + ((int)lVar14 + 0x20)) = *(undefined4 *)(local_3888 + lVar14);
      lVar14 = lVar14 + 4;
      puVar19 = puVar19 + 6;
    } while (lVar16 < *(int *)(param_2 + 0x10));
  }
  if (*(long *)(lVar10 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


