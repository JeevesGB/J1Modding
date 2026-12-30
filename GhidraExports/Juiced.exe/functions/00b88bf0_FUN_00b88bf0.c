// FUN_00b88bf0 at 00b88bf0

undefined4 __fastcall FUN_00b88bf0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  return uVar1;
}

