// thunk_FUN_01057300 at 00497230

undefined4 __fastcall thunk_FUN_01057300(int param_1)

{
  int in_EAX;
  
  if ((-1 < in_EAX) && (in_EAX < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 8) + in_EAX * 4);
  }
  return 0;
}

