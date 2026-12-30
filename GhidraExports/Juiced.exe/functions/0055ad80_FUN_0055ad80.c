// FUN_0055ad80 at 0055ad80

void FUN_0055ad80(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x48) == 0) {
    return;
  }
  uVar2 = 0;
  if (*(int *)(unaff_EDI + 0x28) != 0) {
    do {
      if (*(int *)(*(int *)(unaff_EDI + 0x48) + uVar2 * 4) != 0) {
        piVar1 = *(int **)(*(int *)(unaff_EDI + 0x48) + uVar2 * 4);
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(unaff_EDI + 0x28));
  }
  FUN_0041d13b();
  return;
}

