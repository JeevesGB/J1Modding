// FUN_00c2e450 at 00c2e450

int FUN_00c2e450(int param_1,ushort param_2,int param_3,uint param_4,int param_5,int param_6,
                int *param_7)

{
  int iVar1;
  undefined4 local_10;
  
  local_10 = 0;
  if ((int)((param_2 - 1) - param_5) < 0) {
    param_3 = -1;
  }
  else if (*(uint *)(param_1 + ((param_2 - 1) - param_5) * 4) < param_4) {
    param_3 = -1;
  }
  else {
    for (; *(uint *)(param_1 + local_10 * 4) <= param_4; local_10 = local_10 + 1) {
    }
    if (local_10 + -1 + param_5 < (int)(uint)param_2) {
      iVar1 = *(int *)(param_1 + -4 + (local_10 + param_5) * 4);
      *param_7 = ((*(int *)(param_1 + local_10 * 4) + param_3 * 9) - param_6) / param_3;
      param_3 = (int)(iVar1 - param_4) / param_3;
    }
    else {
      param_3 = -1;
    }
  }
  return param_3;
}

