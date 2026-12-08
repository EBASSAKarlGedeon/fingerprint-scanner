
/* std::runtime_error::runtime_error(std::runtime_error const&) */

void __thiscall std::runtime_error::runtime_error(runtime_error *this,runtime_error *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  *(undefined **)this = PTR_vtable_00226b70 + 0x10;
  *(long *)(this + 8) = lVar1;
  FUN_00217630(1,lVar1 + -8);
  return;
}


