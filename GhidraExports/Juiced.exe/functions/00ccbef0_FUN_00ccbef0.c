// FUN_00ccbef0 at 00ccbef0

long FUN_00ccbef0(undefined4 param_1,undefined4 param_2)

{
  long local_4c;
  int local_48;
  char local_44 [64];
  
  local_4c = 0;
  local_48 = 0x40;
  FUN_00d993e0(param_2,3,local_44,&local_48);
  if (0 < local_48) {
    local_4c = _atol(local_44);
  }
  return local_4c;
}

