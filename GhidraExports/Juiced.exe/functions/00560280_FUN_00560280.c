// FUN_00560280 at 00560280

void __thiscall FUN_00560280(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != -1) {
    iVar1 = param_2 * 0x3c;
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                      (*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 + 4));
    if (param_2 == 0) {
      FUN_00569240(*(undefined4 *)(iVar2 + 4));
    }
    else {
      FUN_00569280(*(undefined4 *)(iVar2 + 4));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 + 0x20) = 0;
    if (*(int *)(*(int *)(param_1 + 0x24) + iVar1 + 0x38) != 0) {
      FUN_0055fb60(param_2);
    }
  }
  return;
}

