// FID_conflict:_vprintf at 005cccd9

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _vprintf
    _vwprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__vprintf(char *_Format,va_list _ArgList)

{
  int _Flag;
  int iVar1;
  
  __lock_file((FILE *)&DAT_00703070);
  _Flag = __stbuf((FILE *)&DAT_00703070);
  iVar1 = FUN_005d025b(&DAT_00703070,_Format,_ArgList);
  __ftbuf(_Flag,(FILE *)&DAT_00703070);
  FUN_005ccd2e();
  return iVar1;
}

