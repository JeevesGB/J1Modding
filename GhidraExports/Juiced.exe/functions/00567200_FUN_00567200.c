// FUN_00567200 at 00567200

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00567200(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  byte local_d4 [44];
  undefined1 local_a8 [36];
  char local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar6 = &DAT_006f9a60;
  pbVar3 = local_d4;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pbVar3 = *puVar6;
    puVar6 = puVar6 + 1;
    pbVar3 = pbVar3 + 4;
  }
  DAT_00719c80 = 99;
  pcVar2 = (char *)FUN_00567890(param_1,&DAT_00719c80);
  if (pcVar2 == (char *)0x0) {
    closesocket(DAT_00719ba8);
    return 5;
  }
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar7 = 0;
  iVar4 = 0;
  if (0 < (int)pcVar5 - (int)(pcVar2 + 1)) {
    do {
      iVar7 = (int)pcVar2[iVar4] + iVar7 * -0x63306ce7;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)pcVar5 - (int)(pcVar2 + 1));
  }
  iVar4 = _sprintf(local_84,"%d%s",iVar7,&DAT_0075e370);
  FUN_0056f0a0(iVar4,local_a8);
  PTR_DAT_00719bf8 = &DAT_00719bcc;
  pbVar3 = &DAT_00719bcc;
  iVar4 = 0;
  do {
    local_d4[iVar4] = local_d4[iVar4] ^ *pbVar3;
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 == 0) {
      pbVar3 = &DAT_00719bcc;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x2b);
  iVar4 = _sprintf(local_84,(char *)local_d4,&DAT_0075e270,local_a8,param_2);
  iVar4 = FUN_00567470(iVar4);
  if (iVar4 < 1) {
    closesocket(DAT_00719ba8);
    return 3;
  }
  return 0;
}

