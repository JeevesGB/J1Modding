// FUN_004c2670 at 004c2670

void FUN_004c2670(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  
  piVar3 = *(int **)(unaff_EBX + 0x5c);
  if (piVar3 != *(int **)(unaff_EBX + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,&DAT_006f40ac);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  piVar3 = *(int **)(unaff_EBX + 0x5c);
  if (piVar3 != *(int **)(unaff_EBX + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005cbe06(iVar1 + 0x38,"CrewInfoBG");
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EBX + 0x60));
  }
  return;
}

