// FUN_005a9f60 at 005a9f60

void FUN_005a9f60(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  piVar2 = *(int **)(unaff_ESI + 0x5c);
  if (piVar2 != *(int **)(unaff_ESI + 0x60)) {
    do {
      iVar1 = *(int *)(*piVar2 + 0x34);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == 0)) {
        *(undefined4 *)(iVar1 + 8) = 1;
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(unaff_ESI + 0x60));
  }
  return;
}

