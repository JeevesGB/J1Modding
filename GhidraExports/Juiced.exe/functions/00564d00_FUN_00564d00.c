// FUN_00564d00 at 00564d00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00564d00(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *_Memory;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  bool bVar8;
  byte local_68 [44];
  byte local_3c [56];
  undefined4 local_4;
  
  puVar2 = DAT_0075e470;
  local_4 = DAT_0070374c;
  if (param_1[2] == 0) {
    return 0;
  }
  if (DAT_00719ba8 == -1) {
    return 0;
  }
  iVar4 = 0;
  if (param_1[6] - param_1[5] >> 2 == 0) goto LAB_00564f48;
  if (DAT_0075e470 == (undefined4 *)0x0) {
    iVar4 = 5;
  }
  else {
    if (DAT_0075e470[2] == 0) {
      _Memory = (char *)FUN_0056dfb0();
    }
    else {
      _Memory = (char *)FUN_0056d810();
    }
    pcVar5 = _Memory;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar4 = (int)pcVar5 - (int)(_Memory + 1);
    pcVar5 = _malloc(iVar4 + 0x100);
    while (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      if (_Memory[iVar4] == '\\') {
        _Memory[iVar4] = '\x01';
      }
    }
    if (DAT_00719ba8 == -1) {
LAB_00564e72:
      puVar6 = &DAT_006f9a94;
      pbVar3 = local_3c;
      for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pbVar3 = *puVar6;
        puVar6 = puVar6 + 1;
        pbVar3 = pbVar3 + 4;
      }
      PTR_DAT_00719bf8 = &DAT_00719bcc;
      pbVar3 = &DAT_00719bcc;
      iVar4 = 0;
      do {
        local_3c[iVar4] = local_3c[iVar4] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_3c[iVar4 + 1] = local_3c[iVar4 + 1] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_3c[iVar4 + 2] = local_3c[iVar4 + 2] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_3c[iVar4 + 3] = local_3c[iVar4 + 3] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_3c[iVar4 + 4] = local_3c[iVar4 + 4] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        iVar4 = iVar4 + 5;
      } while (iVar4 < 0x37);
      _sprintf(pcVar5,(char *)local_3c,puVar2[1],*puVar2,1,_Memory);
      FUN_00567770();
    }
    else {
      pbVar3 = (byte *)&DAT_006f9acc;
      pbVar7 = local_68;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar3;
        pbVar3 = pbVar3 + 4;
        pbVar7 = pbVar7 + 4;
      }
      *pbVar7 = *pbVar3;
      PTR_DAT_00719bf8 = &DAT_00719bcc;
      pbVar3 = &DAT_00719bcc;
      iVar4 = 0;
      do {
        local_68[iVar4] = local_68[iVar4] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_68[iVar4 + 1] = local_68[iVar4 + 1] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_68[iVar4 + 2] = local_68[iVar4 + 2] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_68[iVar4 + 3] = local_68[iVar4 + 3] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        local_68[iVar4 + 4] = local_68[iVar4 + 4] ^ *pbVar3;
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) {
          pbVar3 = &DAT_00719bcc;
        }
        iVar4 = iVar4 + 5;
      } while (iVar4 < 0x28);
      iVar4 = _sprintf(pcVar5,(char *)local_68,puVar2[1],1,_Memory);
      iVar4 = FUN_00567470(iVar4);
      if (iVar4 < 1) {
        FUN_00566cd0();
      }
      if (DAT_00719ba8 == -1) goto LAB_00564e72;
    }
    _free(_Memory);
    _free(pcVar5);
    iVar4 = 0;
  }
  _free((void *)0x0);
LAB_00564f48:
  puVar2 = DAT_0075e470;
  bVar8 = DAT_0075e470 != (undefined4 *)0x0;
  DAT_0075e470 = (undefined4 *)0x0;
  if (bVar8) {
    if (puVar2[2] != 0) {
      puVar6 = (undefined4 *)puVar2[3];
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0057e020(*puVar6);
        _free(puVar6);
      }
      if (puVar2[7] != 0) {
        FUN_0056d5c0();
      }
      if (puVar2[8] != 0) {
        FUN_0056d5c0();
      }
    }
    _free(puVar2);
  }
  param_1[2] = 0;
  if (iVar4 != 0) {
    return 0;
  }
  (**(code **)(*param_1 + 4))();
  return 1;
}

