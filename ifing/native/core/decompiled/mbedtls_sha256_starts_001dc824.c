
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mbedtls_sha256_starts(undefined8 *param_1,int param_2)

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
  
  *(int *)(param_1 + 0xd) = param_2;
  uVar5 = _UNK_0012731c;
  uVar1 = _UNK_00127318;
  uVar4 = _UNK_00127314;
  uVar3 = _DAT_00127310;
  *param_1 = 0;
  uVar2 = -(uint)(param_2 == 0);
  uVar7 = _DAT_001273c0 ^ (_DAT_001273c0 ^ uVar3) & uVar2;
  uVar8 = _UNK_001273c4 ^ (_UNK_001273c4 ^ uVar4) & uVar2;
  uVar9 = _UNK_001273cc ^ (_UNK_001273cc ^ uVar5) & uVar2;
  uVar3 = _DAT_001270b0 ^ (_DAT_001270b0 ^ _DAT_00127110) & uVar2;
  uVar4 = _UNK_001270b4 ^ (_UNK_001270b4 ^ _UNK_00127114) & uVar2;
  uVar5 = _UNK_001270b8 ^ (_UNK_001270b8 ^ _UNK_00127118) & uVar2;
  uVar6 = _UNK_001270bc ^ (_UNK_001270bc ^ _UNK_0012711c) & uVar2;
  *(uint *)(param_1 + 2) = _UNK_001273c8 ^ (_UNK_001273c8 ^ uVar1) & uVar2;
  *(uint *)((long)param_1 + 0x14) = uVar9;
  *(uint *)(param_1 + 1) = uVar7;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  *(uint *)(param_1 + 4) = uVar5;
  *(uint *)((long)param_1 + 0x24) = uVar6;
  *(uint *)(param_1 + 3) = uVar3;
  *(uint *)((long)param_1 + 0x1c) = uVar4;
  return;
}


