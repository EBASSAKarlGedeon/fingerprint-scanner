
void FUN_001e33e0(undefined8 *param_1,undefined8 param_2,long param_3,uint param_4,int param_5,
                 undefined8 param_6,long *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  long lVar4;
  double *__dest;
  long lVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  double *pdVar15;
  double *pdVar16;
  size_t __n;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  byte local_c8;
  undefined8 local_c7;
  undefined1 local_bf;
  void *local_b8;
  double *local_b0;
  double *local_a8;
  double *local_a0;
  undefined1 uStack_91;
  byte *local_90;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (((param_3 == 0) || ((int)param_4 < 3)) || (param_5 < 3)) goto LAB_001e3824;
  uVar3 = param_5 * param_4;
  local_b0 = (double *)0x0;
  local_a8 = (double *)0x0;
  local_a0 = (double *)0x0;
  if (uVar3 != 0) {
    local_a8 = operator_new((ulong)uVar3 * 8);
    local_a0 = local_a8 + uVar3;
  }
  uVar14 = (ulong)param_4;
  lVar5 = param_3 + (ulong)param_4 * 2;
  uVar7 = 1;
  lVar9 = uVar14 + param_3 + 2;
  __dest = local_a8;
  pdVar12 = local_a8;
  uVar10 = uVar14;
  pdVar6 = local_a0;
  local_b0 = local_a8;
  do {
    lVar17 = 0;
    uVar7 = uVar7 + 1;
    pdVar16 = __dest;
    do {
      pdVar15 = pdVar16;
      if (*(char *)(*param_7 + uVar10 + lVar17 + 1) != '\0') {
        pbVar1 = (byte *)(param_3 + lVar17);
        pbVar2 = (byte *)(lVar5 + lVar17);
        dVar18 = (double)NEON_ucvtf((ulong)*pbVar1);
        dVar19 = (double)NEON_ucvtf((ulong)*pbVar2);
        dVar20 = (double)NEON_ucvtf((ulong)pbVar2[1]);
        dVar21 = (double)NEON_ucvtf((ulong)pbVar1[1]);
        dVar22 = (double)NEON_ucvtf((ulong)pbVar1[2]);
        dVar23 = (double)NEON_ucvtf((ulong)*(byte *)(lVar9 + lVar17));
        dVar24 = (double)NEON_ucvtf((ulong)((byte *)(lVar9 + lVar17))[-2]);
        dVar25 = (double)NEON_ucvtf((ulong)pbVar2[2]);
        dVar20 = (dVar19 + dVar20 * 2.0 + dVar25) - (dVar18 + dVar21 * 2.0 + dVar22);
        dVar18 = (dVar22 + dVar23 * 2.0 + dVar25) - (dVar18 + dVar24 * 2.0 + dVar19);
        dVar18 = SQRT(dVar20 * dVar20 + dVar18 * dVar18);
        if (pdVar12 < pdVar6) {
          *pdVar12 = dVar18;
        }
        else {
          __n = (long)pdVar12 - (long)pdVar16;
          lVar13 = (long)__n >> 3;
          uVar11 = lVar13 + 1;
          if (uVar11 >> 0x3d != 0) {
            FUN_001e2df4(&local_b0);
LAB_001e38c8:
                    /* WARNING: Subroutine does not return */
            FUN_001df0d4();
          }
          uVar8 = (long)pdVar6 - (long)pdVar16 >> 2;
          if (uVar8 <= uVar11) {
            uVar8 = uVar11;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)pdVar6 - (long)pdVar16)) {
            uVar8 = 0x1fffffffffffffff;
          }
          if (uVar8 == 0) {
            __dest = (double *)0x0;
          }
          else {
            if (uVar8 >> 0x3d != 0) goto LAB_001e38c8;
            __dest = operator_new(uVar8 << 3);
          }
          pdVar12 = __dest + lVar13;
          pdVar6 = __dest + uVar8;
          *pdVar12 = dVar18;
          memcpy(__dest,pdVar16,__n);
          pdVar15 = __dest;
          local_b0 = __dest;
          local_a0 = pdVar6;
          if (pdVar16 != (double *)0x0) {
            operator_delete(pdVar16);
          }
        }
        pdVar12 = pdVar12 + 1;
        local_a8 = pdVar12;
      }
      lVar17 = lVar17 + 1;
      pdVar16 = pdVar15;
    } while ((ulong)(param_4 - 1) - 1 != lVar17);
    lVar5 = lVar5 + uVar14;
    uVar10 = uVar10 + uVar14;
    param_3 = param_3 + uVar14;
    lVar9 = lVar9 + uVar14;
  } while (uVar7 != param_5 - 1);
  if (__dest == pdVar12) {
    local_c8 = 0x10;
    local_90 = &local_c8;
    local_c7 = 0x6e61654d5f53434c;
    local_bf = 0;
    lVar5 = FUN_001dfe5c(param_1,&local_c8,&DAT_0014f860,&local_90,&uStack_91);
    *(undefined8 *)(lVar5 + 0x28) = 0;
    if ((local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
  }
  else {
    dVar18 = 0.0;
    uVar7 = ((long)pdVar12 - (long)__dest) - 8;
    pdVar6 = __dest;
    if (uVar7 < 8) {
LAB_001e3698:
      do {
        pdVar16 = pdVar6 + 1;
        dVar18 = dVar18 + *pdVar6;
        pdVar6 = pdVar16;
      } while (pdVar16 != pdVar12);
    }
    else {
      uVar10 = (uVar7 >> 3) + 1;
      pdVar6 = __dest + 1;
      uVar11 = uVar10 & 0x3ffffffffffffffe;
      uVar14 = uVar11;
      do {
        pdVar16 = pdVar6 + -1;
        dVar19 = *pdVar6;
        uVar14 = uVar14 - 2;
        pdVar6 = pdVar6 + 2;
        dVar18 = dVar18 + *pdVar16 + dVar19;
      } while (uVar14 != 0);
      pdVar6 = __dest + uVar11;
      if (uVar10 != uVar11) goto LAB_001e3698;
    }
    dVar20 = 0.0;
    dVar19 = (double)(ulong)((long)pdVar12 - (long)__dest >> 3);
    dVar18 = dVar18 / dVar19;
    pdVar6 = __dest;
    if (uVar7 < 8) {
LAB_001e3708:
      do {
        pdVar16 = pdVar6 + 1;
        dVar20 = dVar20 + (*pdVar6 - dVar18) * (*pdVar6 - dVar18);
        pdVar6 = pdVar16;
      } while (pdVar16 != pdVar12);
    }
    else {
      uVar7 = (uVar7 >> 3) + 1;
      pdVar6 = __dest + 1;
      uVar14 = uVar7 & 0x3ffffffffffffffe;
      uVar10 = uVar14;
      do {
        pdVar16 = pdVar6 + -1;
        dVar21 = *pdVar6;
        uVar10 = uVar10 - 2;
        pdVar6 = pdVar6 + 2;
        dVar20 = dVar20 + (*pdVar16 - dVar18) * (*pdVar16 - dVar18) +
                 (dVar21 - dVar18) * (dVar21 - dVar18);
      } while (uVar10 != 0);
      pdVar6 = __dest + uVar14;
      if (uVar7 != uVar14) goto LAB_001e3708;
    }
    dVar18 = (double)NEON_fminnm(dVar18 / 255.0,0x3ff0000000000000);
    dVar18 = pow(dVar18,DAT_0012bfa0);
    local_c8 = 0x10;
    local_c7 = 0x6e61654d5f53434c;
    local_bf = 0;
    local_90 = &local_c8;
    lVar5 = FUN_001dfe5c(param_1,&local_c8,&DAT_0014f860,&local_90,&uStack_91);
    *(double *)(lVar5 + 0x28) = dVar18;
    if ((local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
    local_c8 = 0xe;
    local_c7 = 0x7261565f53434c;
    uVar26 = NEON_fminnm((dVar20 / dVar19) / 65025.0,0x3ff0000000000000);
    local_90 = &local_c8;
    lVar5 = FUN_001dfe5c(param_1,&local_c8,&DAT_0014f860,&local_90,&uStack_91);
    *(undefined8 *)(lVar5 + 0x28) = uVar26;
    if ((local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
  }
  if (__dest != (double *)0x0) {
    local_a8 = __dest;
    operator_delete(__dest);
  }
LAB_001e3824:
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


