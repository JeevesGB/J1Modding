// FUN_004f36f0 at 004f36f0

void __fastcall FUN_004f36f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_006f5a70;
  for (iVar1 = (int)(param_1[0x50] - param_1[0x4f]) >> 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_0059ade0();
  }
  if (param_1[0x4f] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x4b] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x45] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0x41] != 0) {
    FUN_0059ade0();
  }
  FUN_004eeae0();
  return;
}

