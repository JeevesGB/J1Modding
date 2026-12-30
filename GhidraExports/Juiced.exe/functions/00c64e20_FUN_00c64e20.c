// FUN_00c64e20 at 00c64e20

int FUN_00c64e20(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,wchar_t *param_4)

{
  int iVar1;
  wchar_t *pwVar2;
  int local_c;
  wchar_t *local_8;
  
  local_c = 0;
  local_8 = param_3;
  iVar1 = FUN_00c59d68(param_1,0);
  FUN_00d9ff7a(param_4,&DAT_0103d2cc);
  while (pwVar2 = _wcsstr(local_8,param_1), pwVar2 != (wchar_t *)0x0) {
    *pwVar2 = L'\0';
    _wcscat(param_4,local_8);
    _wcscat(param_4,param_2);
    local_8 = pwVar2 + iVar1;
    local_c = local_c + 1;
  }
  _wcscat(param_4,local_8);
  return local_c;
}

