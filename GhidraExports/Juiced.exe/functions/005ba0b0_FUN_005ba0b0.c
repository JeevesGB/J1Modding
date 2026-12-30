// FUN_005ba0b0 at 005ba0b0

int * FUN_005ba0b0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(DAT_0075e85c + 4);
  if (piVar3 != *(int **)(DAT_0075e85c + 4)) {
    do {
      piVar1 = (int *)piVar3[2];
      (**(code **)(*piVar1 + 0x20))();
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) {
        return piVar1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(DAT_0075e85c + 4));
  }
  return (int *)0x0;
}

