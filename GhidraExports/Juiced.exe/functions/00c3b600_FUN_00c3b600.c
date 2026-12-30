// FUN_00c3b600 at 00c3b600

uint FUN_00c3b600(int param_1,int param_2)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  local_c = 0x80000000;
  if ((param_1 == 0) || (param_2 < 1)) {
    local_c = 0;
  }
  else {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      iVar1 = *(int *)(param_1 + local_8 * 4);
      if (((*(uint *)(iVar1 + 0x24) & 0x20) != 0) && (*(uint *)(iVar1 + 0xc) < local_c)) {
        local_c = *(uint *)(iVar1 + 0xc);
      }
    }
  }
  return local_c;
}

