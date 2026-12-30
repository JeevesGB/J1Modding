// FUN_00b8c370 at 00b8c370

undefined4 FUN_00b8c370(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *local_220;
  char *local_21c;
  char local_214 [255];
  char acStack_115 [264];
  char local_d;
  char *local_c;
  char *local_8;
  
  FUN_00c55fb0(local_214,param_2,0);
  _memset(acStack_115 + 1,0,0x100);
  local_21c = acStack_115 + 1;
  local_d = '\0';
  for (local_220 = local_214; *local_220 != '\0'; local_220 = local_220 + 1) {
    cVar1 = FUN_00ccb880(CONCAT31((int3)((uint)local_220 >> 8),*local_220));
    if ((cVar1 != ' ') || (local_d != ' ')) {
      iVar2 = _tolower((int)cVar1);
      *local_21c = (char)iVar2;
      local_21c = local_21c + 1;
    }
    local_d = cVar1;
  }
  local_c = acStack_115;
  do {
    local_c = local_c + 1;
  } while (*local_c == ' ');
  sVar3 = _strlen(acStack_115 + 1);
  for (local_8 = acStack_115 + sVar3; (*local_8 == ' ' && (acStack_115 + 1 <= local_8));
      local_8 = local_8 + -1) {
    *local_8 = '\0';
  }
  FUN_00c55fb0(local_214,local_c);
  basic_string<>(local_214);
  return param_1;
}

