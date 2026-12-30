// FUN_0045b566 at 0045b566

void FUN_0045b566(void)

{
  int iVar1;
  int *unaff_EDI;
  
  unaff_EDI[2] = 1;
  iVar1 = FUN_005a9910();
  *unaff_EDI = iVar1;
  (**(code **)(**(int **)(iVar1 + 200) + 0x18))();
  (**(code **)(**(int **)(*unaff_EDI + 200) + 0x1c))(0x4a989680);
  FUN_005b4200(*unaff_EDI);
  iVar1 = *unaff_EDI;
  *(undefined4 *)(iVar1 + 0x1ac) = 0xbfc00000;
  *(undefined4 *)(iVar1 + 0x1b0) = 0xbe19999a;
  unaff_EDI[1] = 0;
  FUN_005b41b0();
  return;
}

