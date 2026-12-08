
undefined8 __cxa_throw(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = __cxa_get_globals();
  *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  lVar1 = __cxa_init_primary_exception(param_1,param_2,param_3);
  *(undefined8 *)(lVar1 + 8) = 1;
  FUN_00217690(lVar1 + 0x60);
  lVar1 = FUN_00215bd4(lVar1);
  __cxa_begin_catch(lVar1 + 0x60);
  lVar1 = FUN_001fb3b4(*(undefined8 *)(lVar1 + 0x28));
  return *(undefined8 *)(lVar1 + -8);
}


