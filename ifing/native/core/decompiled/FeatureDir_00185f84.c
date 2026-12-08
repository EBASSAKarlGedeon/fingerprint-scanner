
/* WARNING: Type propagation algorithm not settling */

void FeatureDir(int param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  int local_150 [30];
  int aiStack_d8 [26];
  long local_70;
  
  puVar7 = PTR_dy_002268e0;
  lVar5 = tpidr_el0;
  lVar18 = param_5 + (long)param_4 * (long)param_1;
  local_70 = *(long *)(lVar5 + 0x28);
  if (*(char *)(lVar18 + param_3) == '\x05') {
    lVar19 = (long)param_1;
    *(undefined1 *)(lVar18 + param_3) = 0x85;
    puVar8 = PTR_dx_002268e8;
    iVar3 = *(int *)(puVar7 + 4);
    lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
    lVar15 = (long)*(int *)(PTR_dx_002268e8 + 4) + (long)param_3;
    bVar2 = *(byte *)(lVar16 + lVar15);
    bVar9 = bVar2 != 0;
    if (bVar9) {
      *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
      local_150[3] = (int)lVar15;
      local_150[0] = (int)((long)iVar3 + (long)param_4);
    }
    uVar17 = (ulong)bVar9;
    iVar3 = *(int *)(puVar7 + 8);
    lVar15 = (long)*(int *)(puVar8 + 8) + (long)param_3;
    lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
    bVar2 = *(byte *)(lVar16 + lVar15);
    uVar14 = uVar17;
    if (bVar2 != 0) {
      *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
      uVar14 = (ulong)(bVar9 + 1);
      local_150[uVar17 + 3] = (int)lVar15;
      local_150[uVar17] = (int)((long)iVar3 + (long)param_4);
    }
    uVar12 = (uint)uVar14;
    bVar9 = uVar12 < 3;
    if (uVar12 < 3) {
      iVar3 = *(int *)(puVar7 + 0xc);
      lVar15 = (long)*(int *)(puVar8 + 0xc) + (long)param_3;
      lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
      bVar2 = *(byte *)(lVar16 + lVar15);
      uVar17 = uVar14;
      if (bVar2 != 0) {
        *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
        uVar17 = (ulong)(uVar12 + 1);
        local_150[uVar14 + 3] = (int)lVar15;
        local_150[uVar14] = (int)((long)iVar3 + (long)param_4);
      }
      uVar12 = (uint)uVar17;
      bVar9 = uVar12 < 3;
      if (uVar12 < 3) {
        iVar3 = *(int *)(puVar7 + 0x10);
        lVar15 = (long)*(int *)(puVar8 + 0x10) + (long)param_3;
        lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
        bVar2 = *(byte *)(lVar16 + lVar15);
        uVar14 = uVar17;
        if (bVar2 != 0) {
          *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
          uVar14 = (ulong)(uVar12 + 1);
          local_150[uVar17 + 3] = (int)lVar15;
          local_150[uVar17] = (int)((long)iVar3 + (long)param_4);
        }
        uVar12 = (uint)uVar14;
        bVar9 = uVar12 < 3;
        if (uVar12 < 3) {
          iVar3 = *(int *)(puVar7 + 0x14);
          lVar15 = (long)*(int *)(puVar8 + 0x14) + (long)param_3;
          lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
          bVar2 = *(byte *)(lVar16 + lVar15);
          uVar17 = uVar14;
          if (bVar2 != 0) {
            *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
            uVar17 = (ulong)(uVar12 + 1);
            local_150[uVar14 + 3] = (int)lVar15;
            local_150[uVar14] = (int)((long)iVar3 + (long)param_4);
          }
          uVar12 = (uint)uVar17;
          bVar9 = uVar12 < 3;
          if (uVar12 < 3) {
            iVar3 = *(int *)(puVar7 + 0x18);
            lVar15 = (long)*(int *)(puVar8 + 0x18) + (long)param_3;
            lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
            bVar2 = *(byte *)(lVar16 + lVar15);
            uVar14 = uVar17;
            if (bVar2 != 0) {
              *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
              uVar14 = (ulong)(uVar12 + 1);
              local_150[uVar17 + 3] = (int)lVar15;
              local_150[uVar17] = (int)((long)iVar3 + (long)param_4);
            }
            uVar12 = (uint)uVar14;
            bVar9 = uVar12 < 3;
            if (uVar12 < 3) {
              iVar3 = *(int *)(puVar7 + 0x1c);
              lVar15 = (long)*(int *)(puVar8 + 0x1c) + (long)param_3;
              lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
              bVar2 = *(byte *)(lVar16 + lVar15);
              if (bVar2 != 0) {
                *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
                uVar12 = uVar12 + 1;
                local_150[uVar14 + 3] = (int)lVar15;
                local_150[uVar14] = (int)((long)iVar3 + (long)param_4);
              }
              bVar9 = uVar12 < 3;
              if (uVar12 < 3) {
                iVar3 = *(int *)(puVar7 + 0x20);
                lVar15 = (long)*(int *)(puVar8 + 0x20) + (long)param_3;
                lVar16 = param_5 + ((long)iVar3 + (long)param_4) * lVar19;
                bVar2 = *(byte *)(lVar16 + lVar15);
                if (bVar2 == 0) goto LAB_001864e8;
                *(byte *)(lVar16 + lVar15) = bVar2 | 0x80;
                bVar9 = uVar12 != 2;
                local_150[(ulong)uVar12 + 3] = (int)lVar15;
                local_150[uVar12] = (int)((long)iVar3 + (long)param_4);
              }
            }
          }
        }
      }
    }
    iVar3 = local_150[0];
    if (!bVar9) {
      lVar15 = (long)local_150[3];
      aiStack_d8[2] = local_150[3];
      local_150[7] = local_150[0];
      local_150[6] = param_4;
      aiStack_d8[1] = param_3;
      uVar14 = TrackF(param_1,param_2,aiStack_d8 + 1,local_150 + 6,2,param_5,0x14);
      if ((int)uVar14 != 0) {
        uVar14 = -(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2;
        iVar10 = MO_ComputeDirectionPt2
                           (param_3,param_4,*(undefined4 *)((long)aiStack_d8 + uVar14),
                            *(undefined4 *)((long)local_150 + uVar14 + 0x14));
        aiStack_d8[2] = local_150[4];
        local_150[7] = local_150[1];
        uVar14 = TrackF(param_1,param_2 & 0xffffffff,aiStack_d8 + 1,local_150 + 6,2,param_5,0x14);
        if ((int)uVar14 != 0) {
          uVar14 = -(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2;
          iVar11 = MO_ComputeDirectionPt2
                             (param_3,param_4,*(undefined4 *)((long)aiStack_d8 + uVar14),
                              *(undefined4 *)((long)local_150 + uVar14 + 0x14));
          aiStack_d8[2] = local_150[5];
          local_150[7] = local_150[2];
          uVar12 = TrackF(param_1,param_2 & 0xffffffff,aiStack_d8 + 1,local_150 + 6,2,param_5,0x14);
          iVar13 = 0x80;
          if (uVar12 != 0) {
            uVar14 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
            iVar13 = MO_ComputeDirectionPt2
                               (param_3,param_4,*(undefined4 *)((long)aiStack_d8 + uVar14),
                                *(undefined4 *)((long)local_150 + uVar14 + 0x14));
            uVar4 = iVar10 - iVar11;
            uVar12 = -uVar4;
            if (-1 < (int)uVar4) {
              uVar12 = uVar4;
            }
            *(byte *)(lVar18 + param_3) = *(byte *)(lVar18 + param_3) & 0x7f;
            uVar4 = 0x80 - uVar12;
            if (uVar12 < 0x41) {
              uVar4 = uVar12;
            }
            lVar18 = param_5 + (long)iVar3 * (long)param_1;
            uVar12 = (iVar10 - iVar13) + (iVar13 - iVar10) * 2 * (uint)(iVar10 < iVar13);
            uVar20 = (iVar11 - iVar13) + (iVar13 - iVar11) * 2 * (uint)(iVar11 < iVar13);
            uVar14 = CONCAT44(uVar20,uVar12) ^
                     (CONCAT44(uVar20,uVar12) ^ CONCAT44(0x80 - uVar20,0x80 - uVar12)) &
                     CONCAT44(-(uint)(0x40 < uVar20),-(uint)(0x40 < uVar12));
            iVar21 = (int)(uVar14 >> 0x20);
            iVar6 = (int)uVar14;
            iVar1 = iVar11;
            iVar3 = iVar10;
            if (iVar21 <= (int)uVar4 && iVar21 <= iVar6) {
              iVar1 = iVar13;
              iVar3 = iVar11;
            }
            lVar16 = param_5 + (long)local_150[1] * (long)param_1;
            *(byte *)(lVar18 + lVar15) = *(byte *)(lVar18 + lVar15) & 0x7f;
            param_5 = param_5 + (long)local_150[2] * (long)param_1;
            if (iVar6 <= (int)uVar4 && iVar6 <= iVar21) {
              iVar1 = iVar10;
              iVar3 = iVar13;
            }
            *(byte *)(lVar16 + local_150[4]) = *(byte *)(lVar16 + local_150[4]) & 0x7f;
            uVar4 = iVar3 - iVar1;
            uVar12 = -uVar4;
            if (-1 < (int)uVar4) {
              uVar12 = uVar4;
            }
            *(byte *)(param_5 + local_150[5]) = *(byte *)(param_5 + local_150[5]) & 0x7f;
            if (uVar12 < 0x40) {
              iVar13 = iVar3 + iVar1 >> 1;
            }
            else {
              if (iVar3 < 0x40) {
                iVar3 = iVar1;
              }
              iVar3 = iVar3 + ((int)(0x80 - uVar12) >> 1);
              iVar13 = iVar3 + -0x80;
              if (iVar3 < 0x80) {
                iVar13 = iVar3;
              }
            }
          }
          goto LAB_001864ec;
        }
      }
    }
  }
  else if (*(char *)(lVar18 + param_3) == '\x03') {
    *(undefined1 *)(lVar18 + param_3) = 0x83;
    local_150[6] = param_4;
    aiStack_d8[1] = param_3;
    uVar14 = TrackF(param_1,param_2,aiStack_d8 + 1,local_150 + 6,1,param_5,0xf);
    *(byte *)(lVar18 + param_3) = *(byte *)(lVar18 + param_3) & 0x7f;
    if ((int)uVar14 != 0) {
      uVar14 = -(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2;
      iVar10 = MO_ComputeDirectionPt2
                         (*(undefined4 *)((long)aiStack_d8 + uVar14),
                          *(undefined4 *)((long)local_150 + uVar14 + 0x14),param_3,param_4);
      iVar3 = -0x40;
      if (iVar10 < 0x40) {
        iVar3 = 0x40;
      }
      iVar13 = iVar3 + iVar10;
      goto LAB_001864ec;
    }
  }
LAB_001864e8:
  iVar13 = 0x80;
LAB_001864ec:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar13);
  }
  return;
}


