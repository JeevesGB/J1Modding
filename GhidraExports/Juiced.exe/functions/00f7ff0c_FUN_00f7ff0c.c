// FUN_00f7ff0c at 00f7ff0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f7ff0c(int *param_1)

{
  int iVar1;
  
  FUN_00f7fecc();
  FUN_00f8064c();
  iVar1 = param_1[1];
  FUN_00f7feec();
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x14))(1);
    }
  }
  else if (iVar1 == 1) {
    (**(code **)(*_DAT_10014834 + 8))();
  }
  return iVar1;
}

