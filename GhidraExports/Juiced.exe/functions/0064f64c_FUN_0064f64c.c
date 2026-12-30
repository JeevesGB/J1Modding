// FUN_0064f64c at 0064f64c

void __thiscall FUN_0064f64c(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4);
  *(undefined4 *)(iVar2 + 0x48) = param_3;
  iVar3 = *(int *)(iVar3 + 0x20);
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + (*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0xc) * 4) * 4);
    if (*piVar1 != -1) {
      *(int *)(iVar2 + 0x4c) = *piVar1;
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 0x50) = param_2;
    }
    *piVar1 = param_2;
  }
  if (*(int *)(iVar2 + 0x14) != -1) {
    FUN_0064f5ee(*(int *)(iVar2 + 0x14),param_3);
  }
  return;
}

