// FUN_00f7f62c at 00f7f62c

int __thiscall FUN_00f7f62c(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    ATL::_AtlRaiseException(0xc000008c,1);
  }
  return *param_1 + param_2 * 4;
}

