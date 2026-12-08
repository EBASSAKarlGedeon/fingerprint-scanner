
/* std::underflow_error::~underflow_error() */

void __thiscall std::underflow_error::~underflow_error(underflow_error *this)

{
  range_error::~range_error((range_error *)this);
  operator_delete(this);
  return;
}


