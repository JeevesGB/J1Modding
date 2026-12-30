// FUN_00567360 at 00567360

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00567360(void)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  char *_Str;
  byte local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = recv(DAT_00719ba8,(char *)local_84,0x80,0);
  if ((((iVar1 == -1) && (iVar2 = WSAGetLastError(), iVar2 != 0x2733)) && (iVar2 != 0x274c)) &&
     (iVar2 != 0x2734)) {
    closesocket(DAT_00719ba8);
    return 3;
  }
  iVar2 = 0;
  local_84[iVar1] = 0;
  PTR_DAT_00719bf8 = &DAT_00719bac;
  pbVar3 = &DAT_00719bac;
  if (0 < iVar1) {
    do {
      local_84[iVar2] = local_84[iVar2] ^ *pbVar3;
      pbVar3 = pbVar3 + 1;
      if (*pbVar3 == 0) {
        pbVar3 = &DAT_00719bac;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  DAT_00719c8c = 0x73;
  _Str = (char *)FUN_00567890(local_84,&DAT_00719c8c);
  if (_Str != (char *)0x0) {
    DAT_0075e474 = _atol(_Str);
    return 0;
  }
  closesocket(DAT_00719ba8);
  return 5;
}

