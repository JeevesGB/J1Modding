// FUN_00f7bb2c at 00f7bb2c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00f7bb2c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char local_100c [4096];
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  local_c = FUN_00f7c03c(param_2,&local_8);
  if (-1 < local_c) {
    *param_1 = local_8;
    while( true ) {
      if ((*(char *)*param_1 == '\0') || (local_c = FUN_00f7bdfc(local_100c), local_c < 0))
      goto LAB_00f7bcce;
      iVar2 = FUN_00f7bd0c(local_100c);
      if (iVar2 == 0) break;
      local_c = FUN_00f7bdfc(local_100c);
      if (local_c < 0) goto LAB_00f7bcce;
      if (local_100c[0] != '{') {
        local_c = FUN_00f7bcec(0x20d);
        goto LAB_00f7bcce;
      }
      if (param_3 == 0) {
        local_c = FUN_00f7c5ac(local_100c,iVar2,0,0);
        if (local_c < 0) goto LAB_00f7bcce;
      }
      else {
        uVar1 = *param_1;
        local_c = FUN_00f7c5ac(local_100c,iVar2,param_3,0);
        if (local_c < 0) {
          *param_1 = uVar1;
          FUN_00f7c5ac(local_100c,iVar2,0,0);
          goto LAB_00f7bcce;
        }
      }
      FUN_00f7bd5c();
    }
    local_c = FUN_00f7bcec(0x20c);
LAB_00f7bcce:
    (*_DAT_100111a8)(local_8);
  }
  return local_c;
}

