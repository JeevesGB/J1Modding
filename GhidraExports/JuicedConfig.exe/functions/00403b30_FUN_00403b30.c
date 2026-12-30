// FUN_00403b30 at 00403b30

exception * __thiscall FUN_00403b30(void *this,byte param_1)

{
  FUN_00403f00(this);
  if ((param_1 & 1) != 0) {
    _free(this);
  }
  return this;
}

