// FUN_0058fc50 at 0058fc50

undefined4 __fastcall FUN_0058fc50(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int in_EAX;
  
  if ((uint)(*(int *)(in_EAX + 0x1c) - *(int *)(in_EAX + 0x18) >> 2) <= param_2) {
    return 0;
  }
  piVar1 = (int *)(*(int *)(*(int *)(in_EAX + 0x18) + param_2 * 4) + 4);
  *piVar1 = *piVar1 + 1;
  return *(undefined4 *)(*(int *)(in_EAX + 0x18) + param_2 * 4);
}

