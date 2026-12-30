// _sscanf at 005cae9e

/* Library Function - Single Match
    _sscanf
   
   Library: Visual Studio 2003 Release */

int __cdecl _sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  char *local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  
  local_18 = 0x49;
  local_1c = _Src;
  local_24 = _Src;
  local_20 = FUN_005cd6d0(_Src);
  iVar1 = FUN_005ceb5d(&local_24,_Format,&stack0x0000000c);
  return iVar1;
}

