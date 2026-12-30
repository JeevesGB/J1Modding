// _mbstowcs at 00d9fe49

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _mbstowcs
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _mbstowcs(wchar_t *_Dest,char *_Source,size_t _MaxCount)

{
  code *pcVar1;
  wchar_t *pwVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  size_t sVar6;
  
  pwVar2 = _Dest;
  pcVar1 = DAT_0104d65a;
  uVar3 = 0;
  if (_Dest == (wchar_t *)0x0) {
    if (DAT_00f18868 == 0) {
      sVar6 = _strlen(_Source);
      return sVar6;
    }
    iVar4 = (*DAT_0104d65a)(DAT_00f18878,9,_Source,0xffffffff,0,0);
    if (iVar4 != 0) goto LAB_00d9ff4a;
  }
  else {
    if (_MaxCount == 0) {
      return 0;
    }
    if (DAT_00f18868 == 0) {
      if (_MaxCount == 0) {
        return 0;
      }
      do {
        *_Dest = (ushort)(byte)_Source[uVar3];
        if (_Source[uVar3] == 0) {
          return uVar3;
        }
        uVar3 = uVar3 + 1;
        _Dest = _Dest + 1;
      } while (uVar3 < _MaxCount);
      return uVar3;
    }
    iVar4 = (*DAT_0104d65a)(DAT_00f18878,9,_Source,0xffffffff,_Dest,_MaxCount);
    if (iVar4 != 0) {
LAB_00d9ff4a:
      return iVar4 - 1;
    }
    iVar4 = (*DAT_0104d576)();
    if (iVar4 == 0x7a) {
      _Dest = (wchar_t *)_MaxCount;
      pbVar5 = (byte *)_Source;
      do {
        _Dest = (wchar_t *)((int)_Dest + -1);
        if (*pbVar5 == 0) break;
        if (((PTR_DAT_00fc10e8[(uint)*pbVar5 * 2 + 1] & 0x80) != 0) &&
           (pbVar5 = pbVar5 + 1, *pbVar5 == 0)) {
          _DAT_00f187e8 = 0x2a;
          return 0xffffffff;
        }
        pbVar5 = pbVar5 + 1;
      } while (_Dest != (wchar_t *)0x0);
      sVar6 = (*pcVar1)(DAT_00f18878,1,_Source,(int)pbVar5 - (int)_Source,pwVar2,_MaxCount);
      if (sVar6 != 0) {
        return sVar6;
      }
    }
  }
  _DAT_00f187e8 = 0x2a;
  return 0xffffffff;
}

