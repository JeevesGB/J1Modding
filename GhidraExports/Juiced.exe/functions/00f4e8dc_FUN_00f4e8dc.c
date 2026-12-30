// FUN_00f4e8dc at 00f4e8dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00f4e8dc(int param_1,int param_2)

{
  int local_24;
  undefined4 local_20 [2];
  undefined4 local_18;
  int local_14;
  
  if ((*(int *)(param_1 + 0xa44) == 0) || (*(int *)(param_1 + 0xa48) == 0)) {
    param_1 = 0x41d5da;
  }
  else {
    _memset((void *)(param_1 + 0x22c),0,0x800);
    if (*(int *)(param_1 + 0x228) == -1) {
      param_1 = 0;
    }
    else {
      local_20[0] = 0x1c;
      local_24 = (**(code **)(param_1 + 0xa44))(*(undefined4 *)(param_1 + 0x228),local_20);
      (*(code *)0x6274e99d)();
      while (local_24 != 0) {
        if (local_14 == param_2) {
          (*thunk_FUN_00511b11)(local_18,0x401ed0,param_1);
        }
        local_24 = (**(code **)(param_1 + 0xa48))(*(undefined4 *)(param_1 + 0x228),local_20);
      }
      param_1 = param_1 + 0x22c;
    }
  }
  return param_1;
}

