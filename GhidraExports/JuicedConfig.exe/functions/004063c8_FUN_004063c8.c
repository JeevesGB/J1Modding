// FUN_004063c8 at 004063c8

exception * __thiscall FUN_004063c8(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    _free(this);
  }
  return this;
}

