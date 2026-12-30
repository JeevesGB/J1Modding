// FUN_00623595 at 00623595

int __thiscall FUN_00623595(int param_1,int *param_2,int *param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *local_c;
  int local_8;
  
  piVar1 = param_3;
  local_c = (int *)0x0;
  piVar7 = param_2;
  local_8 = param_1;
  if ((param_2 != (int *)0x0) && (param_2[1] == 3)) {
    FUN_00622dd1(0,param_2 + 4,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_c,0);
    piVar7 = local_c;
  }
  param_2 = (int *)(param_1 + 0x20);
  if (param_4 == 0) {
    local_c = (int *)0x0;
    if (param_3 != (int *)0x0) {
      if (param_3[1] != 0xd) {
        return 0;
      }
      local_c = (int *)param_3[4];
      param_2 = param_3 + 0xc;
    }
    iVar2 = FUN_0062028c(piVar7,local_c,param_5);
    if (iVar2 == 0) {
      FUN_006205c4(param_2,0,piVar7,local_c,param_5);
      return 0;
    }
    iVar2 = FUN_0061e621(piVar7);
    if ((iVar2 == 0) && (iVar2 = FUN_0061e621(local_c), iVar2 == 0)) {
      param_3 = (int *)0x0;
    }
    else {
      param_3 = (int *)0x1;
    }
  }
  else {
    if (((piVar7 == (int *)0x0) || (piVar7[1] != 9)) || (iVar2 = FUN_0061e6b8(piVar7), iVar2 == 0))
    {
      pcVar9 = "constructors only defined for numeric base types";
      uVar8 = 0xbdd;
      goto LAB_006237a0;
    }
    if ((param_3 != (int *)0x0) && (param_3[1] != 1)) {
      return 0;
    }
    param_3 = (int *)FUN_0061e621(piVar7);
  }
  uVar3 = FUN_0061efd0(piVar1);
  param_3 = (int *)((uint)param_3 | uVar3);
  iVar2 = FUN_005f890c(0x50);
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = FUN_00648d04(0,0,0,0,1,param_2);
  }
  if (iVar6 == 0) {
    return 0;
  }
  if (piVar7 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar7 + 4))();
    *(int *)(iVar6 + 0x10) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))();
    *(int *)(iVar6 + 0x20) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_4 != 0) {
    for (iVar2 = *(int *)(iVar6 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar5 = *(int *)(iVar2 + 8);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xd)) {
        iVar5 = FUN_0061e6b8(*(undefined4 *)(iVar5 + 0x10));
        if (iVar5 == 0) {
          pcVar9 = "cannot convert from \'object type\' to \'numeric type\'";
          uVar8 = 0xbc9;
          param_1 = local_8;
          goto LAB_006237a0;
        }
        if (param_3 == (int *)0x0) {
          param_3 = (int *)FUN_0061e621(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x10));
        }
      }
    }
  }
  if (param_3 != (int *)0x0) {
    FUN_0061e4ff(*(undefined4 *)(iVar6 + 0x10),1);
  }
  if (param_4 != 0) {
    iVar5 = 0;
    for (iVar2 = *(int *)(iVar6 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar4 = *(int *)(iVar2 + 8);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0xd)) {
        iVar4 = FUN_0061e72f(*(undefined4 *)(iVar4 + 0x10));
        iVar5 = iVar5 + iVar4;
      }
    }
    iVar2 = FUN_0061e72f(*(undefined4 *)(iVar6 + 0x10));
    if (iVar5 != iVar2) {
      pcVar9 = "incorrect number of arguments to numeric-type constructor";
      uVar8 = 0xbc6;
      param_1 = local_8;
LAB_006237a0:
      FUN_0061e0cb(param_1,param_2,uVar8,pcVar9);
      return 0;
    }
  }
  FUN_0061f16a(iVar6);
  return iVar6;
}

