// FUN_005bf3d0 at 005bf3d0

undefined4 FUN_005bf3d0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint in_EAX;
  undefined4 uVar2;
  int unaff_EDI;
  
  uVar1 = *(uint *)(unaff_EDI + 0x1c);
  uVar2 = (**(code **)(**(int **)(*(int *)(unaff_EDI + 0xc) + param_1 * 4) + 0x4c))(param_2);
  *(undefined4 *)(*(int *)(unaff_EDI + 0x18) + 8 + (in_EAX % uVar1) * 0x2c) = uVar2;
  return 0;
}

