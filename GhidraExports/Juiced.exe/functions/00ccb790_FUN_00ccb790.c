// FUN_00ccb790 at 00ccb790

char FUN_00ccb790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  char local_514 [1024];
  undefined1 local_114 [260];
  int local_10;
  char local_9;
  undefined4 local_8;
  
  local_8 = 0x100;
  local_10 = FUN_00d993e0(param_2,param_3,local_114,&local_8);
  if (local_10 == 0) {
    local_9 = FUN_00ccb6e0(local_114,param_4);
    if (((local_9 != '\0') && (param_5 != 0)) && (0 < param_6)) {
      _sprintf(local_514,s__02d____02d____s_0103fe38,param_2,param_3,param_4);
      FUN_00ccb830(param_5,param_6,local_514);
    }
  }
  else {
    local_9 = '\0';
  }
  return local_9;
}

