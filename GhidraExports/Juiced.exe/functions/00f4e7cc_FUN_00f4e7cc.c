// FUN_00f4e7cc at 00f4e7cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4e7cc(undefined4 param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 local_118;
  char local_114 [263];
  char local_d;
  char *local_c;
  char *local_8;
  
  local_118 = param_2;
  _memset(local_114,0,0x100);
  (*thunk_FUN_00511b11)(param_1,local_114,0x100);
  local_c = local_114;
  sVar1 = _strlen(local_114);
  local_8 = local_114 + (sVar1 - 1);
  while( true ) {
    iVar2 = _isspace((int)*local_c);
    if (iVar2 == 0) break;
    local_c = local_c + 1;
  }
  while( true ) {
    iVar2 = _isspace((int)*local_8);
    if (iVar2 == 0) break;
    local_8 = local_8 + -1;
  }
  local_8[1] = '\0';
  local_d = '\0';
  iVar2 = __strnicmp(local_c,(char *)0x41d5d0,3);
  if (iVar2 == 0) {
    local_d = '\x01';
  }
  sVar1 = _strlen(local_c);
  if ((sVar1 != 0) && (local_d == '\0')) {
    _sprintf((char *)(local_118 + 0x22c),"k",local_118 + 0x22c,local_c);
  }
  return 1;
}

