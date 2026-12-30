// FUN_005ffbf5 at 005ffbf5

void __thiscall FUN_005ffbf5(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + -8);
    iVar1 = *(int *)(param_2 + -4);
    if (iVar1 < 1) {
      *(int *)(param_1 + 0x8c) = -iVar1;
      FUN_004eead0((undefined4 *)(param_2 + -8));
    }
    else {
      *(int *)(param_1 + 0x8c) = iVar1;
    }
  }
  return;
}

