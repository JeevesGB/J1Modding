// FUN_00b8a390 at 00b8a390

/* WARNING: Removing unreachable block (ram,0x00b8a3c9) */

undefined4 FUN_00b8a390(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_10 [4];
  byte local_c;
  int local_8;
  
  local_8 = 1;
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_00b8a360(local_10,6);
    local_10[0] = 0x1b;
    if (local_8 != 0) {
      local_c = local_c | 2;
    }
    iVar2 = (*param_1)(param_2,local_10,6,0,0);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

