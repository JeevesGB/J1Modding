// FUN_005be820 at 005be820

undefined4 __fastcall FUN_005be820(int param_1)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x4c))(*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  return 1;
}

