// FUN_0059c040 at 0059c040

void __fastcall FUN_0059c040(short *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *param_1 = (short)cVar1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  *param_1 = 0;
  return;
}

