// thunk_FUN_01057bd0 at 00471560

void __fastcall thunk_FUN_01057bd0(int param_1)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 0x254) = *in_EAX;
  *(undefined4 *)(param_1 + 600) = in_EAX[1];
  *(undefined4 *)(param_1 + 0x25c) = in_EAX[2];
  *(undefined4 *)(param_1 + 0x260) = in_EAX[3];
  *(undefined4 *)(param_1 + 0x264) = in_EAX[4];
  return;
}

