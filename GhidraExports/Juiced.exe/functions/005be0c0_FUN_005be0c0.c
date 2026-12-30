// FUN_005be0c0 at 005be0c0

void __fastcall FUN_005be0c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x40))(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x48))(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x44))(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}

