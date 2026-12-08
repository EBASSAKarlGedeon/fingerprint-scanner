
byte FUN_002035c8(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x20) = 1;
    if ((*(byte *)((long)puVar2 + 9) & 0xc0) == 0x80) {
      bVar1 = (**(code **)*puVar2)(puVar2);
    }
    else {
      bVar1 = *(byte *)((long)puVar2 + 9) < 0x40;
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  else {
    bVar1 = 0;
  }
  return bVar1 & 1;
}


