// FUN_0055b5d0 at 0055b5d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0055b5d0(int *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)param_1[0xc];
  param_1[0xc] = (int)(param_2 + fVar1);
  if ((_FUN_006fe8dc < param_2 + fVar1) &&
     (param_1[0xc] = 0, (param_1[6] - param_1[5] & 0xfffffffcU) != 0)) {
    if (param_1[6] - param_1[5] >> 2 == 0) {
      (**(code **)(*param_1 + 4))(0xffffffff);
      return;
    }
    (**(code **)(*param_1 + 0x2c))(*(undefined4 *)param_1[5]);
    (**(code **)(*param_1 + 4))(*(undefined4 *)param_1[5]);
  }
  return;
}

