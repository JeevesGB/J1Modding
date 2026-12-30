// FUN_005bf890 at 005bf890

undefined4 __fastcall FUN_005bf890(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  uint uVar4;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  uVar4 = param_1 % *(uint *)(in_EAX + 0x1c);
  iVar1 = *(int *)(in_EAX + 0x18) + uVar4 * 0x2c;
  if (param_1 != *(uint *)(*(int *)(in_EAX + 0x18) + uVar4 * 0x2c)) {
    return 4;
  }
  if (uVar4 == 0) {
    return 3;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    return 1;
  }
  iVar2 = *(int *)(iVar1 + 0x1c);
  piVar3 = (int *)(**(code **)(**(int **)(iVar1 + 8) + 0x2c))();
  (**(code **)(*piVar3 + 0x54))(*(undefined4 *)(iVar1 + 0xc));
  if ((iVar2 == 5) && ((*unaff_EDI == 3 || (*unaff_EDI == 4)))) {
    *unaff_EDI = 5;
  }
  return 0;
}

