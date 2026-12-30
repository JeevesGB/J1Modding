// FUN_0063b540 at 0063b540

int FUN_0063b540(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  if ((int)param_2 < 0) {
    param_2 = ~param_2;
  }
  else {
    param_2 = FUN_0063a839(param_2,1,0);
    if (param_2 == 0) {
      return -0x7789f794;
    }
  }
  if ((param_4 != 0xffffffff) && (param_4 < *(uint *)(param_2 + 0xc))) {
    return -0x7789f794;
  }
  if (*(int *)(param_1 + 0x3c) == 3) {
    iVar1 = FUN_00635881(~param_2,param_3,param_4);
    return iVar1;
  }
  iVar1 = FUN_00630b9a(param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_0062f0b9(param_2);
    return iVar1;
  }
  return iVar1;
}

