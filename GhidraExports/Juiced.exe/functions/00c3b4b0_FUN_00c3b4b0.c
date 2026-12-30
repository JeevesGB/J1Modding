// FUN_00c3b4b0 at 00c3b4b0

uint FUN_00c3b4b0(int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  if ((param_2 != 0) && (0 < param_3)) {
    for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
      iVar1 = *(int *)(param_2 + local_8 * 4);
      if ((*(uint *)(iVar1 + 0x14) <= param_4) &&
         (param_4 <= (uint)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)))) {
        if (param_1 == 1) {
          local_c = param_4;
        }
        else {
          local_c = (param_4 - *(int *)(iVar1 + 0x14)) + *(int *)(iVar1 + 0xc);
        }
        if (param_5 != (int *)0x0) {
          *param_5 = local_8;
          return local_c;
        }
        return local_c;
      }
    }
  }
  return 0;
}

