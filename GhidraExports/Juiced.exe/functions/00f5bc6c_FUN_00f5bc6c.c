// FUN_00f5bc6c at 00f5bc6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f5bc6c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (*(code *)0x6274e99d)();
  *(undefined4 *)(unaff_EBP + -0x40) = uVar1;
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    (*FUN_0041d0e5)(*(undefined4 *)(unaff_EBP + -0x2c));
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    (*(code *)0x6fcc0533)(*(undefined4 *)(unaff_EBP + -0x30));
  }
  if (*(int *)(unaff_EBP + -0x34) != -1) {
    (*(code *)0x6fcc0533)(*(undefined4 *)(unaff_EBP + -0x34));
  }
  (*(code *)0x9d0050c8)(*(undefined4 *)(unaff_EBP + -0x40));
  return;
}

