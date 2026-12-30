// thunk_FUN_01069480 at 004abc50

void thunk_FUN_01069480(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = unaff_EDI + 0xa8;
  iVar1 = 7;
  while( true ) {
    *(undefined4 *)(iVar2 + -0x58) = *(undefined4 *)(iVar2 + -0x20);
    *(undefined4 *)(iVar2 + -0x54) = *(undefined4 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x50) = *(undefined4 *)(iVar2 + -0x18);
    if (iVar2 + -0x14 != iVar2 + -0x4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (iVar2 + -4 != iVar2 + -0x3c) break;
    *(undefined4 *)(iVar2 + -0x2c) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + -0x28) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(iVar2 + -0x24) = *(undefined4 *)(iVar2 + 0x14);
    iVar2 = iVar2 + 0x38;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_EDI + 0x1d8) = 0;
      *(undefined4 *)(unaff_EDI + 0x1dc) = param_1;
      *(undefined4 *)(unaff_EDI + 0x1e0) = 0;
      *(undefined4 *)(unaff_EDI + 0x204) = 0;
      *(undefined4 *)(unaff_EDI + 0x208) = 1;
      *(undefined4 *)(unaff_EDI + 0x20c) = 0x40200000;
      *(undefined4 *)(unaff_EDI + 0x42c) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

