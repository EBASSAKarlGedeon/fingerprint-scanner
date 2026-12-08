
undefined8 get_pkcs7_unpadding(uint param_1,uint param_2,void *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (param_1 - 0x101 < 0xffffff00) {
    return 0xffffffff;
  }
  uVar2 = 0xffffffff;
  if ((((0 < (int)param_2) && (param_3 != (void *)0x0)) && (param_4 != (int *)0x0)) &&
     (param_5 != (void *)0x0)) {
    bVar1 = *(byte *)((long)param_3 + ((ulong)param_2 - 1));
    uVar3 = 0;
    if (bVar1 <= param_1) {
      uVar3 = (uint)bVar1;
    }
    *param_4 = param_2 - uVar3;
    memcpy(param_5,param_3,(long)(int)(param_2 - uVar3));
    uVar2 = 0;
  }
  return uVar2;
}


