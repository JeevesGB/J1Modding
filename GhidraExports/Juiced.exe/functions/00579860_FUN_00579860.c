// FUN_00579860 at 00579860

undefined4 __thiscall FUN_00579860(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  char *pcVar5;
  char *unaff_EBX;
  int iVar6;
  
  cVar2 = *param_2;
  iVar4 = FUN_005ca650(param_1,param_2);
  if (iVar4 == 0) {
    return 0;
  }
  pcVar1 = param_2 + 1;
  do {
    cVar3 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar3 != '\0');
  iVar6 = 0;
  if (0 < in_EAX + -1) {
    pcVar5 = unaff_EBX;
    do {
      cVar3 = pcVar5[(int)(param_2 + ((iVar4 - (int)pcVar1) - (int)unaff_EBX))];
      if ((cVar3 == '\0') || (cVar3 == cVar2)) break;
      *pcVar5 = cVar3;
      iVar6 = iVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar6 < in_EAX + -1);
  }
  unaff_EBX[iVar6] = '\0';
  return 1;
}

