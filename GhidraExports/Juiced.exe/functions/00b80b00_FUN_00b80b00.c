// FUN_00b80b00 at 00b80b00

undefined4 FUN_00b80b00(void *param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xf < local_8) {
      return 0;
    }
    iVar1 = _memcmp(&PTR_DAT_00f919a8 + local_8 * 2,param_1,8);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}

