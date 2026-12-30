// FUN_00b80f20 at 00b80f20

undefined4 FUN_00b80f20(int param_1)

{
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 1;
    }
    if (*(char *)(param_1 + local_8) != (&DAT_01034f58)[*(byte *)(param_1 + local_8)]) break;
    local_8 = local_8 + 1;
  }
  return 0;
}

