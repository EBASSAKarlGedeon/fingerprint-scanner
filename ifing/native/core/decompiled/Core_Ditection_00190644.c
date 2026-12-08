
void Core_Ditection(int param_1,undefined8 param_2,long param_3,int *param_4,int param_5,int param_6
                   )

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  undefined8 uVar29;
  uint uVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  ulong uVar34;
  uint uVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  uint uVar48;
  ulong uVar49;
  uint uVar50;
  byte local_84;
  byte local_83;
  byte local_82;
  byte local_81;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  long local_78;
  
  lVar20 = (long)param_6;
  lVar18 = tpidr_el0;
  local_78 = *(long *)(lVar18 + 0x28);
  pbVar1 = (byte *)(param_3 + lVar20 + param_5 * param_1);
  if (*pbVar1 < 0x78) {
    pbVar2 = (byte *)(param_3 + lVar20 + (param_5 + -1) * param_1);
    if ((((pbVar2[-1] < 0x78) && (*pbVar2 < 0x78)) && (pbVar2[1] < 0x78)) && (pbVar1[1] < 0x78)) {
      pbVar3 = (byte *)(param_3 + lVar20 + (param_1 + param_1 * param_5));
      if ((pbVar3[-1] < 0x78) && (*pbVar3 < 0x78)) {
        if (pbVar3[1] < 0x78) {
          if (pbVar1[-1] < 0x78) {
            pbVar4 = (byte *)(param_3 + lVar20 + (param_5 + -2) * param_1);
            bVar13 = pbVar4[-1];
            if (((bVar13 < 0x78) && (bVar6 = *pbVar4, bVar6 < 0x78)) &&
               ((bVar7 = pbVar4[1], bVar7 < 0x78 &&
                (((bVar8 = pbVar2[2], bVar8 < 0x78 && (bVar9 = pbVar1[2], bVar9 < 0x78)) &&
                 (bVar10 = pbVar3[2], bVar10 < 0x78)))))) {
              pbVar5 = (byte *)(param_3 + lVar20 + (param_5 + 2) * param_1);
              bVar11 = pbVar5[1];
              if (((bVar11 < 0x78) && (bVar12 = *pbVar5, bVar12 < 0x78)) &&
                 (bVar14 = pbVar5[-1], bVar14 < 0x78)) {
                bVar15 = pbVar3[-2];
                if (((bVar15 < 0x78) && (bVar16 = pbVar1[-2], bVar16 < 0x78)) &&
                   (bVar17 = pbVar2[-2], bVar17 < 0x78)) {
                  local_84 = pbVar2[-1];
                  local_83 = *pbVar2;
                  local_82 = pbVar2[1];
                  local_81 = pbVar1[1];
                  local_80 = pbVar3[1];
                  local_7f = *pbVar3;
                  local_7e = pbVar3[-1];
                  local_7d = pbVar1[-1];
                  ComputePoincareIndex(8,&local_84);
                  local_84 = bVar13;
                  local_83 = bVar6;
                  local_82 = bVar7;
                  local_81 = bVar8;
                  local_80 = bVar9;
                  local_7f = bVar10;
                  local_7e = bVar11;
                  local_7d = bVar12;
                  local_7c = bVar14;
                  local_7b = bVar15;
                  local_7a = bVar16;
                  local_79 = bVar17;
                  iVar19 = ComputePoincareIndex(0xc,&local_84);
                  if (iVar19 != 0) {
                    param_4[(long)*param_4 + 0x65] = param_5;
                    param_4[(long)*param_4 + 1] = param_6;
                    if (iVar19 == -1) {
                      iVar19 = 3;
                    }
                    else {
                      if (iVar19 != 1) goto LAB_00190a60;
                      uVar31 = (ulong)CONCAT14(pbVar4[-2],(uint)pbVar4[1]) & 0x7f0000007f;
                      uVar37 = (ulong)CONCAT14(pbVar4[-1],(uint)pbVar4[2]) & 0x7f0000007f;
                      uVar43 = (ulong)CONCAT14(pbVar2[-2],(uint)pbVar2[1]) & 0x7f0000007f;
                      uVar24 = (uint)DAT_0012bef0;
                      uVar30 = (uint)uVar31;
                      uVar26 = (uint)((ulong)DAT_0012bef0 >> 0x20);
                      uVar32 = (uint)(uVar31 >> 0x20);
                      uVar34 = (ulong)CONCAT14(pbVar2[-1],(uint)pbVar2[2]) & 0x7f0000007f;
                      uVar46 = (ulong)CONCAT14(pbVar3[2],(uint)pbVar3[-1]) & 0x7f0000007f;
                      uVar40 = (ulong)CONCAT14(pbVar3[1],(uint)pbVar3[-2]) & 0x7f0000007f;
                      uVar49 = (ulong)CONCAT14(pbVar5[1],(uint)pbVar5[-2]) & 0x7f0000007f;
                      uVar31 = (ulong)CONCAT14(pbVar5[2],(uint)pbVar5[-1]) & 0x7f0000007f;
                      iVar19 = (int)DAT_0012be78;
                      iVar23 = (int)((ulong)DAT_0012be78 >> 0x20);
                      uVar28 = CONCAT44(uVar32 + iVar23,uVar30 + iVar19);
                      uVar36 = (uint)uVar37;
                      uVar38 = (uint)(uVar37 >> 0x20);
                      uVar37 = CONCAT44(uVar38 + iVar23,uVar36 + iVar19);
                      uVar42 = (uint)uVar43;
                      uVar44 = (uint)(uVar43 >> 0x20);
                      uVar43 = CONCAT44(uVar44 + iVar23,uVar42 + iVar19);
                      uVar33 = (uint)uVar34;
                      uVar35 = (uint)(uVar34 >> 0x20);
                      uVar34 = CONCAT44(uVar35 + iVar23,uVar33 + iVar19);
                      uVar39 = (uint)uVar40;
                      uVar41 = (uint)(uVar40 >> 0x20);
                      uVar40 = CONCAT44(uVar41 + iVar23,uVar39 + iVar19);
                      uVar45 = (uint)uVar46;
                      uVar47 = (uint)(uVar46 >> 0x20);
                      uVar46 = CONCAT44(uVar47 + iVar23,uVar45 + iVar19);
                      uVar48 = (uint)uVar49;
                      uVar50 = (uint)(uVar49 >> 0x20);
                      uVar49 = CONCAT44(uVar50 + iVar23,uVar48 + iVar19);
                      uVar21 = (uint)uVar31;
                      uVar22 = (uint)(uVar31 >> 0x20);
                      uVar31 = CONCAT44(uVar22 + iVar23,uVar21 + iVar19);
                      uVar28 = uVar28 ^ (uVar28 ^ CONCAT44(uVar26 - uVar32,uVar24 - uVar30)) &
                                        CONCAT44(-(uint)(uVar32 < uVar26),-(uint)(uVar30 < uVar24));
                      uVar37 = uVar37 ^ (uVar37 ^ CONCAT44(uVar26 - uVar38,uVar24 - uVar36)) &
                                        CONCAT44(-(uint)(uVar38 < uVar26),-(uint)(uVar36 < uVar24));
                      uVar40 = uVar40 ^ (uVar40 ^ CONCAT44(uVar26 - uVar41,uVar24 - uVar39)) &
                                        CONCAT44(-(uint)(uVar41 < uVar26),-(uint)(uVar39 < uVar24));
                      uVar31 = uVar31 ^ (uVar31 ^ CONCAT44(uVar26 - uVar22,uVar24 - uVar21)) &
                                        CONCAT44(-(uint)(uVar22 < uVar26),-(uint)(uVar21 < uVar24));
                      uVar43 = uVar43 ^ (uVar43 ^ CONCAT44(uVar26 - uVar44,uVar24 - uVar42)) &
                                        CONCAT44(-(uint)(uVar44 < uVar26),-(uint)(uVar42 < uVar24));
                      uVar34 = uVar34 ^ (uVar34 ^ CONCAT44(uVar26 - uVar35,uVar24 - uVar33)) &
                                        CONCAT44(-(uint)(uVar35 < uVar26),-(uint)(uVar33 < uVar24));
                      uVar49 = uVar49 ^ (uVar49 ^ CONCAT44(uVar26 - uVar50,uVar24 - uVar48)) &
                                        CONCAT44(-(uint)(uVar50 < uVar26),-(uint)(uVar48 < uVar24));
                      uVar46 = uVar46 ^ (uVar46 ^ CONCAT44(uVar26 - uVar47,uVar24 - uVar45)) &
                                        CONCAT44(-(uint)(uVar47 < uVar26),-(uint)(uVar45 < uVar24));
                      iVar19 = (int)uVar37 + (int)uVar28 + (int)uVar43 + (int)uVar34;
                      iVar23 = (int)(uVar37 >> 0x20) + (int)(uVar28 >> 0x20) +
                               (int)(uVar43 >> 0x20) + (int)(uVar34 >> 0x20);
                      iVar25 = (int)uVar46 + (int)uVar40 + (int)uVar49 + (int)uVar31;
                      iVar27 = (int)(uVar46 >> 0x20) + (int)(uVar40 >> 0x20) +
                               (int)(uVar49 >> 0x20) + (int)(uVar31 >> 0x20);
                      uVar29 = NEON_ext(CONCAT44(iVar23,iVar19),CONCAT44(iVar27,iVar25),4,1);
                      if (iVar19 + (int)uVar29 < iVar27 + (int)((ulong)uVar29 >> 0x20)) {
                        if (0x4f < iVar19 || 0x4f < iVar23) goto LAB_00190a60;
                        iVar19 = 1;
                      }
                      else {
                        if (0x4f < iVar25 || 0x4f < iVar27) goto LAB_00190a60;
                        iVar19 = 2;
                      }
                    }
                    param_4[(long)*param_4 + 0x12d] = iVar19;
                    *param_4 = *param_4 + 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00190a60:
  if (*(long *)(lVar18 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


