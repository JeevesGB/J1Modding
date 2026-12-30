// FUN_00534170 at 00534170

void __fastcall FUN_00534170(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x88) = 1;
  piVar3 = (int *)**(int **)(param_1 + 0x84);
  if (piVar3 != *(int **)(param_1 + 0x84)) {
    do {
      if (piVar3[2] == 0) {
        piVar1 = (int *)piVar3[1];
        iVar2 = *piVar3;
        *piVar1 = iVar2;
        *(int **)(iVar2 + 4) = piVar1;
        FUN_0059ade0();
        return;
      }
      FUN_00534170();
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x84));
  }
  return;
}

