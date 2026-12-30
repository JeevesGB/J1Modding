// _mbtowc at 00da293c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 2003 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  byte bVar1;
  int iVar2;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    bVar1 = *_SrcCh;
    if (bVar1 != 0) {
      if (DAT_00f18868 == 0) {
        if (_DstCh != (wchar_t *)0x0) {
          *_DstCh = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_00fc10e8[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = (*DAT_0104d65a)(DAT_00f18878,9,_SrcCh,1,_DstCh,_DstCh != (wchar_t *)0x0);
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (((1 < (int)DAT_00fc0fa4) && ((int)DAT_00fc0fa4 <= (int)_SrcSizeInBytes)) &&
           (iVar2 = (*DAT_0104d65a)(DAT_00f18878,9,_SrcCh,DAT_00fc0fa4,_DstCh,
                                    _DstCh != (wchar_t *)0x0), iVar2 != 0)) {
          return DAT_00fc0fa4;
        }
        if ((DAT_00fc0fa4 <= _SrcSizeInBytes) && (_SrcCh[1] != '\0')) {
          return DAT_00fc0fa4;
        }
      }
      _DAT_00f187e8 = 0x2a;
      return -1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}

