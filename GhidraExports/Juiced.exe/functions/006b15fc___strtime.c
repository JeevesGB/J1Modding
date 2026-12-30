// __strtime at 006b15fc

/* Library Function - Single Match
    __strtime
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strtime(char *_Buffer)

{
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  _Buffer[5] = ':';
  _Buffer[2] = ':';
  _Buffer[8] = '\0';
  *_Buffer = (char)((ulonglong)local_14.wHour / 10) + '0';
  _Buffer[1] = (char)((ulonglong)local_14.wHour % 10) + '0';
  _Buffer[3] = (char)((ulonglong)local_14.wMinute / 10) + '0';
  _Buffer[4] = (char)((ulonglong)local_14.wMinute % 10) + '0';
  _Buffer[6] = (char)((ulonglong)local_14.wSecond / 10) + '0';
  _Buffer[7] = (char)((ulonglong)local_14.wSecond % 10) + '0';
  return _Buffer;
}

