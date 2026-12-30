// FUN_00f9f58c at 00f9f58c

undefined4 FUN_00f9f58c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_8 = (*(code *)0x1c78300)(0,0,0x408de0,param_1,0,0);
  if (local_8 == 0) {
    local_14 = 0;
  }
  else {
    iVar1 = (*(code *)0xc9851824)(local_8,10000);
    iVar2 = (*(code *)0x4c8bffff)(local_8,&local_c);
    if (iVar2 != 0) {
      if ((iVar1 == 0) && (local_c == 1)) {
        local_18 = 1;
      }
      else {
        local_18 = 0;
      }
      local_14 = local_18;
    }
    (*(code *)0xe80574c9)(local_8);
  }
  return local_14;
}

