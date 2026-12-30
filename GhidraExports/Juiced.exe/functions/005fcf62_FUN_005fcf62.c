// FUN_005fcf62 at 005fcf62

int __thiscall FUN_005fcf62(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(param_1 + 100);
    if (uVar2 < *(uint *)(param_1 + 0x5c)) {
      *(int *)(param_1 + 0x30) = param_2;
      iVar3 = (**(code **)(*piVar1 + 0x10))
                        (piVar1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                         *(int *)(param_1 + 0x58) + uVar2 * 4,*(uint *)(param_1 + 0x5c) - uVar2);
      if (iVar3 < 0) {
        *(undefined4 *)(param_1 + 0x4c) = 1;
        *(undefined4 *)(param_1 + 0x50) = 1;
      }
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x5c);
      return iVar3;
    }
  }
  return 0;
}

