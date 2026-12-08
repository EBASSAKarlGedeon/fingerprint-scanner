
void Aerox_Integer2HexaString(undefined4 param_1,byte *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 != (byte *)0x0) {
    FUN_0016e668(param_2,0xffffffffffffffff,param_3,param_1);
    uVar2 = (uint)*param_2;
    if (*param_2 != 0) {
      do {
        uVar1 = uVar2;
        if (0xffffffe5 < uVar2 - 0x7b) {
          uVar1 = uVar2 ^ 0x20;
        }
        uVar2 = (uint)param_2[1];
        *param_2 = (byte)uVar1;
        param_2 = param_2 + 1;
      } while (uVar2 != 0);
    }
  }
  return;
}


