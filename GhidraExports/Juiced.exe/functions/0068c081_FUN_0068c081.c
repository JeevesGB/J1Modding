// FUN_0068c081 at 0068c081

void __thiscall FUN_0068c081(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + param_3 * 4);
  if (((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) &
       0x20) == 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
    if (*(int *)(param_1 + 0x24) != 0) {
      *(int *)(*(int *)(param_1 + 0x24) +
              (*(int *)(*(int *)(param_1 + 0x20) + param_2 * 4) +
              *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4)) * 4) = param_3;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  if (*(int *)(iVar2 + 0x14) != -1) {
    FUN_0068c00c(param_2,*(int *)(iVar2 + 0x14));
  }
  return;
}

