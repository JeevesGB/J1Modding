// thunk_FUN_01066610 at 00447210

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_01066610(int param_1)

{
  int iVar1;
  
  FUN_004a39d0(DAT_0075dcd4);
  iVar1 = *(int *)(param_1 + 4);
  FUN_0049a580();
  iVar1 = *(int *)(iVar1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  return;
}

