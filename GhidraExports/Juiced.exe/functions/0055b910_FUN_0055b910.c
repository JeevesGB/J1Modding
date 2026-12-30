// FUN_0055b910 at 0055b910

undefined4 __thiscall FUN_0055b910(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != -1) {
    (**(code **)(*param_1 + 0x1c))(param_2);
    iVar1 = (**(code **)(*(int *)param_1[2] + 0x54))(param_2);
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1[2] + 0x2c))(param_2);
      param_1[param_1[8] * 8 + 9] = param_2;
      param_1[param_1[8] * 8 + 10] = 0;
      param_1[param_1[8] * 8 + 0xb] = 0;
      param_1[param_1[8] * 8 + 0xc] = 1;
      param_1[8] = param_1[8] + 1;
      param_1[0x9d] = 0x3f800000;
      return 1;
    }
  }
  return 0;
}

