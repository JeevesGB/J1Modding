// FUN_0062d0ee at 0062d0ee

undefined4 __thiscall FUN_0062d0ee(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int **)(param_1 + 8) = param_2;
  *(int **)(param_1 + 4) = param_2;
  return 0;
}

