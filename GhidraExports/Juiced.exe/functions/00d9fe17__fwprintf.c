// _fwprintf at 00d9fe17

/* Library Function - Single Match
    _fwprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _fwprintf(FILE *_File,wchar_t *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = __woutput(_File,_Format,&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}

