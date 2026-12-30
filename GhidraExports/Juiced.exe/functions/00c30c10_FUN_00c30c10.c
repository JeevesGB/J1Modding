// FUN_00c30c10 at 00c30c10

void FUN_00c30c10(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (*DAT_0104d576)();
  *(undefined4 *)(unaff_EBP + -0x40) = uVar1;
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    (*DAT_0104d4c6)(*(undefined4 *)(unaff_EBP + -0x2c));
  }
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    (*DAT_0104d586)(*(undefined4 *)(unaff_EBP + -0x30));
  }
  if (*(int *)(unaff_EBP + -0x34) != -1) {
    (*DAT_0104d586)(*(undefined4 *)(unaff_EBP + -0x34));
  }
  (*DAT_0104d562)(*(undefined4 *)(unaff_EBP + -0x40));
  return;
}

