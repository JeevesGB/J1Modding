// FUN_01057540 at 01057540

undefined4 __fastcall FUN_01057540(int param_1)

{
  int in_EAX;
  
  if ((-1 < in_EAX) && (in_EAX < *(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x11c) + in_EAX * 4);
  }
  return 0;
}

