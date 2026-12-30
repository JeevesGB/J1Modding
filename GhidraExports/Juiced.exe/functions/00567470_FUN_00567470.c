// FUN_00567470 at 00567470

int FUN_00567470(int param_1)

{
  char cVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  
  iVar5 = 0;
  iVar4 = 0;
  PTR_DAT_00719bf8 = &DAT_00719bac;
  pbVar2 = &DAT_00719bac;
  if (0 < param_1) {
    do {
      *(byte *)(iVar4 + unaff_EDI) = *(byte *)(iVar4 + unaff_EDI) ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = &DAT_00719bac;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1);
  }
  pcVar3 = (char *)&DAT_00719bec;
  do {
    cVar1 = *pcVar3;
    pcVar3[unaff_EDI + -0x719bec + param_1] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (0 < param_1 + 7) {
    do {
      iVar4 = send(DAT_00719ba8,(char *)(iVar5 + unaff_EDI),(param_1 - iVar5) + 7,0);
      if (iVar4 == -1) {
        iVar4 = WSAGetLastError();
        if (((iVar4 != 0x2733) && (iVar4 != 0x274c)) && (iVar4 != 0x2734)) {
          return iVar4;
        }
      }
      else {
        if (iVar4 == 0) {
          return -1;
        }
        iVar5 = iVar5 + iVar4;
      }
    } while (iVar5 < param_1 + 7);
  }
  return iVar5;
}

