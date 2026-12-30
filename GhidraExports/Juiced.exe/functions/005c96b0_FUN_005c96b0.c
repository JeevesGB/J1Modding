// FUN_005c96b0 at 005c96b0

void FUN_005c96b0(void)

{
  uint uVar1;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006fe5fc;
  if (unaff_EDI[3] != 0) {
    uVar1 = 0;
    if (unaff_EDI[2] != 0) {
      do {
        thunk_FUN_00419ca3();
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)unaff_EDI[2]);
    }
    FUN_0059ade0();
    unaff_EDI[3] = 0;
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

