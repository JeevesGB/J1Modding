// FUN_0064bc7d at 0064bc7d

void __thiscall FUN_0064bc7d(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x14);
  uVar2 = 0;
  if (iVar1 != -1) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x14);
      uVar2 = uVar2 + 1;
    } while (iVar1 != -1);
    if (*param_3 < uVar2) {
      *param_3 = uVar2;
    }
  }
  return;
}

