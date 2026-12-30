// FUN_00559260 at 00559260

void __fastcall FUN_00559260(int param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  *(undefined ***)(param_1 + -0x30) = &PTR_LAB_006f926c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = &PTR_LAB_006f9268;
  if (*(int *)(param_1 + -8) != 0) {
    pcVar7 = *(char **)(param_1 + -4);
    pcVar1 = pcVar7 + 1;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    if (pcVar7 != pcVar1) {
      FUN_0055a300();
    }
    piVar4 = *(int **)(param_1 + -8);
    iVar5 = *(int *)(*piVar4 + 4);
    piVar2 = (int *)(iVar5 + 4 + (int)piVar4);
    *piVar2 = *piVar2 + -1;
    puVar8 = (undefined4 *)(iVar5 + (int)piVar4);
    uVar6 = puVar8[1];
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (**(code **)*puVar8)(0);
        *(undefined4 *)(param_1 + -8) = 0;
        FUN_0059ade0();
        return;
      }
      (**(code **)*puVar8)(1);
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_0059ade0();
  return;
}

