// FUN_00614651 at 00614651

int FUN_00614651(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (param_3 < 0) {
      param_1 = -param_3;
    }
    else {
      iVar1 = FUN_00614337(param_3,&param_1);
      if (iVar1 < 0) {
        return 0;
      }
    }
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
    param_1 = FUN_006141e9(param_3,1);
    if (param_1 == 0) {
      return 0;
    }
  }
  return -param_1;
}

