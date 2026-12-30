// thunk_FUN_01063620 at 004b6bf0

void thunk_FUN_01063620(void)

{
  undefined4 uVar1;
  int in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 4000) = 0;
  if (in_EAX == 0) {
    uVar1 = *(undefined4 *)(unaff_ESI + 0x834);
    thunk_FUN_00406a7f();
    *(undefined4 *)(unaff_ESI + 0x810) = uVar1;
    *(undefined4 *)(unaff_ESI + 0x808) = 0xb;
    *(undefined4 *)(unaff_ESI + 0x80c) = 0x25;
    if (unaff_ESI != 0x75f51c) {
LAB_010636c9:
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
  }
  else {
    if (in_EAX != 1) {
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x808) = 0xb;
    *(undefined4 *)(unaff_ESI + 0x80c) = 0x26;
    *(undefined4 *)(unaff_ESI + 0x810) = *(undefined4 *)(unaff_ESI + 0x834);
    if (unaff_ESI != 0x75f52c) goto LAB_010636c9;
  }
  *(undefined4 **)(unaff_ESI + 0x824) = &DAT_0075fd00;
  *(undefined4 *)(unaff_ESI + 0x828) = 0;
  *(undefined4 *)(unaff_ESI + 0x82c) = 0;
  *(undefined4 *)(unaff_ESI + 0x830) = 0;
  *(undefined4 *)(unaff_ESI + 0x838) = 0;
  return;
}

