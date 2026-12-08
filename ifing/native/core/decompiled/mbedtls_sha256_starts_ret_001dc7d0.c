
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_sha256_starts_ret(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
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
  uint uVar16;
  uint uVar17;
  
  uVar12 = _UNK_0012731c;
  uVar11 = _UNK_00127318;
  uVar10 = _UNK_00127314;
  uVar9 = _DAT_00127310;
  *(int *)(param_1 + 0xd) = param_2;
  uVar16 = _UNK_001273cc;
  uVar15 = _UNK_001273c8;
  uVar14 = _UNK_001273c4;
  uVar13 = _DAT_001273c0;
  uVar8 = _UNK_0012711c;
  uVar7 = _UNK_00127118;
  uVar6 = _UNK_00127114;
  uVar5 = _DAT_00127110;
  uVar4 = _UNK_001270bc;
  uVar3 = _UNK_001270b8;
  uVar2 = _UNK_001270b4;
  uVar1 = _DAT_001270b0;
  uVar17 = -(uint)(param_2 == 0);
  *param_1 = 0;
  *(uint *)(param_1 + 2) = uVar15 ^ (uVar15 ^ uVar11) & uVar17;
  *(uint *)((long)param_1 + 0x14) = uVar16 ^ (uVar16 ^ uVar12) & uVar17;
  *(uint *)(param_1 + 1) = uVar13 ^ (uVar13 ^ uVar9) & uVar17;
  *(uint *)((long)param_1 + 0xc) = uVar14 ^ (uVar14 ^ uVar10) & uVar17;
  *(uint *)(param_1 + 4) = uVar3 ^ (uVar3 ^ uVar7) & uVar17;
  *(uint *)((long)param_1 + 0x24) = uVar4 ^ (uVar4 ^ uVar8) & uVar17;
  *(uint *)(param_1 + 3) = uVar1 ^ (uVar1 ^ uVar5) & uVar17;
  *(uint *)((long)param_1 + 0x1c) = uVar2 ^ (uVar2 ^ uVar6) & uVar17;
  return 0;
}


