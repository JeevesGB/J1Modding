// FUN_00f9fdbc at 00f9fdbc

int * FUN_00f9fdbc(void)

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
    FUN_00fa052c(&local_8);
    iVar1 = FUN_00fa04ac(uVar2);
    *local_8 = iVar1 + -1;
  }
  return local_8;
}

