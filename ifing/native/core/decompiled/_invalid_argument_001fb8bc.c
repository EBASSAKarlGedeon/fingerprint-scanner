
/* std::invalid_argument::~invalid_argument() */

void __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  out_of_range::~out_of_range((out_of_range *)this);
  operator_delete(this);
  return;
}


