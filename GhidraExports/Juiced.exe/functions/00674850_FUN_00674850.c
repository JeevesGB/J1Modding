// FUN_00674850 at 00674850

void FUN_00674850(int param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_00674750(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_006a1b80(param_1,*(undefined4 *)(param_1 + 4),0x54);
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0059ce60(param_1);
  return;
}

