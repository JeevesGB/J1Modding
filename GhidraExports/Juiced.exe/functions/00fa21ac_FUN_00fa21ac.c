// FUN_00fa21ac at 00fa21ac

undefined4 FUN_00fa21ac(int param_1)

{
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 1;
    }
    if (*(char *)(param_1 + local_8) != *(char *)(*(byte *)(param_1 + local_8) + 0x416e50)) break;
    local_8 = local_8 + 1;
  }
  return 0;
}

