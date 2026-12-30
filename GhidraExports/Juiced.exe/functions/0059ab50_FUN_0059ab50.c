// FUN_0059ab50 at 0059ab50

void FUN_0059ab50(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int unaff_EBX;
  int *piVar4;
  
  piVar4 = (int *)**(int **)(unaff_EBX + 4);
  if (piVar4 != *(int **)(unaff_EBX + 4)) {
    do {
      puVar1 = (undefined4 *)piVar4[2];
      piVar2 = (int *)*piVar4;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + -1;
        uVar3 = puVar1[1];
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar1)(0);
          }
          else {
            (**(code **)*puVar1)(1);
          }
        }
        piVar4[2] = 0;
      }
      FUN_0059ade0();
      piVar4 = piVar2;
    } while (piVar2 != (int *)*(int *)(unaff_EBX + 4));
  }
  *(undefined4 *)*(undefined4 *)(unaff_EBX + 4) = *(undefined4 *)(unaff_EBX + 4);
  *(int *)(*(int *)(unaff_EBX + 4) + 4) = *(int *)(unaff_EBX + 4);
  return;
}

