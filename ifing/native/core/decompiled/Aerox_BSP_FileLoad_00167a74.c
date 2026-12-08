
ulong Aerox_BSP_FileLoad(char *param_1,long *param_2)

{
  FILE *__stream;
  void *__ptr;
  ulong uVar1;
  
  if (*param_2 == 0) {
    __stream = fopen(param_1,"rb");
    if (__stream == (FILE *)0x0) {
      uVar1 = 0;
    }
    else {
      fseek(__stream,0,2);
      uVar1 = ftell(__stream);
      fseek(__stream,0,0);
      __ptr = (void *)Aerox_CoreAPI_Mem_Alloc(uVar1 & 0xffffffff);
      *param_2 = (long)__ptr;
      fread(__ptr,1,(long)(int)uVar1,__stream);
      fclose(__stream);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1 & 0xffffffff;
}


