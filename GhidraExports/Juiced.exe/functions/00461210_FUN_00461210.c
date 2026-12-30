// FUN_00461210 at 00461210

void __fastcall FUN_00461210(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  sVar1 = *param_1;
  while (sVar1 != 0) {
    iVar2 = iVar2 + 1;
    sVar1 = param_1[iVar2];
  }
  FUN_00429880(param_1);
  return;
}

