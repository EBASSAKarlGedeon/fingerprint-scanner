
/* std::range_error::~range_error() */

void __thiscall std::range_error::~range_error(range_error *this)

{
  ~range_error(this);
  operator_delete(this);
  return;
}


