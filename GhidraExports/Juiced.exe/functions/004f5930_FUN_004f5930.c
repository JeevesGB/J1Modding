// FUN_004f5930 at 004f5930

void __fastcall FUN_004f5930(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_006f5a38;
  iVar2 = (int)(param_1[0xc6] - param_1[0xc5]) >> 2;
  while (iVar2 != 0) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    if (*(int *)(param_1[0xc5] + -4 + iVar1) != 0) {
      FUN_0059ade0();
    }
  }
  if (param_1[0xc5] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006f5708;
  if (param_1[0xc1] != 0) {
    FUN_0059ade0();
  }
  if (param_1[0xbd] != 0) {
    FUN_0059ade0();
  }
  FUN_005368e0();
  return;
}

