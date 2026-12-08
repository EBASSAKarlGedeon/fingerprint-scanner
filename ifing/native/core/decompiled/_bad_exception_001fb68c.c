
/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  exception::~exception((exception *)this);
  operator_delete(this);
  return;
}


