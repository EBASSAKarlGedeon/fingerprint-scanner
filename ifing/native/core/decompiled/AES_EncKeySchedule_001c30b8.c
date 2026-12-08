
undefined8 AES_EncKeySchedule(undefined8 param_1,uint param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0x1002;
  if ((param_2 < 0x21) && ((1L << ((ulong)param_2 & 0x3f) & 0x101010000U) != 0)) {
    *(uint *)(param_3 + 0x3c) = param_2 >> 2;
    FUN_001c3108(param_1,param_2 >> 2,param_3 + 0x40);
    uVar1 = 0;
  }
  return uVar1;
}


