// FUN_005283d0 at 005283d0

void __fastcall FUN_005283d0(int param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x104))(*(int **)(param_1 + 0x10),uVar1,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return;
}

