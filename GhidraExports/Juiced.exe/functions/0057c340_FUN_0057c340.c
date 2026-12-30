// FUN_0057c340 at 0057c340

void FUN_0057c340(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar1 = **(int **)(unaff_EDI + 4);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(unaff_EDI + 4) + 8) * iVar3 +
                      *(int *)(*(int *)(unaff_EDI + 4) + 0x14));
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(unaff_EDI + 0x5cc);
      *(int *)(unaff_EDI + 0x5cc) = iVar2;
    } while (iVar3 < iVar1);
  }
  FUN_0056d720();
  FUN_0057c300();
  return;
}

