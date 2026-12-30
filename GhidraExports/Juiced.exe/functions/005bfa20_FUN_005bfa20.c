// FUN_005bfa20 at 005bfa20

undefined4 __thiscall FUN_005bfa20(uint param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  uVar3 = param_1 % *(uint *)(unaff_EDI + 0x1c);
  iVar1 = *(int *)(unaff_EDI + 0x18) + uVar3 * 0x2c;
  if (param_1 != *(uint *)(*(int *)(unaff_EDI + 0x18) + uVar3 * 0x2c)) {
    return 4;
  }
  if (uVar3 == 0) {
    return 3;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    return 1;
  }
  *(float *)(*(int *)(*(int *)(iVar1 + 8) + 0x34) + *(int *)(iVar1 + 0xc) * 4) = param_2;
  piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x2c))();
  (**(code **)(*piVar2 + 0x3c))(*(undefined4 *)(iVar1 + 0xc),param_2 * *(float *)(unaff_EDI + 0x20))
  ;
  *(undefined4 *)(iVar1 + 0x10) = unaff_ESI;
  *(undefined4 *)(iVar1 + 0x14) = unaff_ESI;
  return 0;
}

