// __fcloseall at 00c5be1e

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 2003 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 3;
  iVar3 = 0;
  if (3 < DAT_00f1b6a0) {
    do {
      _File = *(FILE **)(DAT_00f1a684 + iVar2 * 4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x13 < iVar2) {
          _free(*(void **)(DAT_00f1a684 + iVar2 * 4));
          *(undefined4 *)(DAT_00f1a684 + iVar2 * 4) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00f1b6a0);
  }
  return iVar3;
}

