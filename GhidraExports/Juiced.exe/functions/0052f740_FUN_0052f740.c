// FUN_0052f740 at 0052f740

void __fastcall FUN_0052f740(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar2)(0);
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 4);
  (**(code **)(*piVar1 + 0x48))(piVar1,0,&stack0xffffffec,1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 4);
  (**(code **)(*piVar1 + 0x38))(piVar1,0x34,param_1 + 0x28,1);
  uVar3 = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar3 = DAT_00718354;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 4);
  (**(code **)(*piVar1 + 0x1c))(piVar1,0x16,uVar3);
  return;
}

