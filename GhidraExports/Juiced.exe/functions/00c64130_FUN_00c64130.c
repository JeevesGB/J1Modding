// FUN_00c64130 at 00c64130

char * FUN_00c64130(undefined4 param_1,undefined1 *param_2)

{
  char *_Str2;
  int iVar1;
  undefined4 extraout_var;
  char *local_88;
  undefined1 local_84 [128];
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  local_88 = (char *)FUN_00c641d0(param_1,0);
  if (local_88 != (char *)0x0) {
    _Str2 = (char *)FUN_00c2faa0(&DAT_0103d274,local_84,0x80,extraout_var);
    iVar1 = _strcmp(local_88,_Str2);
    if (iVar1 == 0) {
      if (param_2 != (undefined1 *)0x0) {
        *param_2 = 1;
      }
      local_88 = (char *)FUN_00c641d0(param_1,1);
    }
  }
  return local_88;
}

