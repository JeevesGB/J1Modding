// FUN_00458ad0 at 00458ad0

void FUN_00458ad0(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) != *(int *)(unaff_ESI + 0x18) + -0x10) {
    if (*(int *)(unaff_ESI + 0x10) != 0) {
      FUN_00429e20();
    }
    *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + 0x10;
    return;
  }
  FUN_00458cc0();
  return;
}

