// FUN_005beee0 at 005beee0

undefined4 __thiscall FUN_005beee0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0xc) + param_2 * 4) + 0x4c))(param_3);
  iVar2 = (**(code **)(*piVar1 + 0x30))();
  if (iVar2 != 0) {
    return 4;
  }
  uVar3 = (**(code **)(*piVar1 + 0xb8))(param_3);
  return uVar3;
}

