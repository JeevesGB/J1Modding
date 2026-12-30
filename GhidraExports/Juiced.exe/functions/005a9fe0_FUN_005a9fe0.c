// FUN_005a9fe0 at 005a9fe0

void FUN_005a9fe0(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  piVar2 = *(int **)(unaff_EDI + 0x5c);
  if (piVar2 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *(int *)(*piVar2 + 0x34);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 8) != 0) {
          *(undefined4 *)(*piVar2 + 0x58) = 1;
        }
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0x3f800000;
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(unaff_EDI + 0x60));
  }
  return;
}

