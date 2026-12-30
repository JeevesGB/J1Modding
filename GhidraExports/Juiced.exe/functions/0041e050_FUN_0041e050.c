// FUN_0041e050 at 0041e050

void __fastcall FUN_0041e050(int param_1)

{
  int in_EAX;
  undefined4 uVar1;
  
  *(int *)(param_1 + 4) = in_EAX;
  if (in_EAX == 0) {
    if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) != 0) {
      uVar1 = thunk_FUN_01062110();
      FUN_00401db0(*(undefined4 *)(param_1 + 0xc),uVar1);
    }
  }
  else {
    *(undefined4 *)(in_EAX + 8) = 0;
    FUN_00401db0(*(undefined4 *)(param_1 + 0xc));
    if (*(int *)(*(int *)(param_1 + 4) + 0x498) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x498) + 0x28))(1);
      return;
    }
  }
  return;
}

