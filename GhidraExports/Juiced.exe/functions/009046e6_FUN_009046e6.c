// FUN_009046e6 at 009046e6

/* WARNING: Instruction at (ram,0x00904729) overlaps instruction at (ram,0x00904726)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_009046e6(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_00b7fe70();
  *(undefined4 *)(unaff_EBP + -0x1350) = uVar1;
  if (*(int *)(unaff_EBP + -0x1350) == 0) {
    return;
  }
  return;
}

