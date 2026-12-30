// FUN_00c4eaf0 at 00c4eaf0

undefined4 FUN_00c4eaf0(int param_1,void *param_2)

{
  undefined1 local_414 [4];
  undefined4 local_410;
  undefined1 local_40c [1028];
  undefined4 local_8;
  
  local_8 = 4;
  if (param_1 == 0) {
    local_410 = 2;
  }
  else {
    FUN_00c55fb0(local_40c,param_1);
    _memset(local_414,0,4);
    local_410 = FUN_00c47e10(5,local_40c,0x400,local_414,&local_8);
    if (param_2 != (void *)0x0) {
      _memcpy(param_2,local_414,4);
    }
  }
  return local_410;
}

