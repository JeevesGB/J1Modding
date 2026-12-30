// FID_conflict:_wprintf at 00f5e032

/* Library Function - Multiple Matches With Different Base Names
    _printf
    _wprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__wprintf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf((FILE *)0x4254d8);
  iVar1 = FUN_00f6049b(0x4254d8,_Format,&stack0x00000008);
  __ftbuf(_Flag,(FILE *)0x4254d8);
  return iVar1;
}

