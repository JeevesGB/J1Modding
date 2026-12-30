// FUN_00614601 at 00614601

int FUN_00614601(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0x18) <= param_3) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  }
  else {
    if (param_2 < 0) {
      param_1 = -param_2;
    }
    else {
      iVar1 = FUN_00614337(param_2,&param_1);
      if (iVar1 < 0) {
        return 0;
      }
    }
    iVar1 = FUN_00611125(param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return -iVar1;
}

