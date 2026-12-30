// __stbuf at 00f60d73

/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 2003 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  
  iVar3 = __isatty(_File->_file);
  if (iVar3 == 0) {
                    /* WARNING: Read-only address (ram,0x004276ac) is written */
    return 0;
  }
  if (_File == (FILE *)0x4254d8) {
    iVar3 = 0;
  }
  else {
    if (_File != (FILE *)0x4254f8) {
      return 0;
    }
    iVar3 = 1;
  }
                    /* WARNING: Read-only address (ram,0x004276ac) is written */
  uRam004276ac = 0x5343285;
  if ((_File->_flag & 0x10c) != 0) {
    uRam004276ac = 0x5343285;
    return 0;
  }
  piVar1 = (int *)(iVar3 * 4 + 0x427704);
  if (*piVar1 == 0) {
    pvVar4 = _malloc(0x1000);
    *piVar1 = (int)pvVar4;
    if (pvVar4 == (void *)0x0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_00f60dea;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
LAB_00f60dea:
  *(ushort *)&_File->_flag = (ushort)_File->_flag | 0x1102;
  return 1;
}

