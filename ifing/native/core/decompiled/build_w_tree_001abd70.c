
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void build_w_tree(undefined8 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *puVar15;
  bool bVar16;
  ulong uVar17;
  uint *puVar18;
  
  uVar14 = DAT_0012bf78;
  uVar12 = DAT_0012bf30;
  bVar16 = (param_2 & 1) != 0;
  uVar1 = (int)(param_2 + 1) >> 1;
  uVar2 = (int)(param_3 + 1) >> 1;
  param_1[8] = DAT_0012bf30;
  param_1[0xe] = uVar12;
  uVar7 = (int)param_2 >> 1;
  if (bVar16) {
    uVar7 = uVar1;
  }
  param_1[0x17] = uVar12;
  uVar3 = (int)param_2 >> 1;
  if (bVar16) {
    uVar3 = uVar1 - 1;
  }
  bVar16 = (param_3 & 1) != 0;
  *(uint *)(param_1 + 6) = uVar7;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  uVar1 = (int)param_3 >> 1;
  if (bVar16) {
    uVar1 = uVar2;
  }
  param_1[0x23] = uVar12;
  uVar6 = (int)param_3 >> 1;
  if (bVar16) {
    uVar6 = uVar2 - 1;
  }
  *(uint *)(param_1 + 7) = uVar3;
  *(uint *)((long)param_1 + 0x3c) = uVar1;
  *(uint *)(param_1 + 10) = uVar7;
  *(uint *)((long)param_1 + 0x54) = uVar6;
  uVar2 = (int)(uVar7 + 1) >> 1;
  bVar16 = (uVar7 & 1) != 0;
  *(uint *)(param_1 + 4) = uVar7;
  *(uint *)((long)param_1 + 0x24) = uVar1;
  uVar3 = (int)(uVar1 + 1) >> 1;
  *(undefined4 *)(param_1 + 9) = 0;
  *(uint *)((long)param_1 + 0x4c) = uVar1;
  uVar6 = (int)uVar7 >> 1;
  if (bVar16) {
    uVar6 = uVar2;
  }
  param_1[0x32] = uVar12;
  uVar7 = (int)uVar7 >> 1;
  if (bVar16) {
    uVar7 = uVar2 - 1;
  }
  bVar16 = (uVar1 & 1) != 0;
  iVar4 = (int)uVar7 >> 1;
  uVar2 = (int)uVar1 >> 1;
  if (bVar16) {
    uVar2 = uVar3;
  }
  iVar5 = (int)(uVar7 - 1) >> 1;
  uVar1 = (int)uVar1 >> 1;
  if (bVar16) {
    uVar1 = uVar3 - 1;
  }
  *(uint *)(param_1 + 0xd) = uVar7;
  *(uint *)((long)param_1 + 0x6c) = uVar2;
  uVar3 = (int)(uVar2 + 1) >> 1;
  iVar10 = iVar4;
  if ((uVar7 & 1) != 0) {
    iVar4 = iVar5 + 1;
    iVar10 = iVar5;
  }
  bVar16 = (uVar2 & 1) != 0;
  uVar7 = (int)uVar2 >> 1;
  if (bVar16) {
    uVar7 = uVar3;
  }
  *(uint *)(param_1 + 0x15) = iVar10 + uVar6;
  *(undefined4 *)((long)param_1 + 0xac) = 0;
  uVar8 = (int)uVar2 >> 1;
  if (bVar16) {
    uVar8 = uVar3 - 1;
  }
  *(int *)(param_1 + 0x13) = iVar10;
  *(uint *)((long)param_1 + 0x9c) = uVar7;
  *(int *)(param_1 + 0x19) = iVar10;
  *(uint *)((long)param_1 + 0xcc) = uVar8;
  uVar3 = (int)(uVar6 + 1) >> 1;
  *(uint *)(param_1 + 0x1b) = iVar10 + uVar6;
  *(uint *)((long)param_1 + 0xdc) = uVar7;
  *(int *)(param_1 + 0x1c) = iVar4;
  *(uint *)((long)param_1 + 0xe4) = uVar8;
  iVar5 = (int)uVar1 >> 1;
  *(int *)(param_1 + 0x16) = iVar4;
  *(uint *)((long)param_1 + 0xb4) = uVar7;
  uVar9 = (int)uVar6 >> 1;
  uVar11 = (int)uVar6 >> 1;
  if ((uVar6 & 1) != 0) {
    uVar9 = uVar3 - 1;
    uVar11 = uVar3;
  }
  iVar4 = (int)(uVar1 - 1) >> 1;
  *(uint *)(param_1 + 0x10) = uVar6;
  *(uint *)((long)param_1 + 0x84) = uVar1;
  param_1[0x1d] = 0x100000001;
  iVar10 = iVar5;
  if ((uVar1 & 1) != 0) {
    iVar5 = iVar4 + 1;
    iVar10 = iVar4;
  }
  param_1[5] = 0;
  *(int *)((long)param_1 + 300) = iVar5;
  *(int *)((long)param_1 + 0x144) = iVar5;
  uVar13 = _UNK_00126b18;
  uVar12 = _DAT_00126b10;
  param_1[0x14] = 0;
  param_1[0x20] = 0;
  param_1[0x2f] = 0;
  param_1[0x3b] = 0;
  param_1[0xb] = uVar14;
  param_1[0x11] = uVar14;
  param_1[0x1a] = uVar14;
  param_1[0x26] = uVar14;
  param_1[0x35] = uVar14;
  *param_1 = 0;
  *(uint *)(param_1 + 1) = param_2;
  *(uint *)((long)param_1 + 0xc) = param_3;
  param_1[3] = 0;
  param_1[2] = 0;
  *(uint *)(param_1 + 0xc) = uVar6;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(uint *)(param_1 + 0x12) = uVar6;
  *(undefined4 *)((long)param_1 + 0x94) = 0;
  *(uint *)(param_1 + 0x18) = uVar6;
  *(uint *)((long)param_1 + 0xc4) = uVar7;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(uint *)((long)param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(uint *)((long)param_1 + 0xf4) = uVar2;
  *(uint *)((long)param_1 + 0x10c) = uVar2;
  *(uint *)(param_1 + 0x22) = uVar9;
  *(uint *)(param_1 + 0x21) = uVar11;
  *(uint *)(param_1 + 0x28) = uVar9;
  *(uint *)(param_1 + 0x27) = uVar11;
  *(uint *)(param_1 + 0x25) = uVar11;
  *(uint *)(param_1 + 0x1f) = uVar11;
  *(int *)((long)param_1 + 0xfc) = iVar10;
  *(uint *)((long)param_1 + 0x124) = iVar10 + uVar2;
  *(uint *)((long)param_1 + 0x13c) = iVar10 + uVar2;
  *(int *)((long)param_1 + 0x114) = iVar10;
  param_1[0x2a] = uVar13;
  param_1[0x29] = uVar12;
  *(uint *)(param_1 + 0x2b) = uVar6;
  *(uint *)((long)param_1 + 0x15c) = uVar2;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)((long)param_1 + 0x184) = 0;
  *(uint *)(param_1 + 0x2e) = uVar11;
  *(uint *)(param_1 + 0x31) = uVar9;
  *(uint *)(param_1 + 0x30) = uVar11;
  *(uint *)(param_1 + 0x37) = uVar9;
  *(uint *)(param_1 + 0x36) = uVar11;
  *(uint *)(param_1 + 0x34) = uVar11;
  *(uint *)((long)param_1 + 0x174) = uVar7;
  *(uint *)((long)param_1 + 0x1a4) = uVar8;
  *(uint *)((long)param_1 + 0x19c) = uVar7;
  *(uint *)((long)param_1 + 0x1bc) = uVar8;
  *(uint *)((long)param_1 + 0x1b4) = uVar7;
  puVar15 = PTR_debug_00226a70;
  *(uint *)((long)param_1 + 0x18c) = uVar7;
  param_1[0x39] = uVar13;
  param_1[0x38] = uVar12;
  iVar4 = *(int *)puVar15;
  *(int *)(param_1 + 0x3a) = (int)(uVar11 + (uVar11 & 1)) >> 1;
  *(int *)((long)param_1 + 0x1d4) = (int)(uVar7 + (uVar7 & 1)) >> 1;
  puVar15 = PTR___sF_00226a78;
  if (iVar4 < 2) {
    return;
  }
  uVar17 = 0;
  puVar18 = (uint *)((long)param_1 + 0xc);
  do {
    fprintf((FILE *)(puVar15 + 0x130),
            "t%d -> x = %d  y = %d : dx = %d  dy = %d : ir = %d  ic = %d\n",uVar17 & 0xffffffff,
            (ulong)puVar18[-3],(ulong)puVar18[-2],(ulong)puVar18[-1],(ulong)*puVar18,
            (ulong)puVar18[1],puVar18[2]);
    uVar17 = uVar17 + 1;
    puVar18 = puVar18 + 6;
  } while (uVar17 != 0x14);
  fwrite(&DAT_0012a131,2,1,(FILE *)(puVar15 + 0x130));
  return;
}


