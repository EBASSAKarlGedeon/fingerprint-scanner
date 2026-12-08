
/* std::length_error::~length_error() */

void __thiscall std::length_error::~length_error(length_error *this)

{
  out_of_range::~out_of_range((out_of_range *)this);
  operator_delete(this);
  return;
}


