// FUN_00c30920 at 00c30920

undefined4 FUN_00c30920(undefined4 param_1,char param_2)

{
  int iVar1;
  size_t sVar2;
  char local_34c [256];
  undefined1 local_24c [320];
  int local_10c;
  undefined4 local_108;
  char local_104 [256];
  
  iVar1 = FUN_00c57a50(param_1,0x5c);
  if (iVar1 == 0) {
    (*DAT_0104d6e2)(local_34c,0x100);
    sVar2 = _strlen(local_34c);
    if (local_34c[sVar2 - 1] == '\\') {
      sVar2 = _strlen(local_34c);
      local_34c[sVar2 - 1] = '\0';
    }
    if (param_2 == '\0') {
      _sprintf(local_104,s__s_IOSUBSYS__s_01039328,local_34c,param_1);
    }
    else {
      _sprintf(local_104,s__s_drivers__s_01039318,local_34c,param_1);
    }
  }
  else {
    FUN_00c55fb0(local_104,param_1);
  }
  local_10c = (*DAT_0104d59e)(local_104,local_24c);
  local_108 = 0;
  if (local_10c != -1) {
    local_108 = 1;
    (*DAT_0104d5a2)(local_10c);
  }
  return local_108;
}

