// FUN_00b89000 at 00b89000

uint FUN_00b89000(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_8;
  byte local_6;
  
  _memset(local_10,0,0xc);
  local_10[0] = 1;
  local_e = param_1;
  local_8 = param_2;
  iVar1 = FUN_00b88ee0(local_10);
  if (iVar1 == 1) {
    uVar2 = (uint)local_6;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

