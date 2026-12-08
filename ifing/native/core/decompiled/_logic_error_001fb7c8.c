
/* std::logic_error::~logic_error() */

void __thiscall std::logic_error::~logic_error(logic_error *this)

{
  out_of_range::~out_of_range((out_of_range *)this);
  operator_delete(this);
  return;
}


