// _puts at 005ca245

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _puts
   
   Library: Visual Studio 2003 Release */

int __cdecl _puts(char *_Str)

{
  int _Flag;
  int iVar1;
  int iVar2;
  int local_24;
  
  local_24 = -1;
  __lock_file2(1,&DAT_00703070);
  _Flag = __stbuf((FILE *)&DAT_00703070);
  iVar1 = FUN_005cd6d0(_Str);
  iVar2 = __fwrite_lk(_Str,1,iVar1,&DAT_00703070);
  if (iVar2 == iVar1) {
    _DAT_00703074 = _DAT_00703074 + -1;
    if (_DAT_00703074 < 0) {
      __flsbuf(10,(FILE *)&DAT_00703070);
    }
    else {
      *DAT_00703070 = 10;
      DAT_00703070 = DAT_00703070 + 1;
    }
    local_24 = 0;
  }
  __ftbuf(_Flag,(FILE *)&DAT_00703070);
  FUN_005ca2db();
  return local_24;
}

