// FUN_005a3fc0 at 005a3fc0

void FUN_005a3fc0(void)

{
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  int local_10 [4];
  
  FUN_00409370();
  if (local_10 == unaff_ESI) {
    if (local_10[0] != 0) {
      FUN_0059ade0();
    }
    FUN_005a4770(unaff_ESI + 5,unaff_ESI[5]);
    unaff_ESI[4] = 0;
    for (iVar1 = *(int *)(unaff_EDI + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
      unaff_ESI[4] = unaff_ESI[4] + *(int *)(iVar1 + 0xc);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

