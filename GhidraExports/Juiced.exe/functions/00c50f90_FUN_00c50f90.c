// FUN_00c50f90 at 00c50f90

int FUN_00c50f90(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  size_t local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  while( true ) {
    sVar1 = _strlen(param_1);
    sVar2 = _strlen(param_2);
    if (sVar1 < sVar2) {
      local_10 = _strlen(param_1);
    }
    else {
      local_10 = _strlen(param_2);
    }
    if ((int)local_10 <= local_c) break;
    if (param_1[local_c] == param_2[local_c]) {
      local_8 = local_8 + 1;
    }
    local_c = local_c + 1;
  }
  return local_8;
}

