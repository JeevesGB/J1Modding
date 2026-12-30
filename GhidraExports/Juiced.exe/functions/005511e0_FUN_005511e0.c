// FUN_005511e0 at 005511e0

void __fastcall
FUN_005511e0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,float param_4)

{
  while ((float)param_2[-1] < param_4) {
    *param_2 = param_2[-2];
    param_2[1] = param_2[-1];
    param_2 = param_2 + -2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}

