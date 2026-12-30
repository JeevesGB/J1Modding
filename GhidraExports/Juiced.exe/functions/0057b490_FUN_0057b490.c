// FUN_0057b490 at 0057b490

void FUN_0057b490(void)

{
  void *unaff_EDI;
  
  FUN_005789d0();
  shutdown(*(SOCKET *)((int)unaff_EDI + 8),2);
  closesocket(*(SOCKET *)((int)unaff_EDI + 8));
  _free(*(void **)((int)unaff_EDI + 0x18));
  *(undefined4 *)((int)unaff_EDI + 0x18) = 0;
  _free(*(void **)((int)unaff_EDI + 0x28));
  *(undefined4 *)((int)unaff_EDI + 0x28) = 0;
  if (*(int *)((int)unaff_EDI + 0x38) != 0) {
    FUN_0056d5c0();
    *(undefined4 *)((int)unaff_EDI + 0x38) = 0;
  }
  _free(unaff_EDI);
  return;
}

