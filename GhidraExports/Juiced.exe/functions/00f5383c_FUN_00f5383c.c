// FUN_00f5383c at 00f5383c

bool __thiscall FUN_00f5383c(char *param_1,char *param_2)

{
  size_t _MaxCount;
  int iVar1;
  
  _MaxCount = _strlen(param_1);
  iVar1 = __strnicmp(param_1,param_2,_MaxCount);
  return iVar1 < 0;
}

