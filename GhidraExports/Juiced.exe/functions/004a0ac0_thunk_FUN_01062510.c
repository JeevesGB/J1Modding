// thunk_FUN_01062510 at 004a0ac0

/* WARNING: Removing unreachable block (ram,0x01062542) */
/* WARNING: Removing unreachable block (ram,0x0106259c) */

void thunk_FUN_01062510(void)

{
  int unaff_EBX;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(unaff_EBX + 4);
  iVar1 = 3;
  do {
    iVar3 = piVar2[-1];
    if (iVar3 != *piVar2) {
      do {
        FUN_0059ade0();
        iVar3 = iVar3 + 4;
      } while (iVar3 != *piVar2);
    }
    *piVar2 = piVar2[-1];
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = *(int *)(unaff_EBX + 0xf0);
  if (iVar1 != *(int *)(unaff_EBX + 0xf4)) {
    do {
      FUN_0059ade0();
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(unaff_EBX + 0xf4));
  }
  *(undefined4 *)(unaff_EBX + 0xf4) = *(undefined4 *)(unaff_EBX + 0xf0);
  return;
}

