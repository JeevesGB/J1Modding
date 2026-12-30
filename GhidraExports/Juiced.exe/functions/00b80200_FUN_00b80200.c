// FUN_00b80200 at 00b80200

int * __thiscall FUN_00b80200(int param_1,int *param_2,int param_3)

{
  FUN_00b80760(param_3 + 4,*(undefined4 *)(param_1 + 8),param_3);
  FUN_00b80360(*(int *)(param_1 + 8) + -4,*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  *param_2 = param_3;
  return param_2;
}

