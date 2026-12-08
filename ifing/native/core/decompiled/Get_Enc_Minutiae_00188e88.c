
void Get_Enc_Minutiae(byte *param_1,byte param_2,uint param_3,uint param_4,char param_5,byte param_6
                     ,byte param_7)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  
  param_1[4] = param_2;
  uVar2 = -param_3;
  if (-1 < (int)param_3) {
    uVar2 = param_3;
  }
  bVar1 = (byte)(param_3 >> 0x18) & 0x80;
  bVar3 = bVar1 | 0x40;
  uVar5 = -param_4;
  if (-1 < (int)param_4) {
    bVar3 = bVar1;
    uVar5 = param_4;
  }
  bVar1 = (byte)(uVar2 >> 5) & 0x38;
  bVar4 = (byte)(uVar5 >> 8) & 7;
  if (uVar2 < 0x100) {
    bVar1 = 0;
  }
  param_1[1] = (byte)uVar2;
  if (uVar5 < 0x100) {
    bVar4 = 0;
  }
  param_1[2] = (byte)uVar5;
  *param_1 = (param_5 != '\0') << 7 | (param_6 & 7) << 4 | param_7 & 0xf;
  param_1[3] = bVar3 | bVar4 | bVar1;
  return;
}


