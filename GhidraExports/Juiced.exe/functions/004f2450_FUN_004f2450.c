// FUN_004f2450 at 004f2450

void __fastcall FUN_004f2450(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004f2f60();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      if ((DAT_0075e030 < 0x96) && (*(uint *)(param_1 + 0x2dc) < 0x23)) {
        if (DAT_0075e030 * 0x9c != -0x769240) {
          FUN_004f9190();
        }
        FUN_004f30c0();
        DAT_0075e030 = DAT_0075e030 + 1;
        *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + 1;
        return;
      }
    }
    else if (((*(int *)(iVar1 + 0x38) == 1) && (DAT_0075e034 < 0x96)) &&
            (*(uint *)(param_1 + 0x2e4) < 0x23)) {
      if (DAT_0075e034 * 0x98 != -0x76eda8) {
        FUN_004f7500();
      }
      FUN_004f30c0();
      DAT_0075e034 = DAT_0075e034 + 1;
      *(int *)(param_1 + 0x2e4) = *(int *)(param_1 + 0x2e4) + 1;
    }
  }
  return;
}

