// FUN_00671df7 at 00671df7

undefined4 __thiscall FUN_00671df7(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if ((((*(int *)(iVar3 + 8) == -1) ||
       (iVar2 = FUN_00671df7(*(int *)(iVar3 + 8),param_3), -1 < iVar2)) &&
      (iVar2 = FUN_00671afe(iVar3), -1 < iVar2)) &&
     (iVar3 = FUN_00687f11(*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 4), -1 < iVar3)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x10c) + param_3 * 4);
    *piVar1 = *piVar1 + 1;
    return 0;
  }
  return 0x8007000e;
}

