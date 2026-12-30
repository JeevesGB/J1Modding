// thunk_FUN_0105ca90 at 00426980

void thunk_FUN_0105ca90(void)

{
  byte bVar1;
  int iVar2;
  int unaff_ESI;
  bool bVar3;
  
  iVar2 = *(int *)(SUB_0075dc74 + 0x6c);
  *(undefined4 *)(iVar2 + 0x68) = 1;
  bVar1 = *(byte *)(unaff_ESI + 0x816);
  *(uint *)(iVar2 + 4) = (uint)bVar1;
  if (bVar1 == 6) {
    bVar3 = DAT_0075df6c == 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(uint *)(iVar2 + 0xc) = (uint)bVar3 * 2 + 1;
  }
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(unaff_ESI + 0x81c);
  *(uint *)(unaff_ESI + 0x54) = (uint)*(byte *)(unaff_ESI + 0x814);
  _strncpy((char *)(iVar2 + 0x10),(char *)(unaff_ESI + 0x7cc),0x20);
  *(undefined1 *)(iVar2 + 0x2f) = 0;
  _strncpy((char *)(iVar2 + 0x30),(char *)(unaff_ESI + 0x7ec),0x20);
  *(undefined1 *)(iVar2 + 0x4f) = 0;
  *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(unaff_ESI + 0x80c);
  *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(unaff_ESI + 0x810);
  *(undefined4 *)(unaff_ESI + 0x50) = *(undefined4 *)(unaff_ESI + 0x7c4);
  *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(unaff_ESI + 0x7bc);
  *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x7c0);
  return;
}

