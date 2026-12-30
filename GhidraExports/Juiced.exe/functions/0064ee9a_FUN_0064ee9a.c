// FUN_0064ee9a at 0064ee9a

bool __thiscall FUN_0064ee9a(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (param_2 != -1) {
    iVar2 = param_2;
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x14);
      local_8 = local_8 + 1;
    } while (iVar2 != -1);
  }
  if (param_4 != -1) {
    iVar2 = param_4;
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x14);
      uVar3 = uVar3 + 1;
    } while (iVar2 != -1);
  }
  bVar4 = false;
  if (uVar3 < local_8) {
    iVar2 = local_8 - uVar3;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
      param_3 = *(int *)(iVar1 + 0x18);
      local_8 = local_8 - 1;
      iVar2 = iVar2 + -1;
      param_2 = *(int *)(iVar1 + 0x14);
    } while (iVar2 != 0);
    bVar4 = uVar3 < local_8;
  }
  if (!bVar4 && uVar3 != local_8) {
    iVar2 = uVar3 - local_8;
    do {
      iVar2 = iVar2 + -1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_4 * 4);
      param_5 = *(int *)(iVar1 + 0x18);
      param_4 = *(int *)(iVar1 + 0x14);
    } while (iVar2 != 0);
  }
  if (param_2 != param_4) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_4 * 4);
      param_3 = *(int *)(iVar2 + 0x18);
      param_5 = *(int *)(iVar1 + 0x18);
      param_2 = *(int *)(iVar2 + 0x14);
      param_4 = *(int *)(iVar1 + 0x14);
    } while (param_2 != param_4);
  }
  return param_3 != param_5;
}

