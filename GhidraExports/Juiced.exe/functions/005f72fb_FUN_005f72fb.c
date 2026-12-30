// FUN_005f72fb at 005f72fb

void __fastcall FUN_005f72fb(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_005f72a5(1);
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    FUN_005f72fb();
    FUN_004eead0(iVar1);
  }
  if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 100) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58),*(int *)(param_1 + 100))
    ;
  }
  FUN_005f7195();
  FUN_005f718a();
  FUN_0061f6d5();
  return;
}

