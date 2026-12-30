// FUN_00c47800 at 00c47800

undefined4 FUN_00c47800(void)

{
  int iVar1;
  undefined1 local_40c [1028];
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00c478e0();
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_00c47b30();
  if (iVar1 == 0) {
    iVar1 = FUN_00c47a30();
    if (iVar1 != 0) {
      iVar1 = FUN_00c47be0();
      if (iVar1 == 0) {
        return 4;
      }
      local_8 = 2;
    }
  }
  else {
    iVar1 = FUN_00c47b50();
    if (iVar1 != 1) {
      if (iVar1 == 0) {
        return 1;
      }
      return 8;
    }
    iVar1 = FUN_00c47be0();
    if (iVar1 == 0) {
      return 4;
    }
    local_8 = 2;
  }
  iVar1 = FUN_00c47910(local_40c);
  if (iVar1 == 0) {
    local_8 = 5;
  }
  else {
    iVar1 = FUN_00c47ce0(local_40c);
    if (iVar1 == 0) {
      local_8 = 6;
    }
    else {
      iVar1 = FUN_00c47b30();
      if (iVar1 == 0) {
        local_8 = 6;
      }
    }
  }
  return local_8;
}

