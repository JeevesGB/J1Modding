// FUN_007bb980 at 007bb980

undefined4 FUN_007bb980(int param_1,int param_2)

{
  int local_8;
  
  for (local_8 = 0; (local_8 < 1000 && (*(int *)(param_2 + local_8 * 4) != 0));
      local_8 = local_8 + 1) {
    if (param_1 == *(int *)(param_2 + local_8 * 4)) {
      return 1;
    }
  }
  *(int *)(param_2 + local_8 * 4) = param_1;
  return 0;
}

