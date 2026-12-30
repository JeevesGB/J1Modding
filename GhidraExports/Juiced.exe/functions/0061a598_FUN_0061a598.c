// FUN_0061a598 at 0061a598

undefined4 __thiscall FUN_0061a598(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = FUN_004eea60(0x2c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0061a280();
  }
  if (iVar2 == 0) {
    uVar3 = 0x8007000e;
  }
  else if ((((*(int *)(param_2 + 0x18) == 0) || (*(int *)(*(int *)(param_2 + 0x18) + 4) != 10)) ||
           (iVar1 = *(int *)(param_2 + 0x14), iVar1 == 0)) ||
          (((*(int *)(iVar1 + 4) != 3 || (*(int *)(iVar1 + 0x10) != 9)) ||
           (*(int *)(iVar1 + 0x18) == 0)))) {
    uVar3 = 0x80004005;
    FUN_0061a2d4(1);
  }
  else {
    *(int *)(iVar2 + 0x20) = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_2 + 0x18);
    *(int *)(iVar2 + 0x28) = *(int *)(param_1 + 0x350);
    *(int *)(param_1 + 0x32c) = *(int *)(param_1 + 0x32c) + 1;
    *(int *)(param_1 + 0x350) = iVar2;
  }
  return uVar3;
}

