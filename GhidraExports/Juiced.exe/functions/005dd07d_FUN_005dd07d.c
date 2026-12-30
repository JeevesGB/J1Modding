// FUN_005dd07d at 005dd07d

int FUN_005dd07d(uint *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if ((param_1 == (uint *)0x0) || (param_2 == (int *)0x0)) {
    return -0x7789f794;
  }
  if (((*param_1 & 0xffff0000) == 0xfffe0000) || ((*param_1 & 0xffff0000) == 0xffff0000)) {
    iVar1 = FUN_004eea60(0x20);
    if (iVar1 != 0) {
      iVar2 = FUN_00613f9d();
    }
    if (iVar2 == 0) {
      return -0x7ff8fff2;
    }
    iVar1 = FUN_00613fbe(param_1,0);
    if (iVar1 < 0) {
      FUN_005dcf4e(1);
      return iVar1;
    }
  }
  *param_2 = iVar2;
  return 0;
}

