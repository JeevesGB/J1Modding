// FUN_00573330 at 00573330

undefined4
FUN_00573330(undefined4 *param_1,SOCKET param_2,undefined4 *param_3,int *param_4,int *param_5)

{
  char *pcVar1;
  void *_Memory;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar4 = param_3[1];
  _Memory = (void *)*param_3;
  iVar5 = param_3[2];
  local_8 = 0;
  local_4 = 0;
  do {
    if (iVar4 < iVar5 + 0x4000) {
      _Memory = _realloc(_Memory,iVar5 + 0x4001);
      iVar4 = iVar5 + 0x4000;
      if (_Memory == (void *)0x0) {
        pcVar1 = (char *)*param_1;
        _strncpy(pcVar1,"Out of memory.",0x100);
        pcVar1[0xff] = '\0';
        FUN_00579720(pcVar1 + 0x4aa);
        return 1;
      }
    }
    iVar2 = recv(param_2,(char *)(iVar5 + (int)_Memory),iVar4 - iVar5,0);
    if (iVar2 == -1) {
      iVar3 = WSAGetLastError();
      if (((iVar3 != 0x2733) && (iVar3 != 0x2734)) && (iVar3 != 0x274c)) {
        pcVar1 = (char *)*param_1;
        _strncpy(pcVar1,"There was an error reading from a socket.",0x100);
        pcVar1[0xff] = '\0';
        FUN_00579720(pcVar1 + 0x4aa);
        return 3;
      }
    }
    else if (iVar2 == 0) {
      local_4 = 1;
    }
    else {
      iVar5 = iVar5 + iVar2;
      local_8 = local_8 + iVar2;
    }
    *(undefined1 *)(iVar5 + (int)_Memory) = 0;
  } while (((iVar2 != -1) && (local_4 == 0)) && (local_8 < 0x20000));
  *param_3 = _Memory;
  param_3[2] = iVar5;
  param_3[1] = iVar4;
  *param_4 = local_8;
  *param_5 = local_4;
  return 0;
}

