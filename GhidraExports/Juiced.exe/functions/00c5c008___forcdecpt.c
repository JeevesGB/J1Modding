// __forcdecpt at 00c5c008

/* Library Function - Single Match
    __forcdecpt
   
   Library: Visual Studio 2003 Release */

void __cdecl __forcdecpt(char *_Buf)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = _tolower((int)*_Buf);
  if (iVar3 != 0x65) {
    do {
      _Buf = _Buf + 1;
      if (DAT_00fc0fa4 < 2) {
        uVar4 = (byte)PTR_DAT_00fc10e8[*_Buf * 2] & 4;
      }
      else {
        uVar4 = __isctype((int)*_Buf,4);
      }
    } while (uVar4 != 0);
  }
  cVar2 = *_Buf;
  *_Buf = DAT_00fc0fa8;
  do {
    _Buf = _Buf + 1;
    cVar1 = *_Buf;
    *_Buf = cVar2;
    cVar2 = cVar1;
  } while (*_Buf != '\0');
  return;
}

