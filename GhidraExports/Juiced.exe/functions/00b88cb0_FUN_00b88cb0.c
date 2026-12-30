// FUN_00b88cb0 at 00b88cb0

undefined4 __thiscall FUN_00b88cb0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 3;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 4) + 4))();
    if (param_3 % iVar2 == 0) {
      for (local_8 = 0; local_8 < param_3; local_8 = iVar2 + local_8) {
        (**(code **)(**(int **)(param_1 + 4) + 0xc))(param_2 + local_8,param_4 + local_8);
        iVar2 = (**(code **)(**(int **)(param_1 + 4) + 4))();
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}

