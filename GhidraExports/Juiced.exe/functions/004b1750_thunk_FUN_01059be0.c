// thunk_FUN_01059be0 at 004b1750

void thunk_FUN_01059be0(int param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  
  *(int *)(unaff_ESI + 8) = unaff_EDI;
  if (*(int *)(unaff_ESI + 0x18) == 0) {
    *(undefined4 *)(unaff_ESI + 0x14) = 3;
    if (param_1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x80) = 1;
      *(undefined4 *)(unaff_ESI + 0x10) = 0;
    }
    else {
      *(undefined4 *)(unaff_ESI + 0x10) = 2;
    }
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x10) = 1;
    *(undefined4 *)(unaff_ESI + 0x14) = 0xd;
  }
  FUN_004b17b0(unaff_EDI);
  *(undefined4 *)(unaff_ESI + 0x5c + unaff_EDI * 4) = 1;
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  return;
}

