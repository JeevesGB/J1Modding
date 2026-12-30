// FUN_004b6e29 at 004b6e29

void FUN_004b6e29(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x82c) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x830) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x838) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0xc) = 1;
  *(undefined4 **)(unaff_ESI + 0x824) = &DAT_0075fd00;
  return;
}

