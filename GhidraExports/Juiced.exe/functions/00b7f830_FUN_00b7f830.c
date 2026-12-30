// FUN_00b7f830 at 00b7f830

int * FUN_00b7f830(void)

{
  int iVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = operator_new(0x51c);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    uVar2 = extraout_var;
    _memset(local_8,0,0x51c);
    FUN_00b80190(&local_8);
    iVar1 = FUN_00d99510(uVar2);
    *local_8 = iVar1 + -1;
  }
  return local_8;
}

