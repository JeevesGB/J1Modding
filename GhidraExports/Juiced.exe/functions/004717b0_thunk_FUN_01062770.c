// thunk_FUN_01062770 at 004717b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_01062770(void)

{
  if (DAT_0075e1cc == 0) {
    DAT_0075e1cc = 1;
    FUN_005974a0();
    FUN_0055c0e0();
  }
  if (DAT_0075e020 == 0) {
    FUN_004ee750();
    FUN_0055dd60();
    DAT_0075e020 = DAT_0075e1c4;
    if (DAT_0075e1c4 != 0) {
      *(int *)(DAT_0075e1c4 + 4) = *(int *)(DAT_0075e1c4 + 4) + 1;
    }
    if (DAT_0075e020 != 0) {
      *(undefined1 **)(DAT_0075e020 + 0x10) = &LAB_004ee6d0;
    }
  }
  return;
}

