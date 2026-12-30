// FID_conflict:_fwprintf at 00f5e063

/* Library Function - Multiple Matches With Different Base Names
    _fprintf
    _fwprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = FUN_00f6049b(_File,_Format,&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}

