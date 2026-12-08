
void FUN_001e2a34(long param_1,byte *param_2,long *param_3,long *param_4,uint param_5)

{
  int *piVar1;
  double *pdVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  int *__s;
  ulong *puVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  double *pdVar8;
  int *piVar9;
  undefined8 extraout_x8;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  double dVar25;
  undefined1 auVar26 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 uStack_81;
  ulong *local_80;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  if (param_5 == 0) goto LAB_001e2c80;
  if ((int)param_5 < 0) {
    lVar7 = FUN_001e1dac(&local_a0);
    FUN_001e2ccc(extraout_x8,lVar7 + 0x30);
    return;
  }
  lVar15 = (long)(int)param_5;
  __s = operator_new(lVar15 * 4);
  memset(__s,0,lVar15 * 4);
  pdVar8 = (double *)*param_4;
  pdVar2 = (double *)param_4[1];
  if (pdVar8 != pdVar2) {
    lVar10 = *param_3;
    uVar11 = (ulong)(param_5 - 1);
    do {
      uVar13 = uVar11;
      if (param_5 - 1 != 0) {
        uVar14 = 0;
        do {
          if ((*(double *)(lVar10 + uVar14 * 8) <= *pdVar8) &&
             (uVar13 = uVar14, *pdVar8 < *(double *)(lVar10 + uVar14 * 8 + 8))) break;
          uVar14 = uVar14 + 1;
          uVar13 = uVar11;
        } while (uVar11 != uVar14);
      }
      pdVar8 = pdVar8 + 1;
      __s[uVar13] = __s[uVar13] + 1;
    } while (pdVar8 != pdVar2);
  }
  uVar11 = lVar15 - 1U & 0x3fffffffffffffff;
  if (uVar11 < 7) {
    iVar16 = 0;
    piVar9 = __s;
LAB_001e2b84:
    do {
      piVar12 = piVar9 + 1;
      iVar16 = *piVar9 + iVar16;
      piVar9 = piVar12;
    } while (piVar12 != __s + lVar15);
  }
  else {
    uVar11 = uVar11 + 1;
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    iVar20 = 0;
    iVar21 = 0;
    iVar22 = 0;
    iVar23 = 0;
    uVar14 = uVar11 & 0x7ffffffffffffff8;
    piVar12 = __s + 4;
    piVar9 = __s + uVar14;
    uVar13 = uVar14;
    do {
      piVar1 = piVar12 + -4;
      piVar3 = piVar12 + -2;
      piVar4 = piVar12 + 2;
      uVar24 = *(undefined8 *)piVar12;
      uVar13 = uVar13 - 8;
      piVar12 = piVar12 + 8;
      iVar16 = (int)*(undefined8 *)piVar1 + iVar16;
      iVar17 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar17;
      iVar18 = (int)*(undefined8 *)piVar3 + iVar18;
      iVar19 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) + iVar19;
      iVar20 = (int)uVar24 + iVar20;
      iVar21 = (int)((ulong)uVar24 >> 0x20) + iVar21;
      iVar22 = (int)*(undefined8 *)piVar4 + iVar22;
      iVar23 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar23;
    } while (uVar13 != 0);
    iVar16 = iVar20 + iVar16 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19;
    if (uVar11 != uVar14) goto LAB_001e2b84;
  }
  uVar11 = 0;
  uVar24 = extraout_x1;
  do {
    if (iVar16 < 1) {
      dVar25 = 0.0;
    }
    else {
      dVar25 = (double)__s[uVar11] / (double)iVar16;
    }
    std::__ndk1::to_string((__ndk1 *)(uVar11 & 0xffffffff),(int)uVar24);
    uVar13 = (ulong)(*param_2 >> 1);
    pbVar5 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      uVar13 = *(ulong *)(param_2 + 8);
      pbVar5 = *(byte **)(param_2 + 0x10);
    }
    puVar6 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::insert(local_d8,0,(char *)pbVar5,uVar13);
    uStack_b8 = puVar6[1];
    local_c0 = *puVar6;
    local_b0 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    local_80 = &local_c0;
    auVar26 = FUN_001dfe5c(param_1 + 0x30,&local_c0,&DAT_0014f860,&local_80,&uStack_81);
    uVar24 = auVar26._8_8_;
    *(double *)(auVar26._0_8_ + 0x28) = dVar25;
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
      uVar24 = extraout_x1_00;
    }
    if (((byte)local_d8[0] & 1) != 0) {
      operator_delete(local_c8);
      uVar24 = extraout_x1_01;
    }
    uVar11 = uVar11 + 1;
  } while (param_5 != uVar11);
  operator_delete(__s);
LAB_001e2c80:
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


