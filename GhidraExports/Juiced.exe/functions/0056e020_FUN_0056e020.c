// FUN_0056e020 at 0056e020

int FUN_0056e020(SOCKET param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  fd_set *writefds;
  fd_set *readfds;
  fd_set *local_320;
  char local_319;
  timeval local_318;
  int local_310;
  fd_set local_30c;
  fd_set local_208;
  fd_set local_104;
  
  iVar2 = 0;
  readfds = (fd_set *)0x0;
  writefds = (fd_set *)0x0;
  local_320 = (fd_set *)0x0;
  local_318.tv_sec = 0;
  local_318.tv_usec = 0;
  local_310 = 1;
  if (param_2 != (undefined4 *)0x0) {
    local_30c.fd_array[0] = param_1;
    local_30c.fd_count = 1;
    readfds = &local_30c;
  }
  if (param_3 != (undefined4 *)0x0) {
    local_208.fd_array[0] = param_1;
    local_208.fd_count = 1;
    writefds = &local_208;
  }
  if (param_4 != (undefined4 *)0x0) {
    local_104.fd_array[0] = param_1;
    local_320 = &local_104;
    local_104.fd_count = 1;
  }
  iVar1 = select(0x40,readfds,writefds,local_320,&local_318);
  if (iVar1 == -1) {
    do {
      if (0x13 < iVar2) break;
      getsockopt(param_1,0xffff,0x1007,&local_319,&local_310);
      iVar1 = select(0x40,readfds,writefds,local_320,&local_318);
      iVar2 = iVar2 + 1;
    } while (iVar1 == -1);
    if (iVar2 == 0x14) {
      return -1;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    if ((iVar1 < 1) || (iVar2 = __WSAFDIsSet(param_1,readfds), iVar2 == 0)) {
      *param_2 = 0;
    }
    else {
      *param_2 = 1;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    if ((iVar1 < 1) || (iVar2 = __WSAFDIsSet(param_1,writefds), iVar2 == 0)) {
      *param_3 = 0;
    }
    else {
      *param_3 = 1;
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    if ((0 < iVar1) && (iVar2 = __WSAFDIsSet(param_1,local_320), iVar2 != 0)) {
      *param_4 = 1;
      return iVar1;
    }
    *param_4 = 0;
  }
  return iVar1;
}

