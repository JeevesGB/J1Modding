// FUN_005c14d0 at 005c14d0

undefined4 __thiscall FUN_005c14d0(uint param_1,undefined4 param_2,undefined4 param_3)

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
  if (*(int *)(iVar1 + 8) == 0) {
    return 1;
  }
  piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x2c))();
  (**(code **)(*piVar2 + 0x84))(*(undefined4 *)(iVar1 + 0xc),param_2,param_3);
  return 0;
}

