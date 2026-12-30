// FUN_00f7faec at 00f7faec

undefined4 __thiscall FUN_00f7faec(undefined4 *param_1,uint param_2)

{
  if (param_2 < 0x101) {
    *param_1 = param_1 + 1;
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}

