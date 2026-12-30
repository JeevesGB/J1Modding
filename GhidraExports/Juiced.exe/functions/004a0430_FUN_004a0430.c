// FUN_004a0430 at 004a0430

void FUN_004a0430(void)

{
  undefined4 uVar1;
  int iVar2;
  code *unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_stack_00000014;
  
  do {
    iVar2 = (*unaff_EBX)();
    if (iVar2 != 0) {
      uVar1 = *unaff_EBP;
      *unaff_EBP = *unaff_EDI;
      FUN_004a04b0(unaff_ESI - (int)unaff_EDI >> 2,uVar1,unaff_EBX);
    }
    unaff_EBP = unaff_EBP + 1;
  } while (unaff_EBP < in_stack_00000014);
  FUN_004a0470();
  return;
}

