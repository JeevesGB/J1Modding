// FUN_004e9520 at 004e9520

void FUN_004e9520(void)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = thunk_FUN_0105de20(0xffffffff);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(unaff_ESI + 8);
  }
  return;
}

