// FUN_004901d0 at 004901d0

void FUN_004901d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int unaff_EDI;
  int local_8;
  
  puVar2 = *(undefined4 **)(unaff_EDI + 0xe8);
  *(undefined4 *)(unaff_EDI + 0x108) = 0xffffffff;
  if (puVar2 != (undefined4 *)0x0) {
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  piVar6 = (int *)(unaff_EDI + 0x68);
  local_8 = 2;
  do {
    if ((int *)piVar6[-2] != (int *)0x0) {
      (**(code **)(*(int *)piVar6[-2] + 8))(0);
      puVar2 = (undefined4 *)piVar6[-2];
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
      piVar6[-2] = 0;
    }
    if (*piVar6 != 0) {
      FUN_00534220(*(undefined4 *)(*(int *)(unaff_EDI + 8) + (-0x54 - unaff_EDI) + (int)piVar6));
      if (*piVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar6 + 4;
      }
      (**(code **)(**(int **)(*(int *)(unaff_EDI + 8) + 0x434) + 4))(iVar5);
      iVar5 = *piVar6;
      iVar3 = *(int *)(*(int *)(iVar5 + 4) + 4);
      piVar1 = (int *)(iVar3 + 8 + iVar5);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar3 + 4 + iVar5);
      uVar4 = puVar2[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      *piVar6 = 0;
    }
    piVar6 = piVar6 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(int **)(unaff_EDI + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xd0) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xd0);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int **)(unaff_EDI + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xd4) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xd4);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int **)(unaff_EDI + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xd8) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xd8);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int **)(unaff_EDI + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xdc) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xdc);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int **)(unaff_EDI + 0xe0) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xe0) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xe0);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int **)(unaff_EDI + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xe4) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xe4);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  piVar6 = (int *)(unaff_EDI + 0xac);
  iVar5 = 4;
  do {
    if (piVar6[-5] != 0) {
      (**(code **)(*(int *)piVar6[-5] + 8))(0);
      puVar2 = (undefined4 *)piVar6[-5];
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    if (*piVar6 != 0) {
      (**(code **)(*(int *)*piVar6 + 8))(0);
      puVar2 = (undefined4 *)*piVar6;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    if (piVar6[-0xb] != 0) {
      (**(code **)(*(int *)piVar6[-0xb] + 8))(0);
      puVar2 = (undefined4 *)piVar6[-0xb];
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(int **)(unaff_EDI + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xcc) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xcc);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int **)(unaff_EDI + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0xa8) + 8))(0);
    puVar2 = *(undefined4 **)(unaff_EDI + 0xa8);
    piVar6 = puVar2 + 2;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return;
}

