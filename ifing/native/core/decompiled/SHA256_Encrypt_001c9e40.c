
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SHA256_Encrypt(uint *param_1,uint param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int local_90;
  int iStack_8c;
  uint local_88 [2];
  uint auStack_80 [2];
  uint local_78 [2];
  uint auStack_70 [4];
  uint auStack_60 [2];
  uint local_58 [2];
  uint auStack_50 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iStack_8c = param_2 << 3;
  local_90 = (param_2 >> 0x1c & 1) + (param_2 >> 0x1d);
  uStack_a8 = _UNK_00127318;
  local_b0 = _DAT_00127310;
  uStack_98 = _UNK_00127118;
  uStack_a0 = _DAT_00127110;
  for (; 0x3f < param_2; param_2 = param_2 - 0x40) {
    auStack_80 = *(uint (*) [2])(param_1 + 2);
    local_88 = *(uint (*) [2])param_1;
    auStack_70._0_8_ = *(undefined8 *)(param_1 + 6);
    local_78 = *(uint (*) [2])(param_1 + 4);
    auStack_60 = *(uint (*) [2])(param_1 + 10);
    auStack_70[2] = param_1[8];
    auStack_70[3] = param_1[9];
    auStack_50 = *(uint (*) [2])(param_1 + 0xe);
    local_58 = *(uint (*) [2])(param_1 + 0xc);
    SHA256_Transform((SHA256_CTX *)local_88,(uchar *)&local_b0);
    param_1 = param_1 + 0x10;
  }
  __memcpy_chk(local_88,param_1,param_2,0x40);
  SHA256_Close(&local_b0,param_3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


