// FUN_0061f297 at 0061f297

int __thiscall FUN_0061f297(undefined4 param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_3 != (int *)0x0) &&
     ((param_3[6] * param_3[5] != 1 || (iVar1 = FUN_0061e6b8(param_3[4]), iVar1 == 0)))) {
    FUN_0061e0cb(param_1,param_3 + 0xc,0xbcb,"float expected");
    return 0;
  }
  iVar1 = FUN_005f890c(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648c41();
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x10) = 3;
  if (param_4 == 0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x10) = 4;
      goto LAB_0061f342;
    }
    if (param_2 == param_5) {
      *(undefined4 *)(iVar1 + 0x10) = 5;
      param_2 = (int *)0x0;
    }
  }
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 4))();
    *(int *)(iVar1 + 0x14) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_0061f342:
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 4))();
    *(int *)(iVar1 + 0x18) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_5 != (int *)0x0) {
    iVar2 = (**(code **)(*param_5 + 4))();
    *(int *)(iVar1 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_4 != 0) {
    iVar2 = FUN_0061f1b2(param_4);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = FUN_006483e2(*(undefined4 *)(iVar1 + 0x1c),iVar2);
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  }
  iVar2 = FUN_005f890c(0x14);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648421(iVar1,0,"Stmts");
  }
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}

