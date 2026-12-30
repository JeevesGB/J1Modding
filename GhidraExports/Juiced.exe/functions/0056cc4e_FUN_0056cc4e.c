// FUN_0056cc4e at 0056cc4e

void FUN_0056cc4e(void)

{
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  
  if ((in_ZF) && (*(short *)(unaff_ESI + 4) == *(short *)(unaff_EDI + 0x624))) {
    *(undefined4 *)(unaff_EDI + 0x620) = 0;
  }
  return;
}

