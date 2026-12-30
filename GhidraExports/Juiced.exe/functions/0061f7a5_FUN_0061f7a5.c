// FUN_0061f7a5 at 0061f7a5

int __thiscall FUN_0061f7a5(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0061e18e(param_1,0,0,"internal error: scope missing");
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x14);
    iVar3 = iVar1 + 0x10;
    for (iVar2 = FUN_0061e3c2(iVar3,*(int *)(param_1 + 0x10)); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0xc)) {
      if ((*(int *)(*(int *)(iVar2 + 8) + 0x2c) == 0) &&
         ((*(int *)(param_2 + 0x10) != 2 || (*(int *)(*(int *)(iVar2 + 8) + 0x10) != 2)))) {
        if ((param_3 != 0) && (iVar2 = FUN_006483a8(param_2,*(undefined4 *)(iVar2 + 8)), iVar2 != 0)
           ) {
          return 0;
        }
        uVar6 = *(undefined4 *)(iVar1 + 0x18);
        pcVar5 = "redefinition of \'%s\'";
        uVar4 = 0xbbb;
        goto LAB_0061f830;
      }
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if ((((iVar2 == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 0x10) != 3)) ||
        (*(int *)(iVar2 + 0x10) != 2)) || (iVar2 = FUN_0061e3c2(iVar3,iVar2), iVar2 == 0)) {
      iVar1 = FUN_005f890c(0x14);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = FUN_00648421(0,0,"Stmts");
      }
      if (iVar2 != 0) {
        iVar1 = FUN_006483c9(param_2);
        *(int *)(iVar2 + 8) = iVar1;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14);
          *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x20);
          *(undefined4 *)(*(int *)(iVar2 + 8) + 0x24) = *(undefined4 *)(param_1 + 0x4c);
          *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x24);
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18);
          *(int *)(*(int *)(param_1 + 0x10) + 0x18) = iVar2;
          iVar1 = FUN_0061e28f(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar2 + 8));
          if (-1 < iVar1) {
            return 0;
          }
          return iVar1;
        }
      }
      iVar1 = -0x7ff8fff2;
    }
    else {
      uVar6 = *(undefined4 *)(iVar1 + 0x18);
      pcVar5 = "redefinition of formal parameter \'%s\'";
      uVar4 = 0xbdc;
LAB_0061f830:
      FUN_0061e0cb(param_1,iVar3,uVar4,pcVar5,uVar6);
      iVar1 = -0x7fffbffb;
    }
  }
  return iVar1;
}

