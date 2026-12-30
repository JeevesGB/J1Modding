// thunk_FUN_0105ec50 at 004e9560

void thunk_FUN_0105ec50(void)

{
  int iVar1;
  undefined4 in_EAX;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = thunk_FUN_0105de20(in_EAX);
  iVar1 = SUB_0075dc74;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(unaff_ESI + 8);
    thunk_FUN_01065740(*(undefined4 *)(*(int *)(iVar1 + 0x80) + 0x60));
  }
  return;
}

