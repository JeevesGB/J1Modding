// FUN_007bba40 at 007bba40

int FUN_007bba40(char *param_1)

{
  int iVar1;
  int local_c;
  char *local_8;
  
  local_c = 0;
  if (param_1 == (char *)0x0) {
    local_c = 0;
  }
  else {
    for (local_8 = param_1; *local_8 != '\0'; local_8 = local_8 + 1) {
      iVar1 = _tolower((int)*local_8);
      local_c = local_c * 0x1f + iVar1;
    }
  }
  return local_c;
}

