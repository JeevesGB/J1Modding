// FUN_00b88bb0 at 00b88bb0

undefined4 __thiscall FUN_00b88bb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 4))(param_2,param_3);
  }
  return uVar1;
}

