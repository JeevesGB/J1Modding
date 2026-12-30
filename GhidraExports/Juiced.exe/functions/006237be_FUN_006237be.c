// FUN_006237be at 006237be

int __thiscall FUN_006237be(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((((param_2 != 0) && (*(int *)(param_2 + 4) != 0xd)) ||
      ((param_3 != 0 && (*(int *)(param_3 + 4) != 0xd)))) ||
     ((param_4 != 0 && (*(int *)(param_4 + 4) != 0xd)))) {
    return 0;
  }
  local_10 = param_2 + 0x30;
  if (param_2 == 0) {
    local_10 = param_1 + 0x20;
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(param_2 + 0x10);
  }
  if (param_3 == 0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = *(int **)(param_3 + 0x10);
  }
  if (param_4 == 0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = *(int **)(param_4 + 0x10);
  }
  local_20 = local_14;
  local_24 = local_18;
  iVar3 = 0;
  local_8 = param_1;
  iVar1 = FUN_005f890c(0x50);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_00648d04(0,0x18,0,0,1,local_10);
  }
  if (local_c == 0) {
    return 0;
  }
  iVar1 = FUN_0061e6b8(local_1c);
  if (iVar1 == 0) {
    pcVar6 = "conditional must be numeric";
    goto LAB_0062388b;
  }
  piVar4 = (int *)(local_c + 0x10);
  iVar1 = FUN_006209a5(local_14,local_18,&local_20,&local_24,piVar4);
  if (iVar1 < 0) {
    pcVar6 = "type mismatch between conditional values";
    param_1 = local_8;
    goto LAB_0062388b;
  }
  if (*piVar4 == 0) goto LAB_00623946;
  if (*(int *)(*piVar4 + 4) == 9) {
    iVar1 = FUN_005f890c(0x24);
    if (iVar1 != 0) {
      uVar7 = 0x200;
      uVar2 = *(undefined4 *)(*piVar4 + 0x1c);
      uVar5 = *(undefined4 *)(*piVar4 + 0x18);
      goto LAB_0062390a;
    }
LAB_00623916:
    iVar3 = 0;
  }
  else {
    iVar1 = FUN_005f890c(0x24);
    if (iVar1 == 0) goto LAB_00623916;
    uVar7 = 0x200;
    uVar2 = FUN_0061e72f(*piVar4);
    uVar5 = 1;
LAB_0062390a:
    iVar3 = FUN_006489da(2,0,uVar5,uVar2,uVar7);
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = FUN_0062028c(iVar3,local_1c,0);
  if (iVar1 != 0) {
LAB_00623946:
    if (param_2 != 0) {
      iVar1 = FUN_00623595(iVar3,param_2,0,0);
      *(int *)(local_c + 0x20) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = FUN_005f890c(0x50);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00648d04(0,0,0,0,1,local_10);
    }
    *(int *)(local_c + 0x24) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_005f890c(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00648421(0,0,"Types");
    }
    piVar4 = local_20;
    *(int *)(iVar1 + 0x10) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (local_20 != (int *)0x0) {
      uVar2 = (**(code **)(*local_20 + 4))();
      *(undefined4 *)(*(int *)(iVar1 + 0x10) + 8) = uVar2;
      if (*(int *)(*(int *)(iVar1 + 0x10) + 8) == 0) {
        return 0;
      }
    }
    iVar3 = FUN_005f890c(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00648421(0,0,"Value");
    }
    *(int *)(iVar1 + 0x20) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (param_3 != 0) {
      if ((local_14 == piVar4) || (iVar3 = FUN_0061e7bd(local_14,piVar4), iVar3 != 0)) {
        uVar2 = FUN_006483c9(param_3);
      }
      else {
        uVar2 = FUN_00623595(piVar4,param_3,0,0);
      }
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 8) = uVar2;
      if (*(int *)(*(int *)(iVar1 + 0x20) + 8) == 0) {
        return 0;
      }
    }
    iVar3 = FUN_005f890c(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00648421(0,0,"Types");
    }
    piVar4 = local_24;
    *(int *)(*(int *)(iVar1 + 0x10) + 0xc) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (local_24 != (int *)0x0) {
      uVar2 = (**(code **)(*local_24 + 4))();
      *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x10) + 0xc) + 8) = uVar2;
      if (*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + 0xc) + 8) == 0) {
        return 0;
      }
    }
    iVar3 = FUN_005f890c(0x14);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00648421(0,0,"Value");
    }
    *(int *)(*(int *)(iVar1 + 0x20) + 0xc) = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
    if (param_4 != 0) {
      if ((local_18 == piVar4) || (iVar3 = FUN_0061e7bd(local_18,piVar4), iVar3 != 0)) {
        uVar2 = FUN_006483c9(param_4);
      }
      else {
        uVar2 = FUN_00623595(piVar4,param_4,0,0);
      }
      *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x20) + 0xc) + 8) = uVar2;
      if (*(int *)(*(int *)(*(int *)(iVar1 + 0x20) + 0xc) + 8) == 0) {
        return 0;
      }
    }
    FUN_0061f16a(iVar1);
    FUN_0061f16a(local_c);
    return local_c;
  }
  pcVar6 = "dimension of conditional does not match value";
  param_1 = local_8;
LAB_0062388b:
  FUN_0061e0cb(param_1,local_10,0xbcc,pcVar6);
  return 0;
}

