// FUN_0059a590 at 0059a590

undefined4 * __thiscall FUN_0059a590(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006fc70c;
  FUN_0059aa70();
  *param_1 = &PTR_FUN_006fc714;
  CloseHandle(*(HANDLE *)param_1[2]);
  if (param_1[2] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

