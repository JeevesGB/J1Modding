// FUN_00b7e920 at 00b7e920

bool FUN_00b7e920(undefined4 param_1)

{
  bool bVar1;
  char local_10c [260];
  int local_8;
  
  _sprintf(local_10c,s______s_0103463c,param_1);
  local_8 = (*DAT_0104d57e)(local_10c,0,0,0,0,0,0);
  bVar1 = local_8 != -1;
  if (bVar1) {
    (*DAT_0104d586)(local_8);
  }
  return !bVar1;
}

