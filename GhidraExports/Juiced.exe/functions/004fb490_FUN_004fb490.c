// FUN_004fb490 at 004fb490

void FUN_004fb490(void)

{
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006f5ed0;
  if (unaff_EDI[4] != 0) {
    FUN_004fbc20(*(undefined4 *)(unaff_EDI[3] + 4));
    *(undefined4 *)(unaff_EDI[3] + 8) = unaff_EDI[3];
    *(undefined4 *)(unaff_EDI[3] + 4) = 0;
    *(undefined4 *)(unaff_EDI[3] + 0xc) = unaff_EDI[3];
    unaff_EDI[4] = 0;
  }
  if (unaff_EDI[3] != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

