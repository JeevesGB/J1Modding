// FUN_005b9bf0 at 005b9bf0

void FUN_005b9bf0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  bVar4 = DAT_0075e840 == 0;
  *param_1 = &PTR_FUN_006fd76c;
  if (bVar4) {
    *param_1 = &PTR_FUN_006ee1bc;
    return;
  }
  piVar2 = (int *)**(int **)(DAT_0075e854 + 4);
  iVar1 = DAT_0075e854;
  if (piVar2 != *(int **)(DAT_0075e854 + 4)) {
    do {
      if ((undefined4 *)piVar2[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar2[2])(1);
        iVar1 = DAT_0075e854;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(iVar1 + 4));
  }
  piVar2 = (int *)(iVar1 + 4);
  piVar3 = *(int **)*piVar2;
  if (piVar3 != (int *)*piVar2) {
    do {
      piVar3 = (int *)*piVar3;
      FUN_0059ade0();
    } while (piVar3 != (int *)*piVar2);
  }
  *(int *)*piVar2 = *piVar2;
  *(int *)(*piVar2 + 4) = *piVar2;
  if (*piVar2 != 0) {
    FUN_0059ade0();
  }
  FUN_0059ade0();
  DAT_0075e854 = 0;
  DAT_0075e850 = 0;
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

