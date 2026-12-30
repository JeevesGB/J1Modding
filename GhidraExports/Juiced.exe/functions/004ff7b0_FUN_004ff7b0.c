// FUN_004ff7b0 at 004ff7b0

void FUN_004ff7b0(void)

{
  int unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI != unaff_EDI) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (unaff_ESI + 0x10 != unaff_EDI + 0x10) {
    thunk_FUN_01060c70();
  }
  *(undefined4 *)(unaff_EDI + 0x20) = *(undefined4 *)(unaff_ESI + 0x20);
  *(undefined4 *)(unaff_EDI + 0x28) = *(undefined4 *)(unaff_ESI + 0x28);
  *(undefined4 *)(unaff_EDI + 0x2c) = *(undefined4 *)(unaff_ESI + 0x2c);
  *(undefined4 *)(unaff_EDI + 0x30) = *(undefined4 *)(unaff_ESI + 0x30);
  *(undefined4 *)(unaff_EDI + 0x34) = *(undefined4 *)(unaff_ESI + 0x34);
  *(undefined4 *)(unaff_EDI + 0x38) = *(undefined4 *)(unaff_ESI + 0x38);
  return;
}

