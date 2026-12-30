// FUN_0046d816 at 0046d816

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0046d816(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_0000001c;
  
  FUN_0059c000();
  iVar2 = FUN_005a9910();
  iVar3 = FUN_0048ca80();
  iVar1 = in_stack_0000001c;
  if (&DAT_00765ce0 + iVar3 * 4 != &stack0x0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_005b2390();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  if (iVar1 != 0) {
    FUN_0059ade0();
  }
  return 1;
}

