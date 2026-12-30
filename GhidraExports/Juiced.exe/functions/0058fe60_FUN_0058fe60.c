// FUN_0058fe60 at 0058fe60

void __fastcall FUN_0058fe60(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x14))();
  *(int *)(param_1 + 0x10) = iVar1;
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = iVar1;
    return;
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(param_1 + 8) = 1;
    *(int *)(param_1 + 0xc) = iVar1;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}

