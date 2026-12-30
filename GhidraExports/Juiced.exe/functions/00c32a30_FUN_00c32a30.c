// FUN_00c32a30 at 00c32a30

undefined4 FUN_00c32a30(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char local_20 [16];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = FUN_00c339b0(0);
  local_8 = 0;
  if (local_10 != 0) {
    _sprintf(local_20,s______c__0103986c,(int)param_1);
    local_8 = (*DAT_0104d57e)(local_20,0x80000000,3,0,3,0,0);
    if (local_8 == -1) {
      return 0;
    }
  }
  local_c = FUN_00c32900(param_1,local_8,param_2,param_3,param_4);
  if ((local_10 != 0) && (local_8 != 0)) {
    (*DAT_0104d586)(local_8);
  }
  return local_c;
}

