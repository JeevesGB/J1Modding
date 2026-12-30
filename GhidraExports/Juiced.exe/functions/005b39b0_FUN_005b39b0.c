// FUN_005b39b0 at 005b39b0

void FUN_005b39b0(byte param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  
  piVar2 = *(int **)(unaff_ESI + 0x7c);
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar3 + (int)piVar2);
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
      }
      else {
        (**(code **)*puVar5)(1);
      }
    }
    *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_0059ade0();
  }
  return;
}

