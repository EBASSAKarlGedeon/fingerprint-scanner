
void FUN_001e38d0(undefined8 *param_1,undefined8 param_2,long param_3,uint param_4,uint param_5,
                 undefined8 param_6,long *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  double *pdVar23;
  bool bVar24;
  double *pdVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  int iVar30;
  double *pdVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  uint uVar35;
  ulong uVar36;
  int iVar37;
  int iVar38;
  long lVar39;
  double *pdVar40;
  size_t __n;
  long lVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double *local_110;
  byte local_d0;
  undefined8 local_cf;
  undefined1 local_c7;
  void *local_c0;
  double *local_b8;
  double *local_b0;
  double *local_a8;
  undefined1 uStack_99;
  byte *local_98;
  long local_90;
  
  lVar22 = tpidr_el0;
  local_90 = *(long *)(lVar22 + 0x28);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (((param_3 == 0) || ((int)param_4 < 3)) || ((int)param_5 < 3)) goto LAB_001e4108;
  iVar38 = (param_5 - 2) * (param_4 - 2);
  local_b8 = (double *)0x0;
  local_b0 = (double *)0x0;
  local_a8 = (double *)0x0;
  if (iVar38 == 0) {
    if (0x10 < param_5) goto LAB_001e3998;
LAB_001e4040:
    local_d0 = 0x10;
    local_cf = 0x6e61654d5f4c434f;
    local_c7 = 0;
    local_98 = &local_d0;
    lVar26 = FUN_001dfe5c(param_1,&local_d0,&DAT_0014f860,&local_98,&uStack_99);
    *(undefined8 *)(lVar26 + 0x28) = 0;
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    local_d0 = 0xe;
    local_cf = 0x7261565f4c434f;
    local_98 = &local_d0;
    lVar26 = FUN_001dfe5c(param_1,&local_d0,&DAT_0014f860,&local_98,&uStack_99);
    *(undefined8 *)(lVar26 + 0x28) = 0;
  }
  else {
    if (iVar38 < 0) {
LAB_001e4140:
      FUN_001e2df4(&local_b8);
LAB_001e4148:
                    /* WARNING: Subroutine does not return */
      FUN_001df0d4();
    }
    local_b8 = operator_new((long)iVar38 * 8);
    local_a8 = local_b8 + iVar38;
    local_b0 = local_b8;
    if (param_5 < 0x11) goto LAB_001e4040;
LAB_001e3998:
    dVar44 = DAT_0012bef8;
    local_b8 = local_b0;
    if (param_4 < 0x11) goto LAB_001e4040;
    uVar20 = param_4 - 1;
    iVar38 = 0;
    iVar21 = param_5 - 1;
    uVar32 = (ulong)param_4;
    iVar30 = 8;
    pdVar31 = local_a8;
    pdVar40 = local_b0;
    pdVar25 = local_b0;
    do {
      uVar29 = 8;
      local_110 = pdVar25;
      do {
        if (*(char *)(*param_7 + uVar29 + (ulong)(iVar30 * param_4)) != '\0') {
          lVar26 = uVar29 - 4;
          lVar33 = uVar29 - 3;
          uVar28 = (uint)uVar29;
          lVar34 = uVar29 - 2;
          uVar3 = uVar20;
          if (lVar26 <= (long)uVar32) {
            uVar3 = uVar28 - 5;
          }
          uVar4 = (uint)lVar26;
          if ((long)uVar32 <= lVar26) {
            uVar4 = uVar20;
          }
          uVar5 = uVar20;
          if (lVar33 <= (long)uVar32) {
            uVar5 = uVar28 - 4;
          }
          uVar6 = (uint)lVar33;
          if ((long)uVar32 <= lVar33) {
            uVar6 = uVar20;
          }
          uVar7 = uVar20;
          if (lVar34 <= (long)uVar32) {
            uVar7 = uVar28 - 3;
          }
          uVar8 = (uint)lVar34;
          if ((long)uVar32 <= lVar34) {
            uVar8 = uVar20;
          }
          uVar9 = uVar20;
          if ((long)(uVar29 - 1) <= (long)uVar32) {
            uVar9 = uVar28 - 2;
          }
          uVar36 = uVar29 | 2;
          uVar10 = uVar20;
          if (uVar29 <= uVar32) {
            uVar10 = uVar28 - 1;
          }
          uVar11 = uVar28;
          if (uVar32 <= uVar29) {
            uVar11 = uVar20;
          }
          uVar35 = uVar20;
          if (uVar29 <= uVar32) {
            uVar35 = (uint)(uVar29 - 1);
          }
          uVar27 = uVar29 | 3;
          uVar15 = (uint)(uVar29 | 1);
          if (uVar32 <= (uVar29 | 1)) {
            uVar15 = uVar20;
          }
          dVar42 = 0.0;
          uVar12 = (uint)uVar36;
          if (uVar32 <= uVar36) {
            uVar12 = uVar20;
          }
          uVar19 = uVar20;
          if (uVar36 <= uVar32) {
            uVar19 = uVar28 + 1;
          }
          uVar13 = (uint)(uVar29 | 4);
          if (uVar32 <= (uVar29 | 4)) {
            uVar13 = uVar20;
          }
          dVar43 = 0.0;
          dVar45 = 0.0;
          uVar14 = (uint)uVar27;
          if (uVar32 <= uVar27) {
            uVar14 = uVar20;
          }
          lVar26 = (long)(int)uVar11;
          lVar33 = (long)(int)uVar15;
          uVar15 = uVar20;
          if (uVar27 <= uVar32) {
            uVar15 = uVar28 | 2;
          }
          iVar37 = -8;
          do {
            iVar2 = iVar38 + iVar37;
            iVar1 = iVar2 + 0xc;
            iVar16 = iVar2 + 0xd;
            if ((int)param_5 <= iVar2 + 0xd) {
              iVar16 = iVar21;
            }
            iVar17 = iVar1;
            if ((int)param_5 <= iVar1) {
              iVar17 = iVar21;
            }
            iVar18 = iVar21;
            if (iVar1 <= (int)param_5) {
              iVar18 = iVar2 + 0xb;
            }
            bVar24 = iVar37 != -1;
            iVar37 = iVar37 + 1;
            lVar39 = (long)(int)(iVar16 * param_4);
            lVar34 = (long)(int)(iVar17 * param_4);
            lVar41 = (long)(int)(iVar18 * param_4);
            dVar48 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar4 + lVar39));
            dVar52 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar4 + lVar41));
            dVar57 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar6));
            dVar59 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar3));
            dVar49 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar6 + lVar39));
            dVar48 = dVar48 - dVar52;
            dVar54 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar6 + lVar41));
            dVar61 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar8));
            dVar63 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar5));
            dVar57 = dVar57 - dVar59;
            dVar46 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar8 + lVar39));
            dVar52 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar8 + lVar41));
            dVar49 = dVar49 - dVar54;
            dVar61 = dVar61 - dVar63;
            dVar55 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar10));
            dVar63 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar7));
            dVar46 = dVar46 - dVar52;
            dVar52 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar35 + lVar39));
            dVar60 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar26 + lVar34));
            dVar54 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar35 + lVar41));
            dVar59 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar9));
            dVar55 = dVar55 - dVar63;
            dVar52 = dVar52 - dVar54;
            dVar62 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar26 + lVar39));
            dVar60 = dVar60 - dVar59;
            dVar53 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar33 + lVar34));
            dVar59 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar26 + lVar41));
            dVar54 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar35));
            dVar58 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar12));
            dVar62 = dVar62 - dVar59;
            dVar53 = dVar53 - dVar54;
            dVar63 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar11));
            dVar59 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar33 + lVar39));
            dVar54 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar33 + lVar41));
            dVar58 = dVar58 - dVar63;
            dVar59 = dVar59 - dVar54;
            dVar50 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar14));
            dVar54 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar19));
            dVar56 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar12 + lVar39));
            dVar63 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar12 + lVar41));
            dVar50 = dVar50 - dVar54;
            dVar51 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar13));
            dVar47 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + lVar34 + (int)uVar15));
            dVar56 = dVar56 - dVar63;
            dVar63 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar14 + lVar39));
            dVar54 = (double)NEON_ucvtf((ulong)*(byte *)(param_3 + (int)uVar14 + lVar41));
            dVar51 = dVar51 - dVar47;
            dVar63 = dVar63 - dVar54;
            dVar42 = dVar42 + dVar57 * dVar57 + dVar61 * dVar61 + dVar55 * dVar55 + dVar60 * dVar60
                     + dVar53 * dVar53 + dVar58 * dVar58 + dVar50 * dVar50 + dVar51 * dVar51;
            dVar43 = dVar43 + dVar48 * dVar48 + dVar49 * dVar49 + dVar46 * dVar46 + dVar52 * dVar52
                     + dVar62 * dVar62 + dVar59 * dVar59 + dVar56 * dVar56 + dVar63 * dVar63;
            dVar45 = dVar45 + dVar48 * dVar57 + dVar49 * dVar61 + dVar46 * dVar55 + dVar52 * dVar60
                     + dVar62 * dVar53 + dVar59 * dVar58 + dVar56 * dVar50 + dVar63 * dVar51;
          } while (bVar24);
          dVar52 = 0.0;
          if (dVar44 < dVar43 + dVar42) {
            dVar52 = SQRT(dVar45 * dVar45 * 4.0 + (dVar42 - dVar43) * (dVar42 - dVar43)) /
                     (dVar43 + dVar42);
          }
          if (pdVar40 < pdVar31) {
            dVar42 = 1.0;
            if (dVar52 <= 1.0) {
              dVar42 = dVar52;
            }
            *pdVar40 = dVar42;
            pdVar23 = local_110;
          }
          else {
            __n = (long)pdVar40 - (long)local_110;
            lVar26 = (long)__n >> 3;
            uVar36 = lVar26 + 1;
            if (uVar36 >> 0x3d != 0) goto LAB_001e4140;
            uVar27 = (long)pdVar31 - (long)local_110 >> 2;
            if (uVar27 <= uVar36) {
              uVar27 = uVar36;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)pdVar31 - (long)local_110)) {
              uVar27 = 0x1fffffffffffffff;
            }
            if (uVar27 == 0) {
              pdVar25 = (double *)0x0;
            }
            else {
              if (uVar27 >> 0x3d != 0) goto LAB_001e4148;
              pdVar25 = operator_new(uVar27 << 3);
            }
            pdVar40 = pdVar25 + lVar26;
            pdVar31 = pdVar25 + uVar27;
            dVar42 = 1.0;
            if (dVar52 <= 1.0) {
              dVar42 = dVar52;
            }
            *pdVar40 = dVar42;
            memcpy(pdVar25,local_110,__n);
            pdVar23 = pdVar25;
            local_b8 = pdVar25;
            local_a8 = pdVar31;
            if (local_110 != (double *)0x0) {
              operator_delete(local_110);
            }
          }
          local_110 = pdVar23;
          pdVar40 = pdVar40 + 1;
          local_b0 = pdVar40;
        }
        uVar29 = uVar29 + 8;
      } while ((int)uVar29 < (int)(param_4 - 8));
      iVar38 = iVar38 + 8;
      iVar30 = iVar30 + 8;
    } while (iVar30 < (int)(param_5 - 8));
    if (local_b8 == pdVar40) goto LAB_001e4040;
    dVar44 = 0.0;
    uVar32 = ((long)pdVar40 - (long)local_b8) - 8;
    pdVar31 = local_b8;
    if (uVar32 < 8) {
LAB_001e3f08:
      do {
        pdVar25 = pdVar31 + 1;
        dVar44 = dVar44 + *pdVar31;
        pdVar31 = pdVar25;
      } while (pdVar25 != pdVar40);
    }
    else {
      uVar29 = (uVar32 >> 3) + 1;
      pdVar31 = local_b8 + 1;
      uVar27 = uVar29 & 0x3ffffffffffffffe;
      uVar36 = uVar27;
      do {
        pdVar25 = pdVar31 + -1;
        dVar42 = *pdVar31;
        uVar36 = uVar36 - 2;
        pdVar31 = pdVar31 + 2;
        dVar44 = dVar44 + *pdVar25 + dVar42;
      } while (uVar36 != 0);
      pdVar31 = local_b8 + uVar27;
      if (uVar29 != uVar27) goto LAB_001e3f08;
    }
    dVar42 = (double)(ulong)((long)pdVar40 - (long)local_b8 >> 3);
    dVar44 = dVar44 / dVar42;
    dVar43 = 0.0;
    pdVar31 = local_b8;
    if (uVar32 < 8) {
LAB_001e3f7c:
      do {
        pdVar25 = pdVar31 + 1;
        dVar43 = dVar43 + (*pdVar31 - dVar44) * (*pdVar31 - dVar44);
        pdVar31 = pdVar25;
      } while (pdVar25 != pdVar40);
    }
    else {
      uVar32 = (uVar32 >> 3) + 1;
      uVar36 = uVar32 & 0x3ffffffffffffffe;
      pdVar31 = local_b8 + 1;
      uVar29 = uVar36;
      do {
        pdVar25 = pdVar31 + -1;
        dVar45 = *pdVar31;
        uVar29 = uVar29 - 2;
        pdVar31 = pdVar31 + 2;
        dVar43 = dVar43 + (*pdVar25 - dVar44) * (*pdVar25 - dVar44) +
                 (dVar45 - dVar44) * (dVar45 - dVar44);
      } while (uVar29 != 0);
      pdVar31 = local_b8 + uVar36;
      if (uVar32 != uVar36) goto LAB_001e3f7c;
    }
    local_d0 = 0x10;
    local_c7 = 0;
    local_cf = 0x6e61654d5f4c434f;
    local_98 = &local_d0;
    lVar26 = FUN_001dfe5c(param_1,&local_d0,&DAT_0014f860,&local_98,&uStack_99);
    *(double *)(lVar26 + 0x28) = dVar44;
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
    }
    local_d0 = 0xe;
    local_cf = 0x7261565f4c434f;
    local_98 = &local_d0;
    lVar26 = FUN_001dfe5c(param_1,&local_d0,&DAT_0014f860,&local_98,&uStack_99);
    *(double *)(lVar26 + 0x28) = dVar43 / dVar42;
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (local_b8 != (double *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
LAB_001e4108:
  if (*(long *)(lVar22 + 0x28) == local_90) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


