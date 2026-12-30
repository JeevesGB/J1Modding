// FUN_00f5b97c at 00f5b97c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5b97c(undefined4 param_1,char param_2)

{
  int iVar1;
  size_t sVar2;
  char local_34c [256];
  undefined1 local_24c [320];
  int local_10c;
  undefined4 local_108;
  char local_104 [256];
  
  iVar1 = FUN_00f5e59c(param_1,0x5c);
  if (iVar1 == 0) {
    (*(code *)0x33370019)(local_34c,0x100);
    sVar2 = _strlen(local_34c);
    if (local_34c[sVar2 - 1] == '\\') {
      sVar2 = _strlen(local_34c);
      local_34c[sVar2 - 1] = '\0';
    }
    if (param_2 == '\0') {
      _sprintf(local_104,(char *)0x420ae0,local_34c,param_1);
    }
    else {
      _sprintf(local_104,(char *)FUN_00420ad0,local_34c,param_1);
    }
  }
  else {
    FUN_00f5dd9c(local_104,param_1);
  }
  local_10c = (*FUN_0041d07f)(local_104,local_24c);
  local_108 = 0;
  if (local_10c != -1) {
    local_108 = 1;
    (*FUN_0041d0e5)(local_10c);
  }
  return local_108;
}

