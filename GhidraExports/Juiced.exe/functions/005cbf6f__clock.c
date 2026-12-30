// _clock at 005cbf6f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _clock
   
   Library: Visual Studio 2003 Release */

clock_t __cdecl _clock(void)

{
  clock_t cVar1;
  longlong lVar2;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar2 = __allmul(local_c.dwHighDateTime,0,0,1);
  cVar1 = __aulldiv((lVar2 - CONCAT44(_DAT_00724874,_DAT_00724870)) +
                    (ulonglong)local_c.dwLowDateTime,10000,0);
  return cVar1;
}

