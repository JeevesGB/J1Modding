// FUN_00551850 at 00551850

void FUN_00551850(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (param_3 != 0) {
    unaff_EDI[1] = &DAT_006f90a4;
    unaff_EDI[0x94] = &PTR_FUN_006ee1bc;
    unaff_EDI[0x95] = 1;
  }
  FUN_00533f10(1,0);
  *unaff_EDI = &PTR_FUN_006f90b0;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = &PTR_LAB_006f90ac;
  unaff_EDI[0x31] = 0;
  unaff_EDI[0x8e] = 0;
  unaff_EDI[0x8b] = 0;
  unaff_EDI[0x89] = 0;
  unaff_EDI[0x8a] = 0;
  unaff_EDI[0x8c] = 0;
  unaff_EDI[0x8d] = 0;
  unaff_EDI[0x88] = 0;
  unaff_EDI[0x5e] = unaff_retaddr;
  unaff_EDI[0x77] = 0x3f800000;
  unaff_EDI[0x86] = 0;
  unaff_EDI[0x85] = 0;
  unaff_EDI[0x84] = 0;
  unaff_EDI[0x80] = 0;
  unaff_EDI[0x81] = unaff_EDI[0x85];
  unaff_EDI[0x82] = unaff_EDI[0x86];
  unaff_EDI[0x83] = unaff_EDI[0x87];
  unaff_EDI[0x7c] = 0;
  unaff_EDI[0x7d] = unaff_EDI[0x81];
  unaff_EDI[0x7e] = unaff_EDI[0x82];
  unaff_EDI[0x7f] = unaff_EDI[0x83];
  unaff_EDI[0x78] = 0;
  unaff_EDI[0x79] = unaff_EDI[0x7d];
  unaff_EDI[0x7a] = unaff_EDI[0x7e];
  unaff_EDI[0x7b] = unaff_EDI[0x7f];
  iVar2 = unaff_EDI[0x31];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2);
    *piVar1 = *piVar1 + 1;
  }
  FUN_00551a60();
  return;
}

