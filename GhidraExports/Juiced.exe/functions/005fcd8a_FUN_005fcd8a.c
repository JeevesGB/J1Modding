// FUN_005fcd8a at 005fcd8a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005fcd9b) */
/* WARNING: Removing unreachable block (ram,0x005fcda0) */
/* WARNING: Removing unreachable block (ram,0x005fcdad) */
/* WARNING: Removing unreachable block (ram,0x005fcdbc) */

undefined4 FUN_005fcd8a(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  
  if ((in_ZF) ||
     (*(undefined4 *)(unaff_EBP + -0x18) = 0x10c, *(int *)(unaff_EBP + -0x38) != unaff_EBX)) {
    uVar1 = 0x10d;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x44) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(unaff_ESI + 0x48) = *(undefined4 *)(unaff_EBP + -0x20);
    uVar1 = *(undefined4 *)(unaff_EBP + -0x18);
    *(undefined4 *)(unaff_ESI + 0x40) = 0x29;
    *(int *)(unaff_ESI + 0x54) = unaff_EBX;
  }
  return uVar1;
}

