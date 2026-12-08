
/* std::runtime_error::~runtime_error() */

void __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  range_error::~range_error((range_error *)this);
  operator_delete(this);
  return;
}


