// __strdate at 006b158c

/* Library Function - Single Match
    __strdate
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strdate(char *_Buffer)

{
  _SYSTEMTIME local_18;
  
  GetLocalTime(&local_18);
  _Buffer[5] = '/';
  _Buffer[2] = '/';
  _Buffer[8] = '\0';
  *_Buffer = (char)((ulonglong)local_18.wMonth / 10) + '0';
  _Buffer[1] = (char)((ulonglong)local_18.wMonth % 10) + '0';
  _Buffer[3] = (char)((ulonglong)local_18.wDay / 10) + '0';
  _Buffer[4] = (char)((ulonglong)local_18.wDay % 10) + '0';
  _Buffer[6] = (char)(((uint)local_18.wYear % 100) / 10) + '0';
  _Buffer[7] = (char)(((uint)local_18.wYear % 100) % 10) + '0';
  return _Buffer;
}

