// FUN_005bbec0 at 005bbec0

void __fastcall FUN_005bbec0(int param_1)

{
  int iVar1;
  int unaff_ESI;
  int local_4;
  
  local_4 = param_1;
  iVar1 = (**(code **)(**(int **)(unaff_ESI + 0x2c) + 0x30))
                    (*(undefined4 *)(param_1 + 0xe8),&local_4);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x2c) + 0x20))(*(undefined4 *)(param_1 + 0xe8));
    (**(code **)(**(int **)(unaff_ESI + 0x2c) + 0x80))(*(undefined4 *)(param_1 + 0xe8),0);
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  FUN_005c08a0();
  return;
}

