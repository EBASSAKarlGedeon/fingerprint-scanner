
undefined8 AEROX_SECURE_OBJECT_LOAD(char *param_1)

{
  FILE *__stream;
  ulong uVar1;
  void *__ptr;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    __stream = fopen(param_1,"rb");
    uVar2 = 0;
    if (__stream != (FILE *)0x0) {
      fseek(__stream,0,2);
      uVar1 = ftell(__stream);
      fseek(__stream,0,0);
      __ptr = (void *)Aerox_CoreAPI_Mem_Alloc(uVar1 & 0xffffffff);
      fread(__ptr,1,(long)(int)uVar1,__stream);
      fclose(__stream);
      uVar2 = AEROX_SECURE_CREATE_OBJECT(uVar1 & 0xffffffff,__ptr,1);
      if (__ptr != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(__ptr);
      }
    }
  }
  return uVar2;
}


