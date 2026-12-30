// FUN_00f67b5c at 00f67b5c

exception * __thiscall FUN_00f67b5c(exception *param_1,uint param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

