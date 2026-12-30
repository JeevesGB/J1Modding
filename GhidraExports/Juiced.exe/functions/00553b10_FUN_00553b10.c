// FUN_00553b10 at 00553b10

void FUN_00553b10(undefined4 param_1,int param_2)

{
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  if (param_2 != 0) {
    unaff_EDI[1] = &DAT_006fe600;
    unaff_EDI[0x2f] = &PTR_FUN_006ee1bc;
    unaff_EDI[0x30] = 1;
  }
  FUN_00533f10(5,0);
  *unaff_EDI = &PTR_LAB_006f74ec;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f9138;
  *unaff_EDI = &PTR_FUN_006f9140;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f913c;
  unaff_EDI[0x2a] = *unaff_EBX;
  unaff_EDI[0x2b] = unaff_EBX[1];
  unaff_EDI[0x2c] = unaff_EBX[2];
  unaff_EDI[0x2d] = unaff_EBX[3];
  unaff_EDI[0x2e] = 0;
  return;
}

