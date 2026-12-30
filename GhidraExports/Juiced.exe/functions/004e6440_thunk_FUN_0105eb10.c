// thunk_FUN_0105eb10 at 004e6440

undefined4 __fastcall thunk_FUN_0105eb10(int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = DAT_0075df64;
  if (DAT_0075df64 != 0) {
    thunk_FUN_010590e0();
    if (*(int *)(*(int *)(iVar1 + 0x38) + param_1 * 4) * 0x30 + *(int *)(iVar1 + 0x28) != 0) {
      iVar1 = FUN_00563cb0();
      if (iVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x10);
      }
      iVar1 = FUN_00563cb0();
      if (iVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x10);
      }
      iVar1 = FUN_00563cb0();
      if (iVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x10);
      }
      return 1;
    }
  }
  return 0;
}

