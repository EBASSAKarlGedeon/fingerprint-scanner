
undefined8 FUN_0010fcd4(char *param_1,char *param_2,uint param_3,void *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  size_t sVar3;
  char *__s;
  char *pcVar4;
  
  uVar2 = 0xffffffff;
  if ((param_2 != (char *)0x0) && (param_4 != (void *)0x0)) {
    memset(param_4,0,(ulong)param_3);
    sVar3 = strlen(param_2);
    if ((int)sVar3 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      __s = strstr(param_1,param_2);
      pcVar4 = strchr(__s,0x3b);
      uVar2 = 0xffffffff;
      uVar1 = ((int)pcVar4 - (int)__s) - (int)sVar3;
      if ((((0 < (int)uVar1) && ((int)uVar1 < (int)param_3)) && (uVar2 = 0, __s != (char *)0x0)) &&
         (pcVar4 != (char *)0x0)) {
        memcpy(param_4,__s + (sVar3 & 0x7fffffff),(ulong)uVar1);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


