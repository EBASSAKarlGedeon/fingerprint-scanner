
/* WARNING: Type propagation algorithm not settling */

void FindEndPoint(int param_1,ulong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined *puVar12;
  undefined *puVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long in_x6;
  undefined8 in_x7;
  long lVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  int in_stack_00000000;
  int in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  int in_stack_00000020;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  int local_1a0 [40];
  int aiStack_100 [36];
  long local_70;
  
  puVar12 = PTR_dy_002268e0;
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  lVar25 = in_x6 + (long)in_stack_00000008 * (long)param_1;
  lVar27 = (long)in_stack_00000000;
  lVar26 = (long)param_1;
  *(byte *)(lVar25 + lVar27) = *(byte *)(lVar25 + lVar27) | 0x80;
  puVar13 = PTR_dx_002268e8;
  iVar18 = *(int *)(puVar12 + 4);
  lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
  lVar19 = *(int *)(PTR_dx_002268e8 + 4) + lVar27;
  bVar7 = *(byte *)(lVar21 + lVar19);
  bVar14 = bVar7 != 0;
  if (bVar14) {
    *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
    local_1a0[3] = (int)lVar19;
    local_1a0[0] = (int)((long)iVar18 + (long)in_stack_00000008);
  }
  uVar23 = (ulong)bVar14;
  iVar18 = *(int *)(puVar12 + 8);
  lVar19 = (long)*(int *)(puVar13 + 8) + (long)in_stack_00000000;
  lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
  bVar7 = *(byte *)(lVar21 + lVar19);
  uVar22 = uVar23;
  if (bVar7 != 0) {
    *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
    uVar22 = (ulong)(bVar14 + 1);
    local_1a0[uVar23 + 3] = (int)lVar19;
    local_1a0[uVar23] = (int)((long)iVar18 + (long)in_stack_00000008);
  }
  uVar20 = (uint)uVar22;
  bVar14 = uVar20 < 3;
  if (uVar20 < 3) {
    iVar18 = *(int *)(puVar12 + 0xc);
    lVar19 = (long)*(int *)(puVar13 + 0xc) + (long)in_stack_00000000;
    lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
    bVar7 = *(byte *)(lVar21 + lVar19);
    uVar23 = uVar22;
    if (bVar7 != 0) {
      *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
      uVar23 = (ulong)(uVar20 + 1);
      local_1a0[uVar22 + 3] = (int)lVar19;
      local_1a0[uVar22] = (int)((long)iVar18 + (long)in_stack_00000008);
    }
    uVar20 = (uint)uVar23;
    bVar14 = uVar20 < 3;
    if (2 < uVar20) goto LAB_00187028;
    iVar18 = *(int *)(puVar12 + 0x10);
    lVar19 = (long)*(int *)(puVar13 + 0x10) + (long)in_stack_00000000;
    lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
    bVar7 = *(byte *)(lVar21 + lVar19);
    uVar22 = uVar23;
    if (bVar7 != 0) {
      *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
      uVar22 = (ulong)(uVar20 + 1);
      local_1a0[uVar23 + 3] = (int)lVar19;
      local_1a0[uVar23] = (int)((long)iVar18 + (long)in_stack_00000008);
    }
    uVar20 = (uint)uVar22;
    bVar14 = uVar20 < 3;
    if (2 < uVar20) goto LAB_00187028;
    iVar18 = *(int *)(puVar12 + 0x14);
    lVar19 = (long)*(int *)(puVar13 + 0x14) + (long)in_stack_00000000;
    lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
    bVar7 = *(byte *)(lVar21 + lVar19);
    uVar23 = uVar22;
    if (bVar7 != 0) {
      *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
      uVar23 = (ulong)(uVar20 + 1);
      local_1a0[uVar22 + 3] = (int)lVar19;
      local_1a0[uVar22] = (int)((long)iVar18 + (long)in_stack_00000008);
    }
    uVar20 = (uint)uVar23;
    bVar14 = uVar20 < 3;
    if (2 < uVar20) goto LAB_00187028;
    iVar18 = *(int *)(puVar12 + 0x18);
    lVar19 = (long)*(int *)(puVar13 + 0x18) + (long)in_stack_00000000;
    lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
    bVar7 = *(byte *)(lVar21 + lVar19);
    uVar22 = uVar23;
    if (bVar7 != 0) {
      *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
      uVar22 = (ulong)(uVar20 + 1);
      local_1a0[uVar23 + 3] = (int)lVar19;
      local_1a0[uVar23] = (int)((long)iVar18 + (long)in_stack_00000008);
    }
    uVar20 = (uint)uVar22;
    bVar14 = uVar20 < 3;
    if (2 < uVar20) goto LAB_00187028;
    iVar18 = *(int *)(puVar12 + 0x1c);
    lVar19 = (long)*(int *)(puVar13 + 0x1c) + (long)in_stack_00000000;
    lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
    bVar7 = *(byte *)(lVar21 + lVar19);
    if (bVar7 != 0) {
      *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
      uVar20 = uVar20 + 1;
      local_1a0[uVar22 + 3] = (int)lVar19;
      local_1a0[uVar22] = (int)((long)iVar18 + (long)in_stack_00000008);
    }
    bVar14 = uVar20 < 3;
    if (2 < uVar20) goto LAB_00187028;
    iVar18 = *(int *)(puVar12 + 0x20);
    lVar19 = (long)*(int *)(puVar13 + 0x20) + (long)in_stack_00000000;
    lVar21 = in_x6 + ((long)iVar18 + (long)in_stack_00000008) * lVar26;
    bVar7 = *(byte *)(lVar21 + lVar19);
    if (bVar7 != 0) {
      *(byte *)(lVar21 + lVar19) = bVar7 | 0x80;
      bVar14 = uVar20 != 2;
      local_1a0[(ulong)uVar20 + 3] = (int)lVar19;
      local_1a0[uVar20] = (int)((long)iVar18 + (long)in_stack_00000008);
      goto LAB_00187028;
    }
  }
  else {
LAB_00187028:
    iVar18 = local_1a0[0];
    if (!bVar14) {
      lVar19 = (long)local_1a0[3];
      aiStack_100[1] = in_stack_00000000;
      aiStack_100[2] = local_1a0[3];
      local_1a0[6] = in_stack_00000008;
      local_1a0[7] = local_1a0[0];
      uVar22 = TrackF(param_1,param_2,aiStack_100 + 1,local_1a0 + 6,2,in_x6,0x20);
      if ((int)uVar22 != 0) {
        uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
        uVar1 = *(undefined4 *)((long)aiStack_100 + uVar22);
        uVar2 = *(undefined4 *)((long)local_1a0 + uVar22 + 0x14);
        iVar15 = MO_ComputeDirectionPt2(in_stack_00000000,in_stack_00000008);
        lVar21 = (long)local_1a0[4];
        aiStack_100[2] = local_1a0[4];
        local_1a0[7] = local_1a0[1];
        uVar22 = TrackF(param_1,param_2 & 0xffffffff,aiStack_100 + 1,local_1a0 + 6,2,in_x6,0x20);
        if ((int)uVar22 != 0) {
          uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
          uVar3 = *(undefined4 *)((long)aiStack_100 + uVar22);
          uVar4 = *(undefined4 *)((long)local_1a0 + uVar22 + 0x14);
          iVar16 = MO_ComputeDirectionPt2(in_stack_00000000,in_stack_00000008);
          aiStack_100[2] = local_1a0[5];
          local_1a0[7] = local_1a0[2];
          uVar22 = TrackF(param_1,param_2 & 0xffffffff,aiStack_100 + 1,local_1a0 + 6,2,in_x6,0x20);
          if ((int)uVar22 != 0) {
            uVar22 = -(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2;
            uVar5 = *(undefined4 *)((long)aiStack_100 + uVar22);
            uVar6 = *(undefined4 *)((long)local_1a0 + uVar22 + 0x14);
            iVar17 = MO_ComputeDirectionPt2(in_stack_00000000,in_stack_00000008);
            lVar26 = in_x6 + (long)iVar18 * (long)param_1;
            lVar24 = in_x6 + (long)local_1a0[2] * (long)param_1;
            *(byte *)(lVar25 + lVar27) = *(byte *)(lVar25 + lVar27) & 0x7f;
            uVar8 = iVar15 - iVar16;
            in_x6 = in_x6 + (long)local_1a0[1] * (long)param_1;
            uVar20 = -uVar8;
            if (-1 < (int)uVar8) {
              uVar20 = uVar8;
            }
            uVar9 = iVar16 - iVar17;
            *(byte *)(lVar26 + lVar19) = *(byte *)(lVar26 + lVar19) & 0x7f;
            uVar8 = -uVar9;
            if (-1 < (int)uVar9) {
              uVar8 = uVar9;
            }
            uVar10 = iVar17 - iVar15;
            uVar9 = -uVar10;
            if (-1 < (int)uVar10) {
              uVar9 = uVar10;
            }
            *(byte *)(in_x6 + lVar21) = *(byte *)(in_x6 + lVar21) & 0x7f;
            uVar10 = 0x80 - uVar20;
            if (uVar20 < 0x41) {
              uVar10 = uVar20;
            }
            uVar20 = 0x80 - uVar8;
            if (uVar8 < 0x41) {
              uVar20 = uVar8;
            }
            uVar8 = 0x80 - uVar9;
            if (uVar9 < 0x41) {
              uVar8 = uVar9;
            }
            *(byte *)(lVar24 + local_1a0[5]) = *(byte *)(lVar24 + local_1a0[5]) & 0x7f;
            if (((int)uVar20 < (int)uVar10) || ((int)uVar8 < (int)uVar10)) {
              if (((int)uVar20 <= (int)uVar10) && ((int)uVar20 <= (int)uVar8)) {
                iVar18 = FindCrossLine(param_1,lVar21,uVar3,uVar4,uVar5,uVar6,in_x7,&uStack_1a4,
                                       &local_1a8);
                local_1a0[1] = iVar16;
                iVar16 = iVar17;
                goto joined_r0x001872bc;
              }
              if (((int)uVar8 <= (int)uVar10) && ((int)uVar8 <= (int)uVar20)) {
                iVar18 = FindCrossLine(param_1,lVar21,uVar1,uVar2,uVar5,uVar6,in_x7,&uStack_1a4,
                                       &local_1a8);
                local_1a0[1] = iVar17;
                iVar16 = iVar15;
                goto joined_r0x001872bc;
              }
            }
            else {
              iVar18 = FindCrossLine(param_1,lVar21,uVar1,uVar2,uVar3,uVar4,in_x7,&uStack_1a4,
                                     &local_1a8);
              local_1a0[1] = iVar15;
joined_r0x001872bc:
              if (iVar18 != 0) goto LAB_001872f4;
            }
            if ((in_stack_00000020 != 1) ||
               (iVar18 = TraceEndPoint(param_1,param_2 & 0xffffffff,in_stack_00000000,
                                       in_stack_00000008,uStack_1a4,local_1a8,in_stack_00000010,
                                       in_stack_00000018,in_x7), iVar18 == 0)) {
              uVar8 = local_1a0[1] - iVar16;
              uVar20 = -uVar8;
              if (-1 < (int)uVar8) {
                uVar20 = uVar8;
              }
              if (uVar20 < 0x40) {
                iVar18 = local_1a0[1] + iVar16 >> 1;
              }
              else {
                if (local_1a0[1] < 0x40) {
                  local_1a0[1] = iVar16;
                }
                local_1a0[1] = local_1a0[1] + ((int)(0x80 - uVar20) >> 1);
                iVar18 = local_1a0[1] + -0x80;
                if (local_1a0[1] < 0x80) {
                  iVar18 = local_1a0[1];
                }
              }
              goto LAB_001872fc;
            }
          }
        }
      }
LAB_001872f4:
      iVar18 = -1;
      goto LAB_001872fc;
    }
  }
  iVar18 = -1;
LAB_001872fc:
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar18);
}


