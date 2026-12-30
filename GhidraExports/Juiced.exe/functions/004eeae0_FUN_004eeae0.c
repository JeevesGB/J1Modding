// FUN_004eeae0 at 004eeae0

void __fastcall FUN_004eeae0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_006f5730;
  for (iVar1 = (int)(param_1[0x3e] - param_1[0x3d]) >> 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_0059ade0();
  }
  if (param_1[0x3d] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x39] != 0) {
    FUN_0059ade0();
  }
  FUN_00535f20();
  return;
}

