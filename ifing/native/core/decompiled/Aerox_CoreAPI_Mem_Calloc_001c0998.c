
void Aerox_CoreAPI_Mem_Calloc(int param_1,int param_2)

{
  uint uVar1;
  void *__s;
  
  uVar1 = param_2 * param_1;
  __s = (void *)Aerox_CoreAPI_Mem_Alloc((ulong)uVar1);
  if ((__s != (void *)0x0) && (0 < (int)uVar1)) {
    memset(__s,0,(ulong)uVar1);
    return;
  }
  return;
}


