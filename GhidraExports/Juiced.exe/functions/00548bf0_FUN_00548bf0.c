// FUN_00548bf0 at 00548bf0

void FUN_00548bf0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_EDI;
  
  piVar2 = &DAT_0075e198;
  iVar1 = DAT_0075e198;
  while (iVar1 != 0) {
    if (*(int *)(*piVar2 + 0x48) != 0) {
      FUN_0059ad40("Doing an uncreateAll\n");
      FUN_00548a30(*piVar2,unaff_EDI,0);
    }
    piVar2 = (int *)(*piVar2 + 0x30);
    iVar1 = *piVar2;
  }
  return;
}

