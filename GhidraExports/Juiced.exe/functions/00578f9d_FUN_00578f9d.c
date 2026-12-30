// FUN_00578f9d at 00578f9d

void FUN_00578f9d(void)

{
  int iVar1;
  int *unaff_EBP;
  void *unaff_EDI;
  bool in_ZF;
  
  if ((!in_ZF) && (*(int *)((int)unaff_EDI + 500) != 0)) {
    FUN_005766f0();
  }
  _free(*(void **)((int)unaff_EDI + 0x47c));
  *(undefined4 *)((int)unaff_EDI + 0x47c) = 0;
  FUN_0057e020(*(undefined4 *)((int)unaff_EDI + 0x444));
  iVar1 = *unaff_EBP;
  if (*(int *)(iVar1 + 0x480) != 0) {
    FUN_0056d5c0();
    *(undefined4 *)(iVar1 + 0x480) = 0;
  }
  _free(unaff_EDI);
  *unaff_EBP = 0;
  return;
}

