// FUN_005c9bf0 at 005c9bf0

void FUN_005c9bf0(int param_1)

{
  int unaff_EBX;
  undefined4 *unaff_EDI;
  
  if (param_1 != 0) {
    unaff_EDI[1] = &DAT_006fe620;
    unaff_EDI[0xb] = &PTR_FUN_006ee1bc;
    unaff_EDI[0xc] = 1;
  }
  *(undefined ***)((int)unaff_EDI + *(int *)(unaff_EDI[1] + 4) + 4) = &PTR_LAB_006f92c0;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  thunk_FUN_01060f30();
  unaff_EDI[6] = 0;
  unaff_EDI[8] = 0;
  *unaff_EDI = &PTR_FUN_006fe62c;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006fe630;
  *unaff_EDI = &PTR_FUN_006fe62c;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006fe628;
  unaff_EDI[7] = unaff_EBX;
  *(int *)(unaff_EBX + 4) = *(int *)(unaff_EBX + 4) + 1;
  return;
}

