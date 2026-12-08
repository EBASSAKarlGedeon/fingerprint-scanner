
void ExtractMMFDFeat(char *param_1)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  if ((param_1 == (char *)0x0) || (iVar5 = ExtractMMFDCode(&local_60,param_1), iVar5 != 0)) {
    uVar6 = 0xffffffff;
  }
  else if ((*param_1 == 'O') && ((param_1[1] == 'C' && ((byte)param_1[2] - 0x53 < 2)))) {
    uVar6 = 0;
    param_1[4] = '\0';
    param_1[5] = '\0';
    uVar4 = ((uint)((byte)param_1[0x21] >> 4) | (uint)(byte)param_1[0x20] << 4) * 5;
    *(undefined8 *)(param_1 + (ulong)uVar4 + 0x2c) = uStack_58;
    *(undefined8 *)(param_1 + (ulong)uVar4 + 0x24) = local_60;
    param_1[7] = (char)(uVar4 + 100);
    (param_1 + (ulong)uVar4 + 0x22)[0] = '\0';
    (param_1 + (ulong)uVar4 + 0x22)[1] = '@';
    *(undefined8 *)(param_1 + (ulong)uVar4 + 0x3c) = uStack_48;
    *(undefined8 *)(param_1 + (ulong)uVar4 + 0x34) = local_50;
    param_1[6] = (char)(uVar4 + 100 >> 8);
    *(undefined8 *)(param_1 + (ulong)uVar4 + 0x4c) = uStack_38;
    *(undefined8 *)(param_1 + (ulong)uVar4 + 0x44) = local_40;
  }
  else {
    bVar1 = param_1[0xd];
    bVar2 = param_1[0x14];
    uVar6 = 0;
    *(undefined8 *)(param_1 + (ulong)bVar1 * 4 + 0x28) = uStack_58;
    *(undefined8 *)(param_1 + (ulong)bVar1 * 4 + 0x20) = local_60;
    *(undefined8 *)(param_1 + (ulong)bVar1 * 4 + 0x38) = uStack_48;
    *(undefined8 *)(param_1 + (ulong)bVar1 * 4 + 0x30) = local_50;
    *(undefined8 *)(param_1 + (ulong)bVar1 * 4 + 0x48) = uStack_38;
    *(undefined8 *)(param_1 + (ulong)bVar1 * 4 + 0x40) = local_40;
    param_1[0x14] = bVar2 | 4;
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


