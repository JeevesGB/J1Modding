// FUN_00c3b7d0 at 00c3b7d0

exception * __thiscall FUN_00c3b7d0(exception *param_1,uint param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

