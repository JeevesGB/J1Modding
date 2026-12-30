// FUN_005c3a30 at 005c3a30

undefined4 __thiscall FUN_005c3a30(int param_1,int *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x7c))();
  *param_2 = (int)ROUND(fVar1);
  return 0;
}

