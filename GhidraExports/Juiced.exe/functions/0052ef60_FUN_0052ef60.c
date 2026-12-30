// FUN_0052ef60 at 0052ef60

void __fastcall FUN_0052ef60(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar2)(0);
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x20) + -4);
  }
  (**(code **)*puVar2)(1);
  FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 2000));
  uVar3 = 1;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar3 = DAT_00718354;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x34) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x16,uVar3);
  FUN_00514e90(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  thunk_FUN_0051b627();
  return;
}

