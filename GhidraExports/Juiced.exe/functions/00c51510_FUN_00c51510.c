// FUN_00c51510 at 00c51510

size_t FUN_00c51510(char *param_1,undefined4 param_2,void *param_3,char param_4)

{
  int iVar1;
  size_t local_810;
  undefined1 local_80c [8];
  undefined1 local_804 [2048];
  
  iVar1 = _toupper((int)*param_1);
  *param_1 = (char)iVar1;
  local_810 = FUN_00c52ed0(param_1,param_2,local_80c);
  if (-1 < (int)local_810) {
    if (param_4 == '\x01') {
      local_810 = 8;
      _memcpy(param_3,local_80c,8);
    }
    else if (param_4 == '\x02') {
      local_810 = local_810 - 8;
      _memcpy(param_3,local_804,local_810);
    }
    else {
      _memcpy(param_3,local_80c,local_810);
    }
  }
  return local_810;
}

