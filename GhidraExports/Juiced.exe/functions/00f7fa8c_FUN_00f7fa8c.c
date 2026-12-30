// FUN_00f7fa8c at 00f7fa8c

undefined4 __thiscall FUN_00f7fa8c(undefined4 *param_1,uint param_2)

{
  if (param_2 < 0x401) {
    *param_1 = param_1 + 1;
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}

