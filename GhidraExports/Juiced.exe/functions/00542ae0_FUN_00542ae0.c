// FUN_00542ae0 at 00542ae0

void FUN_00542ae0(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int unaff_EDI;
  
  uVar3 = 0;
  if (*(int *)(unaff_EDI + 8) - *(int *)(unaff_EDI + 4) >> 2 != 0) {
    do {
      piVar1 = (int *)**(int **)(*(int *)(unaff_EDI + 4) + uVar3 * 4);
      if ((piVar1[3] != 0) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x30))(piVar2);
        piVar1[3] = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_EDI + 8) - *(int *)(unaff_EDI + 4) >> 2));
  }
  return;
}

