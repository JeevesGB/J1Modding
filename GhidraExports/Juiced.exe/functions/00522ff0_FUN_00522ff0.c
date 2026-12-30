// FUN_00522ff0 at 00522ff0

void __fastcall FUN_00522ff0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  for (pcVar2 = param_1;
      (((cVar1 = *pcVar2, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\r')) &&
      ((cVar1 != '\n' && (cVar1 != '\0')))); pcVar2 = pcVar2 + 1) {
  }
  cVar1 = *pcVar2;
  *pcVar2 = '\0';
  FUN_005cbe06(param_1,"FALSE");
  *pcVar2 = cVar1;
  return;
}

