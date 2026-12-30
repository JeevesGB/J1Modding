// FUN_0056de80 at 0056de80

char * __fastcall FUN_0056de80(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (*param_1 == '\\') {
      *param_1 = '/';
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return pcVar2;
}

