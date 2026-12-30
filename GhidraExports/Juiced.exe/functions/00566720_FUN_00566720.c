// FUN_00566720 at 00566720

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * __thiscall FUN_00566720(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *unaff_EBX;
  char *pcVar4;
  char local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = unaff_EBX + 1;
  do {
    cVar1 = *unaff_EBX;
    unaff_EBX = unaff_EBX + 1;
  } while (cVar1 != '\0');
  pcVar4 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  if ((char *)0x7f < unaff_EBX + (int)(param_1 + ((0x14 - (int)pcVar4) - (int)pcVar2))) {
    pcVar2 = "CD Key or challenge too long";
    pcVar4 = param_2;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *pcVar4 = *pcVar2;
    return param_2;
  }
  _sprintf(local_84,"%s%s");
  pcVar2 = local_84;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0056f0a0((int)pcVar2 - (int)(local_84 + 1),param_2);
  return param_2;
}

