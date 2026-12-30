// FUN_006146b1 at 006146b1

int FUN_006146b1(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  else {
    iVar1 = FUN_00614337(param_2,&param_2);
    if (iVar1 < 0) {
      return 0;
    }
  }
  iVar1 = FUN_00613dff(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  return -iVar1;
}

