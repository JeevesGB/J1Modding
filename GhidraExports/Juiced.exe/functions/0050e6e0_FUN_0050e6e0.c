// FUN_0050e6e0 at 0050e6e0

void FUN_0050e6e0(void)

{
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006f65ec;
  if (unaff_EDI[0x18] != 0) {
    FUN_0059ade0();
    unaff_EDI[0x18] = 0;
  }
  if (unaff_EDI[0x17a4] != 0) {
    thunk_FUN_00419ca3();
    unaff_EDI[0x17a4] = 0;
  }
  if (unaff_EDI[0x17] != 0) {
    thunk_FUN_00419ca3();
    unaff_EDI[0x17] = 0;
  }
  FUN_0050ca70();
  return;
}

