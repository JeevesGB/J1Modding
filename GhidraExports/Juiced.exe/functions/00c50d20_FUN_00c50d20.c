// FUN_00c50d20 at 00c50d20

float10 FUN_00c50d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  size_t sVar2;
  size_t sVar3;
  uint local_418;
  int local_410;
  char local_40c [512];
  char local_20c [512];
  int local_c;
  int local_8;
  
  FUN_00c55fb0(local_40c,param_1);
  FUN_00c55fc0(local_40c,param_2);
  FUN_00c55fb0(local_20c,param_3);
  FUN_00c55fc0(local_20c,param_4);
  local_410 = 0;
  local_c = 0;
  while( true ) {
    sVar2 = _strlen(local_40c);
    if ((int)sVar2 <= local_c) break;
    cVar1 = FUN_00c50f30(local_40c[local_c]);
    if (cVar1 != '\0') {
      local_40c[local_410] = cVar1;
      local_410 = local_410 + 1;
    }
    local_c = local_c + 1;
  }
  local_40c[local_410] = '\0';
  local_410 = 0;
  local_c = 0;
  while( true ) {
    sVar2 = _strlen(local_20c);
    if ((int)sVar2 <= local_c) break;
    cVar1 = FUN_00c50f30(local_20c[local_c]);
    if (cVar1 != '\0') {
      local_20c[local_410] = cVar1;
      local_410 = local_410 + 1;
    }
    local_c = local_c + 1;
  }
  local_20c[local_410] = '\0';
  local_8 = FUN_00c50f90(local_40c,local_20c);
  sVar2 = _strlen(local_40c);
  sVar3 = _strlen(local_20c);
  if (sVar2 < sVar3) {
    local_418 = _strlen(local_40c);
  }
  else {
    local_418 = _strlen(local_20c);
  }
  return (float10)local_8 / (float10)local_418;
}

