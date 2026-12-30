// FUN_0055c3a0 at 0055c3a0

void FUN_0055c3a0(void)

{
  int iVar1;
  
  if (DAT_0075e260 != (int *)0x0) {
    (**(code **)(*DAT_0075e260 + 0x2c))();
  }
  if (DAT_0075e258 == 0) {
    iVar1 = FUN_005670c0();
    if (iVar1 == 0) {
      thunk_FUN_0042026c(0);
      DAT_0075e258 = 1;
    }
  }
  else {
    iVar1 = FUN_00566a90();
    if (iVar1 != 0) {
      switch(iVar1) {
      case 1:
      case 2:
      case 3:
      case 5:
      case 7:
        FUN_0059ad40("Failed while processing async stats connection!!! (%d) Retrying...\n",iVar1);
        thunk_FUN_0042026c(0);
        return;
      default:
        return;
      }
    }
    DAT_0075e258 = 0;
  }
  if (DAT_0075e26c == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0055c425. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0075e26c + 0x24))();
  return;
}

