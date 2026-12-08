
/* std::overflow_error::~overflow_error() */

void __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  range_error::~range_error((range_error *)this);
  operator_delete(this);
  return;
}


