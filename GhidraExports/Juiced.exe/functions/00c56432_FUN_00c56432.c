// FUN_00c56432 at 00c56432

exception * __thiscall FUN_00c56432(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

