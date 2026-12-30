// FUN_005b9e30 at 005b9e30

void FUN_005b9e30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  iVar5 = DAT_0075e85c;
  bVar8 = DAT_0075e85c == 0;
  *param_1 = &PTR_FUN_006fd770;
  if (bVar8) {
    *param_1 = &PTR_FUN_006ee1bc;
    return;
  }
  piVar6 = (int *)**(int **)(iVar5 + 4);
  if (piVar6 != *(int **)(iVar5 + 4)) {
    do {
      iVar2 = piVar6[2];
      iVar3 = *(int *)(*(int *)(iVar2 + 4) + 4);
      piVar7 = (int *)(iVar3 + 8 + iVar2);
      *piVar7 = *piVar7 + -1;
      puVar1 = (undefined4 *)(iVar3 + 4 + iVar2);
      uVar4 = puVar1[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar1)(0);
          iVar5 = DAT_0075e85c;
        }
        else {
          (**(code **)*puVar1)(1);
          iVar5 = DAT_0075e85c;
        }
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(iVar5 + 4));
  }
  piVar7 = (int *)**(int **)(iVar5 + 4);
  piVar6 = (int *)(iVar5 + 4);
  if (piVar7 != *(int **)(iVar5 + 4)) {
    do {
      piVar7 = (int *)*piVar7;
      FUN_0059ade0();
    } while (piVar7 != (int *)*piVar6);
  }
  *(int *)*piVar6 = *piVar6;
  *(int *)(*piVar6 + 4) = *piVar6;
  if (*piVar6 != 0) {
    FUN_0059ade0();
  }
  FUN_0059ade0();
  DAT_0075e85c = 0;
  DAT_0075e858 = 0;
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

