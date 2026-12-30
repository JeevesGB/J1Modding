// FUN_00b88c20 at 00b88c20

undefined4 __thiscall FUN_00b88c20(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  if (param_1[1] == 0) {
    uVar1 = 3;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[1] + 4))();
    if (param_3 % iVar2 == 0) {
      for (local_8 = 0; local_8 < param_3; local_8 = iVar2 + local_8) {
        (**(code **)(*(int *)param_1[1] + 8))(param_2 + local_8,param_4 + local_8);
        iVar2 = (**(code **)(*param_1 + 4))();
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}

