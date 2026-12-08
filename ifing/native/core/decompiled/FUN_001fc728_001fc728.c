
bool FUN_001fc728(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  
  if (param_2 != 0) {
    lVar2 = __dynamic_cast(param_2,PTR_typeinfo_00226c48,PTR_typeinfo_00226c80,0);
    bVar1 = false;
    if (lVar2 != 0) {
      if (((*(uint *)(lVar2 + 0x10) & (*(uint *)(param_1 + 0x10) ^ 0xffffffff)) == 0) &&
         (*(long *)(*(long *)(param_1 + 0x18) + 8) == *(long *)(*(long *)(lVar2 + 0x18) + 8))) {
        bVar1 = *(long *)(*(long *)(param_1 + 0x20) + 8) == *(long *)(*(long *)(lVar2 + 0x20) + 8);
      }
      else {
        bVar1 = false;
      }
    }
    return bVar1;
  }
  return false;
}


