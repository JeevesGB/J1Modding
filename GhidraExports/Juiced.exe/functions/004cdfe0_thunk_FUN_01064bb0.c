// thunk_FUN_01064bb0 at 004cdfe0

void thunk_FUN_01064bb0(void)

{
  int iVar1;
  
  FUN_004094b0();
  FUN_004a6830(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x2c));
  iVar1 = FUN_005a9910(&DAT_006f33ec);
  FUN_005b2390();
  iVar1 = *(int *)(iVar1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  FUN_005a9910(&DAT_006f33f4);
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

