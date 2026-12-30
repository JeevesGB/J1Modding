// thunk_FUN_0106a1b0 at 004b64c0

void __fastcall
thunk_FUN_0106a1b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x808) = param_1;
  *(undefined4 *)(unaff_ESI + 0x810) = param_3;
  *(undefined4 *)(unaff_ESI + 0x80c) = param_2;
  if (in_EAX != unaff_ESI + 0x814) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(undefined4 *)(unaff_ESI + 0x824) = param_4;
  *(undefined4 *)(unaff_ESI + 0x828) = param_5;
  *(undefined4 *)(unaff_ESI + 0x82c) = param_6;
  *(undefined4 *)(unaff_ESI + 0x830) = param_7;
  *(undefined4 *)(unaff_ESI + 0x838) = 0;
  return;
}

