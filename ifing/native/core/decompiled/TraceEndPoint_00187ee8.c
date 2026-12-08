
void TraceEndPoint(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int *param_7,int *param_8,long param_9)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  int iVar8;
  bool bVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  int *in_x17;
  int local_1e0 [8];
  int local_1c0 [8];
  int local_1a0 [45];
  int local_ec [45];
  long local_38;
  
  puVar6 = PTR_dx_002268e8;
  puVar5 = PTR_dy_002268e0;
  lVar4 = tpidr_el0;
  lVar14 = (long)param_1;
  local_38 = *(long *)(lVar4 + 0x28);
  local_ec[0] = param_5;
  local_1a0[0] = param_6;
  bVar9 = *(char *)(param_9 + ((long)*(int *)(PTR_dy_002268e0 + 4) + (long)param_6) * lVar14 +
                   (long)*(int *)(PTR_dx_002268e8 + 4) + (long)param_5) != '\0';
  if (bVar9) {
    local_1c0[0] = (int)((long)*(int *)(PTR_dx_002268e8 + 4) + (long)param_5);
    local_1e0[0] = (int)((long)*(int *)(PTR_dy_002268e0 + 4) + (long)param_6);
  }
  uVar17 = (ulong)bVar9;
  iVar11 = *(int *)(PTR_dy_002268e0 + 8);
  uVar16 = uVar17;
  if (*(char *)(param_9 + ((long)iVar11 + (long)param_6) * lVar14 +
               (long)*(int *)(PTR_dx_002268e8 + 8) + (long)param_5) != '\0') {
    in_x17 = local_1c0;
    uVar16 = (ulong)(bVar9 + 1);
    in_x17[uVar17] = (int)((long)*(int *)(PTR_dx_002268e8 + 8) + (long)param_5);
    local_1e0[uVar17] = (int)((long)iVar11 + (long)param_6);
  }
  iVar11 = *(int *)(PTR_dy_002268e0 + 0xc);
  uVar17 = uVar16;
  if (*(char *)(param_9 + ((long)iVar11 + (long)param_6) * lVar14 +
               (long)*(int *)(PTR_dx_002268e8 + 0xc) + (long)param_5) != '\0') {
    in_x17 = local_1c0;
    uVar17 = (ulong)((int)uVar16 + 1);
    in_x17[uVar16] = (int)((long)*(int *)(PTR_dx_002268e8 + 0xc) + (long)param_5);
    local_1e0[uVar16] = (int)((long)iVar11 + (long)param_6);
  }
  iVar11 = *(int *)(PTR_dy_002268e0 + 0x10);
  uVar16 = uVar17;
  if (*(char *)(param_9 + ((long)iVar11 + (long)param_6) * lVar14 +
               (long)*(int *)(PTR_dx_002268e8 + 0x10) + (long)param_5) != '\0') {
    in_x17 = local_1c0;
    uVar16 = (ulong)((int)uVar17 + 1);
    in_x17[uVar17] = (int)((long)*(int *)(PTR_dx_002268e8 + 0x10) + (long)param_5);
    local_1e0[uVar17] = (int)((long)iVar11 + (long)param_6);
  }
  iVar11 = *(int *)(PTR_dy_002268e0 + 0x14);
  uVar17 = uVar16;
  if (*(char *)(param_9 + ((long)iVar11 + (long)param_6) * lVar14 +
               (long)*(int *)(PTR_dx_002268e8 + 0x14) + (long)param_5) != '\0') {
    in_x17 = local_1c0;
    uVar17 = (ulong)((int)uVar16 + 1);
    in_x17[uVar16] = (int)((long)*(int *)(PTR_dx_002268e8 + 0x14) + (long)param_5);
    local_1e0[uVar16] = (int)((long)iVar11 + (long)param_6);
  }
  iVar11 = *(int *)(PTR_dy_002268e0 + 0x18);
  uVar16 = uVar17;
  if (*(char *)(param_9 + ((long)iVar11 + (long)param_6) * lVar14 +
               (long)*(int *)(PTR_dx_002268e8 + 0x18) + (long)param_5) != '\0') {
    in_x17 = local_1c0;
    uVar16 = (ulong)((int)uVar17 + 1);
    in_x17[uVar17] = (int)((long)*(int *)(PTR_dx_002268e8 + 0x18) + (long)param_5);
    local_1e0[uVar17] = (int)((long)iVar11 + (long)param_6);
  }
  iVar11 = *(int *)(PTR_dy_002268e0 + 0x1c);
  uVar17 = uVar16;
  if (*(char *)(param_9 + ((long)iVar11 + (long)param_6) * lVar14 +
               (long)*(int *)(PTR_dx_002268e8 + 0x1c) + (long)param_5) != '\0') {
    in_x17 = local_1c0;
    uVar17 = (ulong)((int)uVar16 + 1);
    in_x17[uVar16] = (int)((long)*(int *)(PTR_dx_002268e8 + 0x1c) + (long)param_5);
    local_1e0[uVar16] = (int)((long)iVar11 + (long)param_6);
  }
  iVar11 = *(int *)(PTR_dy_002268e0 + 0x20);
  if (*(char *)(param_9 + ((long)iVar11 + (long)param_6) * lVar14 +
               (long)*(int *)(PTR_dx_002268e8 + 0x20) + (long)param_5) == '\0') {
    if ((int)uVar17 != 0) goto LAB_001880e8;
  }
  else {
    in_x17 = local_1c0;
    in_x17[uVar17] = (int)((long)*(int *)(PTR_dx_002268e8 + 0x20) + (long)param_5);
    local_1e0[uVar17] = (int)((long)iVar11 + (long)param_6);
    uVar17 = (ulong)((int)uVar17 + 1);
LAB_001880e8:
    uVar16 = 0;
    iVar11 = 0xff;
    do {
      iVar2 = param_3 - local_1c0[uVar16];
      iVar8 = -iVar2;
      if (-1 < iVar2) {
        iVar8 = iVar2;
      }
      iVar3 = param_4 - local_1e0[uVar16];
      iVar2 = -iVar3;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      iVar2 = iVar2 + iVar8;
      uVar18 = (uint)uVar16;
      if (iVar11 <= iVar2) {
        uVar18 = (uint)in_x17;
      }
      in_x17 = (int *)(ulong)uVar18;
      uVar16 = uVar16 + 1;
      if (iVar11 <= iVar2) {
        iVar2 = iVar11;
      }
      iVar11 = iVar2;
    } while (uVar17 != uVar16);
    uVar16 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (long)in_x17 << 2;
    lVar19 = param_9 + (long)param_1 * (long)param_6;
    iVar11 = *(int *)((long)local_1e0 + uVar16);
    local_ec[1] = *(int *)((long)local_1c0 + uVar16);
    uVar17 = (ulong)local_ec[1];
    lVar10 = param_9 + (long)iVar11 * (long)param_1;
    local_1a0[1] = iVar11;
    *(byte *)(lVar19 + param_5) = *(byte *)(lVar19 + param_5) | 0x80;
    *(byte *)(lVar10 + uVar17) = *(byte *)(lVar10 + uVar17) | 0x80;
    uVar16 = 2;
LAB_0018817c:
    iVar8 = (int)uVar17;
    uVar18 = *(int *)(puVar6 + 4) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) {
LAB_001883ac:
      uVar17 = 0;
      do {
        uVar12 = uVar17 + 1;
        lVar14 = param_9 + (long)local_1a0[uVar17] * (long)param_1;
        *(byte *)(lVar14 + local_ec[uVar17]) = *(byte *)(lVar14 + local_ec[uVar17]) & 0x7f;
        uVar17 = uVar12;
      } while (uVar16 != uVar12);
      goto LAB_00188424;
    }
    lVar10 = (long)*(int *)(puVar5 + 4) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    uVar12 = uVar16;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) goto LAB_0018835c;
    uVar18 = *(int *)(puVar6 + 8) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) goto LAB_001883ac;
    lVar10 = (long)*(int *)(puVar5 + 8) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) goto LAB_0018835c;
    uVar18 = *(int *)(puVar6 + 0xc) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) goto LAB_001883ac;
    lVar10 = (long)*(int *)(puVar5 + 0xc) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) goto LAB_0018835c;
    uVar18 = *(int *)(puVar6 + 0x10) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) goto LAB_001883ac;
    lVar10 = (long)*(int *)(puVar5 + 0x10) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) goto LAB_0018835c;
    uVar18 = *(int *)(puVar6 + 0x14) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) goto LAB_001883ac;
    lVar10 = (long)*(int *)(puVar5 + 0x14) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) goto LAB_0018835c;
    uVar18 = *(int *)(puVar6 + 0x18) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) goto LAB_001883ac;
    lVar10 = (long)*(int *)(puVar5 + 0x18) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) goto LAB_0018835c;
    uVar18 = *(int *)(puVar6 + 0x1c) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) goto LAB_001883ac;
    lVar10 = (long)*(int *)(puVar5 + 0x1c) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) {
LAB_0018835c:
      bVar1 = *(byte *)(param_9 + lVar19 + uVar17);
      local_ec[uVar16] = (int)uVar17;
      iVar11 = (int)lVar10;
      local_1a0[uVar16] = iVar11;
      if (bVar1 != 3) goto code_r0x00188378;
      bVar9 = false;
      goto LAB_001883f0;
    }
    uVar18 = *(int *)(puVar6 + 0x20) + iVar8;
    uVar17 = (ulong)uVar18;
    if ((param_1 <= (int)uVar18) || ((int)uVar18 < 0)) goto LAB_001883ac;
    lVar10 = (long)*(int *)(puVar5 + 0x20) + (long)iVar11;
    if ((param_2 <= (int)lVar10) || ((int)lVar10 < 0)) goto LAB_001883ac;
    lVar19 = lVar10 * lVar14;
    if ('\0' < *(char *)(param_9 + lVar19 + uVar17)) goto LAB_0018835c;
    bVar9 = true;
LAB_001883f0:
    piVar13 = local_ec;
    piVar15 = local_1a0;
    uVar16 = uVar12;
    do {
      uVar16 = uVar16 - 1;
      lVar14 = param_9 + (long)*piVar15 * (long)param_1;
      *(byte *)(lVar14 + *piVar13) = *(byte *)(lVar14 + *piVar13) & 0x7f;
      piVar13 = piVar13 + 1;
      piVar15 = piVar15 + 1;
    } while (uVar16 != 0);
    if (!bVar9) {
      uVar7 = 0;
      iVar11 = local_1a0[(int)uVar12];
      *param_7 = local_ec[(int)uVar12];
      *param_8 = iVar11;
      goto LAB_00188428;
    }
  }
LAB_00188424:
  uVar7 = 0xffffffff;
LAB_00188428:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
code_r0x00188378:
  *(byte *)(param_9 + lVar19 + uVar17) = bVar1 | 0x80;
  uVar12 = uVar16 + 1;
  bVar9 = true;
  if ((0x27 < uVar16) || (uVar16 = uVar12, (bVar1 & 0x7f) != 1)) goto LAB_001883f0;
  goto LAB_0018817c;
}


