
void q_tree16(long param_1,int param_2,uint param_3,uint param_4,short param_5,short param_6,
             int param_7,int param_8)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  
  if ((param_3 & 1) == 0) {
    uVar13 = (int)param_3 >> 1;
    uVar14 = (int)param_3 >> 1;
  }
  else {
    uVar17 = (int)(param_3 + 1) >> 1;
    uVar13 = uVar17;
    uVar14 = uVar17 - 1;
    if (param_8 != 0) {
      uVar13 = uVar17 - 1;
      uVar14 = uVar17;
    }
  }
  if ((param_4 & 1) == 0) {
    uVar17 = (int)param_4 >> 1;
    uVar16 = (int)param_4 >> 1;
  }
  else {
    uVar2 = (int)(param_4 + 1) >> 1;
    uVar17 = uVar2;
    uVar16 = uVar2 - 1;
    if (param_7 != 0) {
      uVar17 = uVar2 - 1;
      uVar16 = uVar2;
    }
  }
  sVar4 = (short)(uVar13 >> 1);
  bVar15 = (uVar13 & 1) != 0;
  sVar5 = (short)(uVar13 + 1 >> 1);
  sVar6 = (short)(uVar17 >> 1);
  psVar1 = (short *)(param_1 + (long)param_2 * 8);
  sVar11 = (short)uVar13 + param_5;
  sVar3 = sVar4;
  if (bVar15) {
    sVar3 = sVar5;
  }
  *psVar1 = param_5;
  if (bVar15) {
    sVar4 = sVar5 + -1;
  }
  bVar15 = (uVar17 & 1) != 0;
  sVar8 = (short)(uVar17 + 1 >> 1);
  sVar7 = sVar3 + param_5;
  psVar1[2] = sVar3;
  psVar1[4] = sVar7;
  sVar12 = (short)uVar17 + param_6;
  sVar5 = sVar6;
  if (bVar15) {
    sVar5 = sVar8;
  }
  psVar1[0xc] = sVar7;
  if (bVar15) {
    sVar6 = sVar8 + -1;
  }
  sVar8 = sVar5 + param_6;
  psVar1[3] = sVar5;
  psVar1[9] = sVar8;
  bVar15 = (uVar14 & 1) != 0;
  psVar1[0xd] = sVar8;
  psVar1[0x19] = sVar8;
  psVar1[0x1d] = sVar8;
  sVar9 = (short)(uVar14 + 1 >> 1);
  psVar1[7] = sVar5;
  psVar1[0x13] = sVar5;
  psVar1[0x17] = sVar5;
  sVar8 = (short)(uVar14 >> 1);
  psVar1[0x24] = sVar7;
  psVar1[0x2c] = sVar7;
  sVar5 = sVar8;
  if (bVar15) {
    sVar5 = sVar9 + -1;
  }
  sVar7 = (short)(uVar16 + 1 >> 1);
  psVar1[0xb] = sVar6;
  psVar1[0xf] = sVar6;
  psVar1[0x1b] = sVar6;
  psVar1[0x1f] = sVar6;
  if (bVar15) {
    sVar8 = sVar9;
  }
  sVar6 = (short)(uVar16 >> 1);
  psVar1[10] = sVar3;
  bVar15 = (uVar16 & 1) != 0;
  sVar9 = sVar5 + sVar11;
  psVar1[0x22] = sVar3;
  psVar1[0x2a] = sVar3;
  sVar3 = sVar6;
  if (bVar15) {
    sVar3 = sVar7 + -1;
  }
  psVar1[6] = sVar4;
  psVar1[0xe] = sVar4;
  sVar10 = sVar3 + sVar12;
  psVar1[0x26] = sVar4;
  psVar1[0x2e] = sVar4;
  if (bVar15) {
    sVar6 = sVar7;
  }
  psVar1[8] = param_5;
  psVar1[1] = param_6;
  psVar1[5] = param_6;
  psVar1[0x10] = sVar11;
  psVar1[0x18] = sVar11;
  psVar1[0x11] = param_6;
  psVar1[0x15] = param_6;
  psVar1[0x12] = sVar5;
  psVar1[0x16] = sVar8;
  psVar1[0x1a] = sVar5;
  psVar1[0x1e] = sVar8;
  psVar1[0x14] = sVar9;
  psVar1[0x1c] = sVar9;
  psVar1[0x20] = param_5;
  psVar1[0x28] = param_5;
  psVar1[0x21] = sVar12;
  psVar1[0x25] = sVar12;
  psVar1[0x23] = sVar3;
  psVar1[0x27] = sVar3;
  psVar1[0x2b] = sVar6;
  psVar1[0x2f] = sVar6;
  psVar1[0x29] = sVar10;
  psVar1[0x2d] = sVar10;
  psVar1[0x30] = sVar11;
  psVar1[0x34] = sVar9;
  psVar1[0x38] = sVar11;
  psVar1[0x3c] = sVar9;
  psVar1[0x31] = sVar12;
  psVar1[0x35] = sVar12;
  psVar1[0x39] = sVar10;
  psVar1[0x3d] = sVar10;
  psVar1[0x32] = sVar5;
  psVar1[0x36] = sVar8;
  psVar1[0x3a] = sVar5;
  psVar1[0x3e] = sVar8;
  psVar1[0x33] = sVar3;
  psVar1[0x37] = sVar3;
  psVar1[0x3b] = sVar6;
  psVar1[0x3f] = sVar6;
  return;
}


