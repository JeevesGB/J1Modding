// FUN_0055f6e0 at 0055f6e0

void __fastcall FUN_0055f6e0(int param_1)

{
  int extraout_EDX;
  
  if (*(int *)(param_1 + 0x11c) != 0) {
    if (DAT_0075a550 != 0xffffffff) {
      closesocket(DAT_0075a550);
      DAT_0075a550 = 0xffffffff;
      DAT_007a3340 = 0;
    }
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  if (DAT_0075a32c == 0) goto LAB_0055f787;
  FUN_0055dec0();
  if (extraout_EDX == 1) {
    if (DAT_0075a32c != 0) {
      if (*(int *)(DAT_0075a32c + 0x108) == 0) {
        FUN_00574b60(&DAT_0075a32c,1);
        FUN_00579030(&DAT_0075a32c);
      }
      goto LAB_0055f767;
    }
  }
  else {
LAB_0055f767:
    if (DAT_0075a32c != 0) {
      FUN_00578f80(&DAT_0075a32c);
    }
  }
  DAT_0075a32c = 0;
LAB_0055f787:
  FUN_0055b640();
  return;
}

