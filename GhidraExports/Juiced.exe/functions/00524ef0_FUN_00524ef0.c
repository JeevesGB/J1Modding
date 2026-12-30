// FUN_00524ef0 at 00524ef0

void FUN_00524ef0(void)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = thunk_FUN_01059db0(*(int *)(unaff_ESI + 4) + 4);
  if (iVar1 != 0) {
    FUN_0059ade0();
  }
  *(int *)(unaff_ESI + 8) = *(int *)(unaff_ESI + 8) + -1;
  return;
}

