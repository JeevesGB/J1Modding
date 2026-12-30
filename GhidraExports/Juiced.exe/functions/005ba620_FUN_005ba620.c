// FUN_005ba620 at 005ba620

uint __thiscall FUN_005ba620(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 8) + uVar3 * 4) + 0x18))();
      iVar2 = FUN_005cbe06(param_2,uVar1);
      if (iVar2 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  return 0xffffffff;
}

