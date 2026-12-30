// FUN_004063f9 at 004063f9

undefined4 * __thiscall FUN_004063f9(void *this,byte param_1)

{
  FUN_004063e4(this);
  if ((param_1 & 1) != 0) {
    _free(this);
  }
  return this;
}

