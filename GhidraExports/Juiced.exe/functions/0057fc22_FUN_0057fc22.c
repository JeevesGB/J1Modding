// FUN_0057fc22 at 0057fc22

void FUN_0057fc22(void)

{
  int unaff_ESI;
  void *unaff_EDI;
  
  shutdown(*(SOCKET *)(unaff_ESI + 4),2);
  closesocket(*(SOCKET *)(unaff_ESI + 4));
  _free(*(void **)(unaff_ESI + 0x18));
  *(undefined4 *)(unaff_ESI + 0x18) = 0;
  _free(*(void **)(unaff_ESI + 8));
  *(undefined4 *)(unaff_ESI + 8) = 0;
  _free(*(void **)((int)unaff_EDI + 4));
  *(undefined4 *)((int)unaff_EDI + 4) = 0;
  _free(unaff_EDI);
  return;
}

