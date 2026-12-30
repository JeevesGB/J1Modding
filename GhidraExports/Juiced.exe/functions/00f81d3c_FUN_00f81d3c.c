// FUN_00f81d3c at 00f81d3c

undefined4
FUN_00f81d3c(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,wchar_t *param_5,
            size_t param_6)

{
  undefined4 local_8;
  
  local_8 = 0x80070057;
  if (param_3 != 1) {
    if (param_3 == 2) {
      return 0;
    }
    if (param_3 != 5) {
      return 0x80070057;
    }
  }
  if (param_2 == 0) {
    if ((param_3 & 5) == 5) {
      _wcsncpy(param_5,(wchar_t *)0x100117f8,param_6);
      param_5[param_6 - 1] = L'\0';
    }
    else {
      _strncpy((char *)param_5,(char *)0x10011824,param_6);
      *(undefined1 *)((int)param_5 + (param_6 - 1)) = 0;
    }
    local_8 = 0;
  }
  return local_8;
}

