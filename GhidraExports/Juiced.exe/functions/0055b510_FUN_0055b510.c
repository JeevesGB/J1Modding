// FUN_0055b510 at 0055b510

undefined4 __fastcall FUN_0055b510(uint param_1)

{
  int in_EAX;
  
  if ((uint)(*(int *)(in_EAX + 0x18) - *(int *)(in_EAX + 0x14) >> 2) <= param_1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(in_EAX + 0x14) + param_1 * 4);
}

