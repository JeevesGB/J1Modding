// __memicmp at 00d9fc36

/* Library Function - Single Match
    __memicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __memicmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (DAT_00f18868 == 0) {
    iVar2 = ___ascii_memicmp(_Buf1,_Buf2,_Size);
  }
  else {
    while ((_Size != 0 && (_Size = _Size - 1, iVar2 == iVar1))) {
      iVar2 = _tolower((uint)*(byte *)_Buf1);
      _Buf1 = (void *)((int)_Buf1 + 1);
      iVar1 = _tolower((uint)*(byte *)_Buf2);
      _Buf2 = (void *)((int)_Buf2 + 1);
    }
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}

