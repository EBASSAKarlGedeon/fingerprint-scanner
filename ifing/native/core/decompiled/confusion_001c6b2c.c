
void confusion(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  
  bVar1 = PTR_sbox_table_00226aa8
          [(ulong)param_2[4] +
           ((ulong)param_2[1] * 4 + (ulong)param_2[2] * 2 + (ulong)param_2[3]) * 2 +
           ((ulong)param_2[5] + (ulong)*param_2 * 2) * 0x10 + (long)param_3 * 0x40];
  *param_1 = bVar1 >> 3 & 1;
  param_1[1] = bVar1 >> 2 & 1;
  param_1[2] = bVar1 >> 1 & 1;
  param_1[3] = bVar1 & 1;
  return;
}


