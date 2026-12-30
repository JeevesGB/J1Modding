// thunk_FUN_010598b0 at 004e94f0

void thunk_FUN_010598b0(void)

{
  undefined4 in_EAX;
  int iVar1;
  int unaff_ESI;
  
  iVar1 = thunk_FUN_0105de20(in_EAX);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0xf0) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iVar1 + 0xf0) + 0x430), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 0x170) = *(undefined1 *)(unaff_ESI + 8);
  }
  return;
}

