// FID_conflict:_wprintf at 00fa6174

/* Library Function - Multiple Matches With Different Base Names
    _printf
    _wprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__wprintf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf((FILE *)0x41bd48);
  iVar1 = FUN_00fa774a(0x41bd48,_Format,&stack0x00000008);
  __ftbuf(_Flag,(FILE *)0x41bd48);
  return iVar1;
}

