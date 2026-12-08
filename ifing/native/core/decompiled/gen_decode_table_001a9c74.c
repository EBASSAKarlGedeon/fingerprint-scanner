
void gen_decode_table(long param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                     long param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  lVar2 = 0;
  uVar4 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  param_2[1] = 0;
  param_3[1] = 0;
  param_4[1] = 0;
  param_2[2] = 0;
  param_3[2] = 0;
  param_4[2] = 0;
  param_2[3] = 0;
  param_3[3] = 0;
  param_4[3] = 0;
  param_2[4] = 0;
  param_3[4] = 0;
  param_4[4] = 0;
  param_2[5] = 0;
  param_3[5] = 0;
  param_4[5] = 0;
  param_2[6] = 0;
  param_3[6] = 0;
  param_4[6] = 0;
  param_2[7] = 0;
  param_3[7] = 0;
  param_4[7] = 0;
  param_2[8] = 0;
  param_3[8] = 0;
  param_4[8] = 0;
  param_2[9] = 0;
  param_3[9] = 0;
  param_4[9] = 0;
  param_2[10] = 0;
  param_3[10] = 0;
  param_4[10] = 0;
  param_2[0xb] = 0;
  param_3[0xb] = 0;
  param_4[0xb] = 0;
  param_2[0xc] = 0;
  param_3[0xc] = 0;
  param_4[0xc] = 0;
  param_2[0xd] = 0;
  param_3[0xd] = 0;
  param_4[0xd] = 0;
  param_2[0xe] = 0;
  param_3[0xe] = 0;
  param_4[0xe] = 0;
  param_2[0xf] = 0;
  param_3[0xf] = 0;
  param_4[0xf] = 0;
  param_2[0x10] = 0;
  param_3[0x10] = 0;
  param_4[0x10] = 0;
  do {
    if (*(char *)(param_5 + lVar2) == '\0') {
      uVar5 = 0xffffffff;
    }
    else {
      iVar3 = (int)uVar4;
      (param_4 + 1)[lVar2] = iVar3;
      (param_3 + 1)[lVar2] = *(undefined4 *)(param_1 + (long)iVar3 * 8 + 4);
      uVar1 = iVar3 + (uint)*(byte *)(param_5 + lVar2);
      uVar4 = (ulong)uVar1;
      uVar5 = *(undefined4 *)
               (param_1 + -4 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar4 << 3));
    }
    (param_2 + 1)[lVar2] = uVar5;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  return;
}


