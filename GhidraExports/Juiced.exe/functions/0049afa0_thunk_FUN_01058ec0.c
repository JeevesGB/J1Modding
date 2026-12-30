// thunk_FUN_01058ec0 at 0049afa0

undefined4 __fastcall thunk_FUN_01058ec0(int param_1)

{
  int in_EAX;
  
  if ((-1 < in_EAX) && (in_EAX <= (*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150) >> 2) + -1)
     ) {
    return *(undefined4 *)(**(int **)(*(int *)(param_1 + 0x150) + in_EAX * 4) + 8);
  }
  return 0;
}

