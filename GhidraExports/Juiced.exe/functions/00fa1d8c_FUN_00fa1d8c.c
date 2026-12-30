// FUN_00fa1d8c at 00fa1d8c

undefined4 FUN_00fa1d8c(void *param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xf < local_8) {
      return 0;
    }
    iVar1 = _memcmp((void *)(local_8 * 8 + 0x41bc20),param_1,8);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}

