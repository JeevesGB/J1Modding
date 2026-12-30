// FUN_005bf830 at 005bf830

undefined4 __fastcall FUN_005bf830(uint param_1)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  
  uVar3 = param_1 % *(uint *)(in_EAX + 0x1c);
  iVar1 = *(int *)(in_EAX + 0x18) + uVar3 * 0x2c;
  if (param_1 != *(uint *)(*(int *)(in_EAX + 0x18) + uVar3 * 0x2c)) {
    return 4;
  }
  if (uVar3 == 0) {
    return 3;
  }
  if (*(int **)(iVar1 + 8) == (int *)0x0) {
    return 1;
  }
  piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x2c))();
  (**(code **)(*piVar2 + 0x28))(*(undefined4 *)(iVar1 + 0xc));
  *(undefined4 *)(iVar1 + 0x1c) = 3;
  return 0;
}

