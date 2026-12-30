// FUN_00c4e9b0 at 00c4e9b0

undefined4 FUN_00c4e9b0(int param_1,int param_2,undefined4 param_3,void *param_4)

{
  undefined1 local_81c [8];
  undefined4 local_814;
  undefined4 local_810;
  undefined1 local_80c [1024];
  undefined1 local_40c [1024];
  undefined4 local_c;
  
  local_810 = 8;
  if ((param_1 == 0) || (param_2 == 0)) {
    local_814 = 2;
  }
  else {
    FUN_00c55fb0(local_80c,param_1);
    FUN_00c55fb0(local_40c,param_2);
    local_c = param_3;
    local_814 = FUN_00c47e10(3,local_80c,0x804,local_81c,&local_810);
    if (param_4 != (void *)0x0) {
      _memcpy(param_4,local_81c,4);
    }
  }
  return local_814;
}

