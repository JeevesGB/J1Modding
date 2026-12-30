// FUN_0062d123 at 0062d123

undefined4 __thiscall FUN_0062d123(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(int **)(param_1 + 0xc) = param_2;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
  else {
    *(int *)(param_1 + 4) = param_1;
  }
  return 0;
}

