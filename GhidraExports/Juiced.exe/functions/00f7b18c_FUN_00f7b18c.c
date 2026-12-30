// FUN_00f7b18c at 00f7b18c

undefined4 __fastcall FUN_00f7b18c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_00f7ddbc(param_1);
    if (iVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00f7f62c(local_8);
    _free((void *)*puVar2);
    puVar2 = (undefined4 *)FUN_00f7f66c(local_8);
    _free((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  FUN_00f7f56c();
  return 0;
}

