// FUN_005b3cf0 at 005b3cf0

undefined4 FUN_005b3cf0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_EAX;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar6 = (**(code **)(*(int *)*puVar5 + 4))(0x80,8);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_005b3040(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2,
                         *(undefined4 *)(param_1 + 0xc4));
  }
  if (*(int *)(iVar6 + 0x7c) != 0) {
    *(undefined4 *)(iVar6 + 0x40) = *in_EAX;
    *(undefined4 *)(iVar6 + 0x44) = in_EAX[1];
    *(undefined4 *)(iVar6 + 0x48) = in_EAX[2];
    *(undefined4 *)(iVar6 + 0x4c) = in_EAX[3];
    iVar3 = *(int *)(iVar6 + 0x7c);
    *(undefined4 *)(iVar3 + 0x10) = *in_EAX;
    *(undefined4 *)(iVar3 + 0x20) = in_EAX[1];
    *(undefined4 *)(iVar3 + 0x30) = in_EAX[2];
    FUN_00534170();
    piVar2 = *(int **)(param_1 + 0x11c);
    if (piVar2 == *(int **)(param_1 + 0x124)) {
      FUN_00596120(piVar2,&stack0xfffffffc,1,1);
      return *(undefined4 *)(iVar6 + 0x7c);
    }
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar6;
    }
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 4;
    return *(undefined4 *)(iVar6 + 0x7c);
  }
  piVar2 = *(int **)(iVar6 + 0x7c);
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
    *(undefined4 *)(iVar6 + 0x7c) = 0;
  }
  FUN_0059ade0();
  return 0;
}

