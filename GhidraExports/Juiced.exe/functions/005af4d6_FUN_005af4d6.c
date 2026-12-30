// FUN_005af4d6 at 005af4d6

void __fastcall FUN_005af4d6(int param_1)

{
  int iVar1;
  int in_EAX;
  
  if ((((param_1 != 0) && (iVar1 = *(int *)(in_EAX + 0x13c), -1 < iVar1)) &&
      (iVar1 < *(int *)(in_EAX + 0x120) - *(int *)(in_EAX + 0x11c) >> 2)) &&
     (*(int *)(*(int *)(in_EAX + 0x11c) + iVar1 * 4) != 0)) {
    FUN_005b4de0();
    return;
  }
  return;
}

