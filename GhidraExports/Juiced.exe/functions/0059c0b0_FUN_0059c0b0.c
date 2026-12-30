// FUN_0059c0b0 at 0059c0b0

void __fastcall FUN_0059c0b0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  if (*param_2 == '\0') {
    param_1[iVar2] = '\0';
    return;
  }
  thunk_FUN_0059c0d0();
  return;
}

