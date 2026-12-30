// FUN_0041feeb at 0041feeb

void FUN_0041feeb(void)

{
  int unaff_EBX;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    *(undefined4 *)(unaff_ESI + 0x10) = 1;
    FUN_00511670(*(undefined4 *)(unaff_EBX + 0x14));
    return;
  }
  FUN_00511670(*(undefined4 *)(unaff_EBX + 0x14));
  return;
}

