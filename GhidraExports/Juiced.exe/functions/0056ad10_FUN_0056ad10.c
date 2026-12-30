// FUN_0056ad10 at 0056ad10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056ad10(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int unaff_EBX;
  int unaff_EDI;
  char local_48 [68];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (((0 < unaff_EBX) && (unaff_EBX < 0x42)) && (param_2[unaff_EBX + -1] == '\0')) {
    iVar2 = -(int)param_2;
    do {
      cVar1 = *param_2;
      param_2[(int)(local_48 + iVar2)] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)(param_1 + 0x44);
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_0056abc0((char *)(param_1 + 0x44),local_48,unaff_EBX + -1);
    FUN_0056aaf0(local_48);
    pcVar4 = (char *)(*(int *)(unaff_EDI + 0x800) + unaff_EDI);
    pcVar3 = pcVar4 + 1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(char **)(unaff_EDI + 0x800) = pcVar4 + ((*(int *)(unaff_EDI + 0x800) + 1) - (int)pcVar3);
  }
  return;
}

