// FUN_005b9f00 at 005b9f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005b9f00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  if (DAT_0075e858 == 0) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xc,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      DAT_0075e858 = 0;
    }
    else {
      DAT_0075e858 = FUN_005b9d20(iVar2);
    }
  }
  switch(param_1) {
  case 0:
  case 3:
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xbc,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 != 0) {
      param_1 = FUN_005bd940(1);
      goto switchD_005b9f82_default;
    }
    break;
  case 1:
  case 2:
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xc0,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 != 0) {
      param_1 = FUN_005be120(1);
      goto switchD_005b9f82_default;
    }
    break;
  default:
    goto switchD_005b9f82_default;
  }
  param_1 = 0;
switchD_005b9f82_default:
  iVar2 = *(int *)(DAT_0075e85c + 4);
  piVar3 = (int *)FUN_004eea60(0xc);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = param_1;
  }
  puVar1 = *(undefined4 **)(iVar2 + 4);
  *piVar3 = iVar2;
  piVar3[1] = (int)puVar1;
  *puVar1 = piVar3;
  *(int **)(iVar2 + 4) = piVar3;
  piVar3 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + param_1 + 8);
  *piVar3 = *piVar3 + 1;
  _DAT_0075e860 = _DAT_0075e860 + 1;
  return param_1;
}

