// FUN_0057f190 at 0057f190

void FUN_0057f190(int param_1,double param_2)

{
  undefined4 local_8;
  
  if (param_2 == 0.0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x3c))(*(int **)(param_1 + 8),0xffffd8f0);
    return;
  }
  local_8 = (undefined4)(longlong)ROUND(param_2 * 0.6931471805599453 * 2000.0);
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))(*(int **)(param_1 + 8),local_8);
  return;
}

