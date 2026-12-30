// FUN_0056a010 at 0056a010

char * __fastcall FUN_0056a010(char *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  
  if (param_1 != (char *)0x0) {
    DAT_0075a5b0 = param_1;
  }
  pcVar2 = DAT_0075a5b0;
  if (*DAT_0075a5b0 != '\0') {
    do {
      if (*pcVar2 == param_2) break;
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    bVar3 = pcVar2 != DAT_0075a5b0;
    pcVar1 = DAT_0075a5b0;
    DAT_0075a5b0 = pcVar2;
    if (bVar3) goto LAB_0056a048;
  }
  pcVar1 = (char *)0x0;
LAB_0056a048:
  if (*DAT_0075a5b0 != '\0') {
    *DAT_0075a5b0 = '\0';
    DAT_0075a5b0 = DAT_0075a5b0 + 1;
  }
  return pcVar1;
}

