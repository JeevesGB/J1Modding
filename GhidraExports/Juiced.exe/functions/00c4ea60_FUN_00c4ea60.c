// FUN_00c4ea60 at 00c4ea60

undefined4 FUN_00c4ea60(int param_1,void *param_2)

{
  undefined1 local_414 [8];
  undefined4 local_40c;
  undefined4 local_408;
  undefined1 local_404 [1024];
  
  local_408 = 8;
  if (param_1 == 0) {
    local_40c = 2;
  }
  else {
    FUN_00c55fb0(local_404,param_1);
    local_40c = FUN_00c47e10(4,local_404,0x400,local_414,&local_408);
    if (param_2 != (void *)0x0) {
      _memcpy(param_2,local_414,4);
    }
  }
  return local_40c;
}

