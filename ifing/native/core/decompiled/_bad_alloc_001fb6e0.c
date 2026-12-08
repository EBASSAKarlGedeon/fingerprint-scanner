
/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  exception::~exception((exception *)this);
  operator_delete(this);
  return;
}


