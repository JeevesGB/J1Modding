// FUN_00f7dbcc at 00f7dbcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00f7dbcc(int param_1)

{
  int *local_c;
  int *local_8;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    for (local_8 = *(int **)(param_1 + 0x2c); *local_8 != 0; local_8 = local_8 + 9) {
      if (local_8[4] != 0) {
        (**(code **)(*(int *)local_8[4] + 8))(local_8[4]);
      }
      local_8[4] = 0;
      (*(code *)local_8[8])(0);
    }
  }
  for (local_c = _DAT_10014934; local_c < _DAT_10014938; local_c = local_c + 1) {
    if (*local_c != 0) {
      (**(code **)(*local_c + 0x20))(0);
    }
  }
  FUN_00f7dc6c();
  return;
}

