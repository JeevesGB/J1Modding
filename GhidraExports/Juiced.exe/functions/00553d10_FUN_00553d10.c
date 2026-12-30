// FUN_00553d10 at 00553d10

void FUN_00553d10(undefined4 *param_1,int param_2)

{
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  
  if (param_2 != 0) {
    unaff_EDI[1] = &DAT_006f9148;
    unaff_EDI[0x32] = &PTR_FUN_006ee1bc;
    unaff_EDI[0x33] = 1;
  }
  FUN_00533f10(5,0);
  *unaff_EDI = &PTR_LAB_006f74ec;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f9138;
  *unaff_EDI = &PTR_FUN_006f9154;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f9150;
  unaff_EDI[0x2a] = *param_1;
  unaff_EDI[0x2b] = param_1[1];
  unaff_EDI[0x2c] = param_1[2];
  unaff_EDI[0x2d] = param_1[3];
  unaff_EDI[0x2e] = *unaff_EBX;
  unaff_EDI[0x2f] = unaff_EBX[1];
  unaff_EDI[0x30] = unaff_EBX[2];
  unaff_EDI[0x31] = unaff_EBX[3];
  return;
}

