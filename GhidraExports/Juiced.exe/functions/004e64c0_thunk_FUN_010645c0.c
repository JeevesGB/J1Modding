// thunk_FUN_010645c0 at 004e64c0

code * __fastcall thunk_FUN_010645c0(int param_1)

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
      iVar1 = FUN_00563cb0();
      if (iVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x38) = *(undefined4 *)(iVar1 + 0x10);
      }
      iVar1 = FUN_00563cb0();
      if (iVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x3c) = *(undefined4 *)(iVar1 + 0x10);
      }
      iVar1 = FUN_00563cb0();
      if (iVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(iVar1 + 0x10);
      }
      iVar1 = FUN_00563cb0();
      if (iVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(iVar1 + 0x10);
      }
      return FUN_007af270;
    }
  }
  return (code *)0x0;
}

