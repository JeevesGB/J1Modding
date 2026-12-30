// FUN_006a5750 at 006a5750

void FUN_006a5750(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = (int)param_1;
  iVar2 = *(int *)((int)param_1 + 0x44);
  local_8 = 0;
  if (0 < *(int *)((int)param_1 + 0x3c)) {
    param_1 = (undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xc);
    param_4 = param_4 - (int)param_2;
    do {
      (*(code *)*param_1)(iVar1,iVar2,*param_2 + param_3 * 4,
                          *(int *)(param_4 + (int)param_2) + *(int *)(iVar2 + 0xc) * param_5 * 4);
      param_1 = param_1 + 1;
      local_8 = local_8 + 1;
      param_2 = param_2 + 1;
      iVar2 = iVar2 + 0x54;
    } while (local_8 < *(int *)(iVar1 + 0x3c));
  }
  return;
}

