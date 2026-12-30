// FUN_00f7e80c at 00f7e80c

int FUN_00f7e80c(void)

{
  int iVar1;
  int local_c;
  
  FUN_00f7f71c();
  local_c = FUN_00f7e8bc(1,0);
  if ((-1 < local_c) && (iVar1 = FUN_00f7cf6c(0x80000000,0x100112f0,0x2001f), iVar1 == 0)) {
    iVar1 = FUN_00f7ce9c(0);
    if ((iVar1 != 0) && (iVar1 != 2)) {
      FUN_00f7ce0c();
      return iVar1;
    }
    local_c = FUN_00f7ce7c(0x10011318);
    if ((local_c != 0) && (local_c != 2)) {
      FUN_00f7ce0c();
      return local_c;
    }
  }
  FUN_00f7ce0c();
  return local_c;
}

