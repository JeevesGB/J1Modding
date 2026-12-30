// FUN_00ccb8b0 at 00ccb8b0

void FUN_00ccb8b0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *local_11c;
  undefined4 local_118;
  char local_114 [263];
  char local_d;
  char *local_c;
  char *local_8;
  
  pcVar1 = param_1;
  _memset(local_114,0,0x100);
  local_11c = local_114;
  local_d = '\0';
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    cVar2 = FUN_00ccb880(*param_1);
    if ((cVar2 != ' ') || (local_d != ' ')) {
      iVar3 = _tolower((int)cVar2);
      *local_11c = (char)iVar3;
      local_11c = local_11c + 1;
    }
    local_d = cVar2;
  }
  for (local_c = local_114; *local_c == ' '; local_c = local_c + 1) {
  }
  local_118 = _strlen(local_114);
  for (local_8 = local_114 + (local_118 - 1); (*local_8 == ' ' && (local_114 <= local_8));
      local_8 = local_8 + -1) {
    *local_8 = '\0';
  }
  FUN_00c55fb0(pcVar1,local_c);
  return;
}

