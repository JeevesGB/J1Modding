// FUN_005186f0 at 005186f0

void FUN_005186f0(int param_1,int param_2)

{
  int *piVar1;
  int unaff_EBX;
  int *unaff_EDI;
  
  if (param_2 != 0) {
    *unaff_EDI = (int)&DAT_006f6860;
    unaff_EDI[7] = (int)&PTR_FUN_006ee1bc;
    unaff_EDI[8] = 1;
  }
  *(undefined ***)((int)unaff_EDI + *(int *)(*unaff_EDI + 4)) = &PTR_LAB_006f6868;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  thunk_FUN_01060f30();
  unaff_EDI[5] = param_1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  unaff_EDI[6] = unaff_EBX;
  piVar1 = (int *)(*(int *)(*(int *)(unaff_EBX + 4) + 4) + 8 + unaff_EBX);
  *piVar1 = *piVar1 + 1;
  return;
}

