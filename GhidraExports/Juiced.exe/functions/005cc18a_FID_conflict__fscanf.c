// FID_conflict:_fscanf at 005cc18a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _fscanf
    _fwscanf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__fscanf(FILE *_File,wchar_t *_Format,...)

{
  int iVar1;
  
  __lock_file(_File);
  iVar1 = FUN_005ceb5d(_File,_Format,&stack0x0000000c);
  FUN_005cc1ca();
  return iVar1;
}

