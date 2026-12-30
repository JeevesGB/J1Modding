// FUN_005245b0 at 005245b0

undefined4 __thiscall FUN_005245b0(int param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((0xffff < param_2) && (iVar4 = *(int *)(param_1 + -0x3fff4 + param_2 * 4), iVar4 != 0)) {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)(iVar2 + iVar4 + 8);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
    *param_4 = *(int *)(param_1 + -0x3fff4 + param_2 * 4);
    return 1;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  iVar4 = param_1;
  FUN_00525210(param_1,uVar3,param_3);
  uVar3 = FUN_005251a0(iVar4,uVar3,param_3);
  if (0xffff < param_2) {
    *(int *)(param_1 + -0x3fff4 + param_2 * 4) = *param_4;
    iVar4 = *param_4;
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)(iVar2 + iVar4 + 8);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  return uVar3;
}

