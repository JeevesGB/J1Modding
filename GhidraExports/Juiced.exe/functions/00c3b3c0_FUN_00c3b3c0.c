// FUN_00c3b3c0 at 00c3b3c0

uint FUN_00c3b3c0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int local_14;
  int local_8;
  
  if (((param_2 == 0) || (param_3 < 1)) || (param_4 == 0)) {
    param_4 = 0;
  }
  else {
    iVar1 = FUN_00c3b350(param_2,param_3);
    if (iVar1 < 0) {
      param_4 = 0;
    }
    else if (*(uint *)(*(int *)(param_2 + iVar1 * 4) + 0xc) <= param_4) {
      for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
        iVar1 = *(int *)(param_2 + local_8 * 4);
        local_14 = *(int *)(iVar1 + 8);
        if (((local_14 == 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
          local_14 = *(int *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 0xc) <= param_4) &&
           (param_4 < (uint)(*(int *)(iVar1 + 0xc) + local_14))) {
          if (param_1 == 1) {
            return param_4;
          }
          return (*(int *)(iVar1 + 0x14) + param_4) - *(int *)(iVar1 + 0xc);
        }
      }
      param_4 = 0;
    }
  }
  return param_4;
}

