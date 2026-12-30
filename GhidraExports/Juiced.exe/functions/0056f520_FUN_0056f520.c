// FUN_0056f520 at 0056f520

void FUN_0056f520(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x10) = 0;
  _free(*(void **)(unaff_ESI + 0x14));
  *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(unaff_ESI + 0xd8);
  *(undefined4 *)(unaff_ESI + 0xd8) = 0;
  _free(*(void **)(unaff_ESI + 0x18));
  *(undefined4 *)(unaff_ESI + 0x18) = 0;
  *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  *(undefined2 *)(unaff_ESI + 0x20) = 0;
  _free(*(void **)(unaff_ESI + 0x24));
  *(undefined4 *)(unaff_ESI + 0x24) = 0;
  shutdown(*(SOCKET *)(unaff_ESI + 0x44),2);
  closesocket(*(SOCKET *)(unaff_ESI + 0x44));
  *(undefined4 *)(unaff_ESI + 0x44) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  **(undefined1 **)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x78) = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  **(undefined1 **)(unaff_ESI + 0x70) = 0;
  *(int *)(unaff_ESI + 0xdc) = *(int *)(unaff_ESI + 0xdc) + 1;
  *(undefined4 *)(unaff_ESI + 0xb0) = 0;
  *(undefined4 *)(unaff_ESI + 0xb4) = 0;
  *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  return;
}

