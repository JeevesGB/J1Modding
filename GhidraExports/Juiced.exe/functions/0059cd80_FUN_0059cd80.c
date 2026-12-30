// FUN_0059cd80 at 0059cd80

void __thiscall
FUN_0059cd80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  undefined4 local_10;
  
  if (param_5 == (int *)0x0) {
    param_5 = *(int **)(param_1 + 0x14);
  }
  FUN_00409370();
  (**(code **)(*param_5 + 0x14))(param_3,local_10,*param_4,0);
  if (local_10 != 0) {
    FUN_0059ade0();
  }
  return;
}

