// FUN_01066350 at 01066350

void FUN_01066350(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x30) == -1) {
    FUN_005aa0c0(&DAT_0075f3b0);
  }
  else {
    FUN_005aa070(*(int *)(unaff_ESI + 0x30) * 0x40 + *(int *)(unaff_ESI + 0x10));
  }
  if (*(int *)(unaff_ESI + 0x34) == -1) {
    FUN_005aa0c0(&DAT_0075f3b0);
    return;
  }
  FUN_005aa070(*(int *)(unaff_ESI + 0x34) * 0x40 + *(int *)(unaff_ESI + 0x20));
  return;
}

