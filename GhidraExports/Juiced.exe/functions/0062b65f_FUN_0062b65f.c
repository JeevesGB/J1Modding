// FUN_0062b65f at 0062b65f

undefined4 FUN_0062b65f(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == (int *)0x0) {
    uVar2 = 0x8876086c;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x38);
    *param_2 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return uVar2;
}

