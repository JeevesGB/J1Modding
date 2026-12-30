// FUN_005426d0 at 005426d0

void FUN_005426d0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBX;
  uint uVar4;
  
  iVar3 = *unaff_EBX;
  uVar4 = 0;
  if (unaff_EBX[1] - iVar3 >> 2 != 0) {
    do {
      piVar1 = (int *)**(int **)(iVar3 + uVar4 * 4);
      if ((piVar1[4] != 0) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x30))(piVar2);
        piVar1[4] = 0;
      }
      iVar3 = *unaff_EBX;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(unaff_EBX[1] - iVar3 >> 2));
  }
  return;
}

