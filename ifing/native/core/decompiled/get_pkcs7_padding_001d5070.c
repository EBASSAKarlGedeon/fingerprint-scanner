
undefined8 get_pkcs7_padding(uint param_1,uint param_2,void *param_3,int *param_4,void *param_5)

{
  int __c;
  uint uVar1;
  undefined8 uVar2;
  
  if (param_1 - 0x101 < 0xffffff00) {
    return 0xffffffff;
  }
  uVar2 = 0xffffffff;
  if ((((0 < (int)param_2) && (param_3 != (void *)0x0)) && (param_4 != (int *)0x0)) &&
     (param_5 != (void *)0x0)) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = param_2 / param_1;
    }
    __c = param_1 + (uVar1 * param_1 - param_2);
    *param_4 = __c + param_2;
    memcpy(param_5,param_3,(ulong)param_2);
    memset((void *)((long)param_5 + (ulong)param_2),__c,(long)__c);
    uVar2 = 0;
  }
  return uVar2;
}


