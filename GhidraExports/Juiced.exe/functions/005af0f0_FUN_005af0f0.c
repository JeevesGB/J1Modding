// FUN_005af0f0 at 005af0f0

int FUN_005af0f0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  char *unaff_retaddr;
  
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x58,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005b11b0(param_3,param_4);
  }
  if ((unaff_retaddr != (char *)0x0) && (*unaff_retaddr != '\0')) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40);
    if (*(int *)(iVar4 + 0x48) != 0) {
      thunk_FUN_00419ca3();
      *(undefined4 *)(iVar4 + 0x48) = 0;
    }
    FUN_005a8920(uVar1,unaff_retaddr,(undefined4 *)(iVar4 + 0x48));
  }
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40);
    if (*(int *)(iVar4 + 0x4c) != 0) {
      thunk_FUN_00419ca3();
      *(undefined4 *)(iVar4 + 0x4c) = 0;
    }
    FUN_005a8920(uVar1,param_1,(undefined4 *)(iVar4 + 0x4c));
  }
  if (param_5 != 0) {
    FUN_005af030();
  }
  if (param_6 == -1) {
    piVar6 = *(int **)(param_1 + 0x120);
    if (piVar6 == *(int **)(param_1 + 0x128)) {
      FUN_00596120(piVar6,&stack0xfffffffc,1,1);
    }
    else {
      if (piVar6 != (int *)0x0) {
        *piVar6 = iVar4;
      }
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 4;
    }
    piVar6 = *(int **)(param_1 + 0x130);
    if (piVar6 == *(int **)(param_1 + 0x138)) {
      FUN_00596120(piVar6,&stack0xfffffffc,1,1);
    }
    else {
      if (piVar6 != (int *)0x0) {
        *piVar6 = iVar4;
      }
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 4;
    }
  }
  else {
    FUN_005b1000();
  }
  piVar6 = *(int **)(param_1 + 0x108);
  if (((piVar6 != (int *)0x0) || (piVar6 = *(int **)(param_1 + 0x104), piVar6 != (int *)0x0)) &&
     (param_2 != 0)) {
    iVar5 = (**(code **)(*piVar6 + 8))(*(undefined4 *)(iVar4 + 4));
    fVar2 = (float)iVar5;
    if (iVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 <= *(float *)(param_1 + 0x150)) {
      return iVar4;
    }
    *(float *)(param_1 + 0x150) = fVar2;
    return iVar4;
  }
  *(float *)(param_1 + 0x150) =
       *(float *)(*(int *)(param_1 + 0x30) + 0x58) * *(float *)(*(int *)(param_1 + 0x30) + 0x50) *
       *(float *)(param_1 + 0x140);
  return iVar4;
}

