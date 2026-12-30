// FUN_0049ae10 at 0049ae10

/* WARNING: Removing unreachable block (ram,0x0049ae86) */

void FUN_0049ae10(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  int iVar5;
  
  piVar2 = *(int **)(unaff_ESI + 0xc);
  if (piVar2 != (int *)0x0) {
    iVar5 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar5 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar4 = (undefined4 *)(iVar5 + (int)piVar2);
    uVar3 = puVar4[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  iVar5 = *(int *)(unaff_ESI + 0x150);
  *(undefined4 *)(unaff_ESI + 8) = 0;
  if (iVar5 != *(int *)(unaff_ESI + 0x154)) {
    do {
      FUN_0059ade0();
      iVar5 = iVar5 + 4;
    } while (iVar5 != *(int *)(unaff_ESI + 0x154));
  }
  *(undefined4 *)(unaff_ESI + 0x154) = *(undefined4 *)(unaff_ESI + 0x150);
  if (*(int *)(unaff_ESI + 0x150) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

