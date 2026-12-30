// FUN_00514b60 at 00514b60

void FUN_00514b60(void)

{
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x40) = *unaff_ESI;
  *(undefined4 *)(unaff_EDI + 0x44) = unaff_ESI[1];
  *(undefined4 *)(unaff_EDI + 0x48) = unaff_ESI[2];
  *(undefined4 *)(unaff_EDI + 0x4c) = unaff_ESI[3];
  FUN_00408acf();
  return;
}

