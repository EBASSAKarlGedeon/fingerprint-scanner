
undefined8 Aerox_BSP_FileSave(char *param_1,void *param_2,uint param_3)

{
  undefined8 uVar1;
  FILE *__s;
  
  uVar1 = 0xffffffff;
  if ((param_2 != (void *)0x0) && (0 < (int)param_3)) {
    __s = fopen(param_1,"wb");
    if (__s == (FILE *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      fwrite(param_2,1,(ulong)param_3,__s);
      fclose(__s);
      uVar1 = 0;
    }
  }
  return uVar1;
}


