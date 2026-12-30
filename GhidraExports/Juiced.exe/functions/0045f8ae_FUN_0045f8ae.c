// FUN_0045f8ae at 0045f8ae

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0045f8ae(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined2 *in_stack_00000014;
  undefined2 *in_stack_00000018;
  undefined2 in_stack_0000004c;
  
  *(undefined4 *)(*(int *)(param_1 + 100) + 0x50) = *(undefined4 *)(unaff_EBP + 0x20);
  iVar1 = *(int *)(unaff_EBP + 0x10);
  if (((*(int *)(iVar1 + 0x40) == 0) && (*(int *)(iVar1 + 0x3c) == 0)) &&
     (*(int *)(iVar1 + 0x40) == 0)) {
    FUN_0048e500();
    FUN_004094b0();
    if (in_stack_00000014 != in_stack_00000018) {
      *in_stack_00000014 = 0;
      in_stack_00000018 = in_stack_00000014;
    }
    FUN_0059c000(&DAT_006ef688);
    iVar1 = FUN_005a9910(&stack0x00000024);
    FUN_0059c000(&DAT_006eea20,
                 (int)ROUND(*(float *)(*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x40) +
                                               *(int *)(unaff_EBP + 0x20) * 4) + 0x88)));
    FUN_0040abc0();
    FUN_00429880(DAT_007608e0);
    FUN_005b15a0();
    *(undefined4 *)(iVar1 + 0x58) = 0;
    iVar1 = FUN_005a9910("drive");
    iVar2 = FUN_0048ca80();
    if ((undefined2 **)(&DAT_00765ce0 + iVar2 * 4) != &stack0x00000014) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_005b15a0();
    *(undefined4 *)(iVar1 + 0x58) = 0;
    if (in_stack_00000014 != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
  }
  else {
    iVar1 = FUN_005a9910(&DAT_006ef688);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    iVar1 = FUN_005a9910("drive");
    *(undefined4 *)(iVar1 + 0x58) = 1;
  }
  return 1;
}

