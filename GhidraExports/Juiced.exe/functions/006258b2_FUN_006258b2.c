// FUN_006258b2 at 006258b2

int __thiscall FUN_006258b2(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_2[1] != 0xd) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 4) != 0xd) {
    return 0;
  }
  iVar4 = param_3 + 0x30;
  iVar1 = FUN_005f890c(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648d04(0,0x16,0,0,1,iVar4);
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = param_2[4];
  uVar6 = *(undefined4 *)(param_3 + 0x10);
  if (iVar3 == 0) {
LAB_00625abb:
    pcVar7 = "array expected";
    uVar6 = 0xbcd;
  }
  else {
    if (*(int *)(iVar3 + 4) == 8) {
      if (*(int *)(iVar3 + 0x10) != 0) {
        iVar2 = (**(code **)(**(int **)(iVar3 + 0x10) + 4))();
        *(int *)(iVar1 + 0x10) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar5 = *(uint *)(iVar3 + 0x14);
    }
    else {
      if (*(int *)(iVar3 + 4) != 9) goto LAB_00625abb;
      if (*(int *)(iVar3 + 0x10) == 1) {
        iVar2 = FUN_005f890c(0x24);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_006489da(0,*(undefined4 *)(iVar3 + 0x14),1,1,*(uint *)(iVar3 + 0x20) & 0x200);
        }
        *(int *)(iVar1 + 0x10) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        uVar5 = *(uint *)(iVar3 + 0x1c);
      }
      else {
        if (*(int *)(iVar3 + 0x10) != 2) goto LAB_00625abb;
        iVar2 = FUN_005f890c(0x24);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_006489da(1,*(undefined4 *)(iVar3 + 0x14),1,*(undefined4 *)(iVar3 + 0x1c),
                               *(uint *)(iVar3 + 0x20) & 0x200);
        }
        *(int *)(iVar1 + 0x10) = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
        uVar5 = *(uint *)(iVar3 + 0x18);
      }
    }
    iVar3 = FUN_0061e694(uVar6);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*param_2 + 4))();
      *(int *)(iVar1 + 0x20) = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_0061f04c(param_3);
      if (iVar3 == 0) {
        iVar4 = FUN_006483c9(param_3);
        *(int *)(iVar1 + 0x24) = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
      }
      else {
        iVar3 = FUN_006254b9(param_3,&param_3);
        if (iVar3 < 0) {
          return 0;
        }
        if (uVar5 <= param_3) {
          FUN_0061e0cb(param_1,iVar4,0xbd6,"array index out of bounds");
          param_3 = 0;
        }
        iVar3 = FUN_0061e72f(*(undefined4 *)(iVar1 + 0x10));
        iVar2 = FUN_005f890c(0x40);
        if (iVar2 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00648e51(2,iVar3 * param_3,iVar4);
        }
        *(int *)(iVar1 + 0x24) = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0x17;
      }
      FUN_0061f16a(iVar1);
      return iVar1;
    }
    pcVar7 = "scalar expected";
    uVar6 = 0xbeb;
  }
  FUN_0061e0cb(param_1,iVar4,uVar6,pcVar7);
  return 0;
}

