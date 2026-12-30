// FUN_00500210 at 00500210

void FUN_00500210(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 6;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2) / 2;
    while( true ) {
      FUN_004fa0c0();
      FUN_00500270(param_1,iVar1,iVar2);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}

