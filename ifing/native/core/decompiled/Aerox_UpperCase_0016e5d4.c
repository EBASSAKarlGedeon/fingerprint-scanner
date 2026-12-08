
void Aerox_UpperCase(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  if (*param_1 != 0) {
    do {
      uVar1 = uVar2;
      if (0xffffffe5 < uVar2 - 0x7b) {
        uVar1 = uVar2 ^ 0x20;
      }
      uVar2 = (uint)param_1[1];
      *param_1 = (byte)uVar1;
      param_1 = param_1 + 1;
    } while (uVar2 != 0);
  }
  return;
}


