// _fprintf at 00c57885

/* Library Function - Single Match
    _fprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _fprintf(FILE *_File,char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = __output(_File,_Format,&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}

