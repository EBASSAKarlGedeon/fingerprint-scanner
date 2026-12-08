
long __cxa_current_primary_exception(void)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)__cxa_get_globals_fast();
  lVar2 = 0;
  if (plVar1 != (long *)0x0) {
    lVar3 = *plVar1;
    if ((lVar3 == 0) || (*(ulong *)(lVar3 + 0x60) >> 8 != 0x434c4e47432b2b)) {
      lVar2 = 0;
    }
    else {
      if ((*(ulong *)(lVar3 + 0x60) & 0xff) == 1) {
        lVar3 = *(long *)(lVar3 + 8) + -0x80;
      }
      lVar2 = lVar3 + 0x80;
      FUN_00217660(1,lVar3 + 8);
    }
  }
  return lVar2;
}


