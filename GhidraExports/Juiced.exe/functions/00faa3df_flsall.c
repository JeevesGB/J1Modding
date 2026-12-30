// flsall at 00faa3df

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = 0;
  iVar4 = 0;
  do {
    _File = *(FILE **)(iVar3 * 4 + 0xdd);
    if ((_File != (FILE *)0x0) && ((_File->_flag & 0x83U) != 0)) {
      if (param_1 == 1) {
        iVar1 = _fflush(_File);
        if (iVar1 != -1) {
          iVar2 = iVar2 + 1;
        }
      }
      else if (((param_1 == 0) && ((_File->_flag & 2U) != 0)) &&
              (iVar1 = _fflush(_File), iVar1 == -1)) {
        iVar4 = -1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x64d85f07);
  if (param_1 != 1) {
    iVar2 = iVar4;
  }
  return iVar2;
}

