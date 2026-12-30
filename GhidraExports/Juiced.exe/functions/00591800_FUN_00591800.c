// FUN_00591800 at 00591800

void __thiscall FUN_00591800(int param_1,int param_2)

{
  undefined4 in_EAX;
  undefined4 unaff_EBX;
  
  if (0 < *(int *)(param_2 + 4) - param_1 >> 4) {
    thunk_FUN_00591820(unaff_EBX);
    return;
  }
  *(undefined4 *)(param_2 + 4) = in_EAX;
  return;
}

