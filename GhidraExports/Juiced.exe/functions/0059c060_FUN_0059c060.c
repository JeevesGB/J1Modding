// FUN_0059c060 at 0059c060

void __fastcall FUN_0059c060(short *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_2;
  while (sVar1 != 0) {
    param_2 = param_2 + 1;
    *param_1 = sVar1;
    param_1 = param_1 + 1;
    sVar1 = *param_2;
  }
  *param_1 = 0;
  return;
}

