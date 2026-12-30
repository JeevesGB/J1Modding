// thunk_FUN_010680c0 at 004a4070

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_010680c0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_54;
  
  FUN_004094b0();
  uVar1 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x2c);
  iVar2 = FUN_005a9910(&DAT_006f33f4);
  if (iVar2 != 0) {
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    FUN_0040abc0();
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  FUN_004a6830(uVar1);
  iVar2 = FUN_005a9910(&DAT_006f33ec);
  if (iVar2 != 0) {
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  if (iStack_54 != 0) {
    FUN_0059ade0();
  }
  return;
}

