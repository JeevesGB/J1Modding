// FUN_005bf730 at 005bf730

undefined4 __fastcall FUN_005bf730(int param_1)

{
  int iVar1;
  uint in_EAX;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = in_EAX % *(uint *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x18) + uVar4 * 0x2c;
  if (in_EAX != *(uint *)(*(int *)(param_1 + 0x18) + uVar4 * 0x2c)) {
    uVar2 = FUN_0040156d();
    return uVar2;
  }
  if (uVar4 == 0) {
    return 3;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    return 1;
  }
  FUN_005bf970();
  piVar3 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x2c))();
  (**(code **)(*piVar3 + 0x20))(*(undefined4 *)(iVar1 + 0xc));
  (**(code **)(**(int **)(iVar1 + 8) + 0x3c))(*(undefined4 *)(iVar1 + 0xc));
  (**(code **)(**(int **)(iVar1 + 8) + 0x60))(*(undefined4 *)(iVar1 + 0xc));
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  (**(code **)(**(int **)(iVar1 + 8) + 0x58))(*(undefined4 *)(iVar1 + 0xc),0);
  *(undefined4 *)(iVar1 + 8) = 0;
  return 0;
}

