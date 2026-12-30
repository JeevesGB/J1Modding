// FUN_00b8aaf0 at 00b8aaf0

int __thiscall FUN_00b8aaf0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x1f < local_8) {
      return -1;
    }
    iVar1 = _tolower((int)*(char *)(param_1 + local_8 * 8));
    iVar2 = _tolower((int)param_2);
    if (iVar1 == iVar2) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

