// FUN_00c3b550 at 00c3b550

undefined4 FUN_00c3b550(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int local_10;
  int local_8;
  
  if (((param_1 != 0) && (0 < param_2)) && (param_3 != 0)) {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      iVar1 = *(int *)(param_1 + local_8 * 4);
      if ((*(uint *)(iVar1 + 0x24) & 0x20) != 0) {
        local_10 = *(int *)(iVar1 + 8);
        if (((local_10 == 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
          local_10 = *(int *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 0xc) <= param_3) &&
           (param_3 < (uint)(*(int *)(iVar1 + 0xc) + local_10))) {
          return 1;
        }
      }
    }
  }
  return 0;
}

