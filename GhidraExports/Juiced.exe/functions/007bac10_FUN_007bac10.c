// FUN_007bac10 at 007bac10

void FUN_007bac10(void *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 local_8;
  
  sVar1 = _strlen(param_2);
  if (sVar1 < 9) {
    local_8 = _strlen(param_2);
  }
  else {
    local_8 = 8;
  }
  _memcmp(param_1,param_2,local_8);
  return;
}

