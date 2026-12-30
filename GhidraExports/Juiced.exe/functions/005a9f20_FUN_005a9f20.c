// FUN_005a9f20 at 005a9f20

void FUN_005a9f20(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  piVar3 = *(int **)(unaff_EDI + 0x5c);
  if (piVar3 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar1 + 0x58) = 0;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_EDI + 0x60));
  }
  return;
}

