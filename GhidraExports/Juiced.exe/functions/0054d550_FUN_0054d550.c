// FUN_0054d550 at 0054d550

void FUN_0054d550(void)

{
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006f8fe0;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f8fdc;
  if (unaff_EDI[0x34] != 0) {
    thunk_FUN_00419ca3();
    unaff_EDI[0x34] = 0;
  }
  FUN_00530800();
  unaff_EDI[0x35] = &PTR_FUN_006ee1bc;
  return;
}

