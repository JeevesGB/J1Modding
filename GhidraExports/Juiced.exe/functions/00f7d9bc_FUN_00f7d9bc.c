// FUN_00f7d9bc at 00f7d9bc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00f7d9bc(char *param_1)

{
  int iVar1;
  undefined4 extraout_var;
  undefined1 local_100c [4100];
  int local_8;
  
  local_8 = 0xf7d9c9;
  if (*param_1 == '=') {
    local_8 = FUN_00f7bdfc(param_1);
    if (local_8 < 0) {
      return local_8;
    }
    FUN_00f7bd5c(extraout_var);
    local_8 = FUN_00f7bdfc(local_100c);
    if (local_8 < 0) {
      return local_8;
    }
    iVar1 = FUN_00f7bdfc(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

