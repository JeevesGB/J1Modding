// FUN_006a8954 at 006a8954

void FUN_006a8954(void)

{
  int iVar1;
  int unaff_ESI;
  
  scan_tree(unaff_ESI);
  scan_tree(unaff_ESI);
  FUN_006a876c(unaff_ESI + 0xb28);
  iVar1 = 0x12;
  do {
    if (*(short *)(unaff_ESI + 0xa76 + (uint)(byte)(&DAT_006e62d4)[iVar1] * 4) != 0) break;
    iVar1 = iVar1 + -1;
  } while (2 < iVar1);
  *(int *)(unaff_ESI + 0x16a0) = *(int *)(unaff_ESI + 0x16a0) + iVar1 * 3 + 0x11;
  return;
}

