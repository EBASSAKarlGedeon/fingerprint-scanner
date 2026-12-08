
/* std::range_error::~range_error() */

void __thiscall std::range_error::~range_error(range_error *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  *(undefined **)this = PTR_vtable_00226b70 + 0x10;
  iVar1 = FUN_00217630(0xffffffff,lVar2 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  exception::~exception((exception *)this);
  return;
}


