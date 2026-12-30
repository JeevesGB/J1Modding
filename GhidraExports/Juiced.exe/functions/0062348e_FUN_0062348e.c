// FUN_0062348e at 0062348e

int __thiscall FUN_0062348e(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  if (((param_2 != 0) && (*(int *)(param_2 + 4) == 3)) &&
     ((param_2 = param_2 + 0x10, iVar4 = param_3, param_3 != 0 ||
      (iVar1 = FUN_00622dd1(1,param_2,0,0,*(undefined4 *)(param_1 + 0x10),1,&local_8,0),
      iVar4 = local_8, iVar1 == 0)))) {
    iVar1 = FUN_005f890c(0x50);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00648d04(0,0,0,0,1,param_2);
    }
    if (iVar1 != 0) {
      if (*(int *)(iVar4 + 0x24) == 0) {
        iVar2 = FUN_005f890c(0x40);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00648ebb(6,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),param_2
                              );
        }
      }
      else {
        iVar2 = (**(code **)(**(int **)(iVar4 + 0x24) + 4))();
      }
      *(int *)(iVar1 + 0x20) = iVar2;
      if (iVar2 != 0) {
        uVar3 = FUN_006483c9(*(undefined4 *)(iVar4 + 0x20));
        *(undefined4 *)(iVar1 + 0x10) = uVar3;
        if (param_3 != 0) {
          FUN_0061e4ff(uVar3,0);
        }
        iVar4 = FUN_005f890c(0x14);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00648421(*(undefined4 *)(iVar1 + 0x20),0,"Value");
        }
        if (iVar4 != 0) {
          *(int *)(iVar1 + 0x20) = iVar4;
          FUN_0061f16a(iVar1);
          return iVar1;
        }
      }
    }
  }
  return 0;
}

