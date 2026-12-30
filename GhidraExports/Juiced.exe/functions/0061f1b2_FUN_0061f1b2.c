// FUN_0061f1b2 at 0061f1b2

int FUN_0061f1b2(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_005f890c(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00648c41();
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = (**(code **)(*param_1 + 4))();
      *(int *)(iVar1 + 0x14) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_005f890c(0x14);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00648421(iVar1,0,"Stmts");
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}

