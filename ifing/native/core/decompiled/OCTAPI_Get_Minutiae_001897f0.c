
undefined8
OCTAPI_Get_Minutiae(long param_1,int param_2,int param_3,undefined1 *param_4,uint *param_5,
                   uint *param_6,byte *param_7,byte *param_8,byte *param_9)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined8 uVar4;
  
  uVar4 = 0xffffffff;
  if (((param_3 < param_2) && (param_1 != 0)) && (-1 < param_3)) {
    param_1 = param_1 + (ulong)(uint)(param_3 * 5);
    if (param_7 != (byte *)0x0) {
      *param_7 = *(byte *)(param_1 + 0x22) >> 7;
    }
    if (param_8 != (byte *)0x0) {
      *param_8 = *(byte *)(param_1 + 0x22) & 0x70;
    }
    if (param_9 != (byte *)0x0) {
      *param_9 = *(byte *)(param_1 + 0x22) & 0xf;
    }
    if ((param_5 != (uint *)0x0) && (param_6 != (uint *)0x0)) {
      bVar3 = *(byte *)(param_1 + 0x25);
      uVar1 = (uint)*(byte *)(param_1 + 0x23) | (bVar3 >> 3 & 7) << 8;
      uVar2 = -uVar1;
      if (-1 < (char)bVar3) {
        uVar2 = uVar1;
      }
      uVar1 = (uint)*(byte *)(param_1 + 0x24) | (bVar3 & 7) << 8;
      *param_5 = uVar2;
      uVar2 = -uVar1;
      if ((*(byte *)(param_1 + 0x25) & 0x40) == 0) {
        uVar2 = uVar1;
      }
      *param_6 = uVar2;
    }
    uVar4 = 0;
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = *(undefined1 *)(param_1 + 0x26);
    }
  }
  return uVar4;
}


