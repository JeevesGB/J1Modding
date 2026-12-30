// FUN_005aeea0 at 005aeea0

int FUN_005aeea0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int *unaff_retaddr;
  
  puVar2 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x58,8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005b11b0(param_1,param_2);
  }
  if (param_3 != 0) {
    FUN_005af030();
  }
  if (param_4 == -1) {
    piVar5 = *(int **)(param_1 + 0x120);
    if (piVar5 == *(int **)(param_1 + 0x128)) {
      FUN_00596120(piVar5,&stack0xfffffffc,1,1);
    }
    else {
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar3;
      }
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 4;
    }
    piVar5 = *(int **)(param_1 + 0x130);
    if (piVar5 == *(int **)(param_1 + 0x138)) {
      FUN_00596120(piVar5,&stack0xfffffffc,1,1);
    }
    else {
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar3;
      }
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 4;
    }
  }
  else {
    FUN_005b1000();
  }
  piVar5 = *(int **)(param_1 + 0x108);
  if ((((piVar5 != (int *)0x0) || (piVar5 = *(int **)(param_1 + 0x104), piVar5 != (int *)0x0)) &&
      ((unaff_retaddr[1] - *unaff_retaddr & 0xfffffffeU) != 0)) && (*unaff_retaddr != 0)) {
    iVar4 = (**(code **)(*piVar5 + 8))(*(undefined4 *)(iVar3 + 4));
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (fVar1 + 20.0 <= *(float *)(param_1 + 0x150)) {
      return iVar3;
    }
    *(float *)(param_1 + 0x150) = fVar1 + 20.0;
    return iVar3;
  }
  return iVar3;
}

