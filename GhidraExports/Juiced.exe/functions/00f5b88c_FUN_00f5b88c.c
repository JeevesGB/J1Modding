// FUN_00f5b88c at 00f5b88c

char * FUN_00f5b88c(undefined4 param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 local_110;
  char local_10c [263];
  char local_5;
  
  local_5 = '\0';
  iVar1 = FUN_00f5a64c(0);
  if (iVar1 != 0) {
    local_5 = '\x01';
  }
  iVar1 = FUN_00f5e59c(param_1,0x5c);
  if (iVar1 == 0) {
    (*(code *)0x33370019)(local_10c,0x100);
    sVar2 = _strlen(local_10c);
    if (local_10c[sVar2 - 1] == '\\') {
      sVar2 = _strlen(local_10c);
      local_10c[sVar2 - 1] = '\0';
    }
    if (local_5 == '\0') {
      _sprintf(local_110,&DAT_00420aa8,local_10c,param_1);
    }
    else {
      _sprintf(local_110,&DAT_00420a98,local_10c,param_1);
    }
  }
  else {
    FUN_00f5dd9c(local_110,param_1);
  }
  return local_110;
}

