// FUN_00403e60 at 00403e60

void __cdecl FUN_00403e60(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1;
  while (1 < iVar1 >> 2) {
    FUN_00403af0(param_1,param_2);
    param_2 = param_2 + -4;
    iVar1 = param_2 - (int)param_1;
  }
  return;
}

