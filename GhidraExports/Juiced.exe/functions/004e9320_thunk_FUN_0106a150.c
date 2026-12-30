// thunk_FUN_0106a150 at 004e9320

void thunk_FUN_0106a150(void)

{
  undefined4 in_EAX;
  int iVar1;
  int unaff_ESI;
  
  iVar1 = thunk_FUN_0105de20(in_EAX);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(unaff_ESI + 8);
  }
  return;
}

