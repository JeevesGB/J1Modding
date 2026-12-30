// FUN_0057ccb0 at 0057ccb0

void FUN_0057ccb0(void)

{
  int unaff_ESI;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(unaff_ESI + 0x478)) {
    do {
      FUN_0057c4d0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(unaff_ESI + 0x478));
  }
  *(undefined4 *)(unaff_ESI + 0x478) = 0;
  return;
}

