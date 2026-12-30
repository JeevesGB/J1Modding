// __ismbcspace at 00c5c547

/* Library Function - Single Match
    __ismbcspace
   
   Library: Visual Studio 2003 Release */

int __cdecl __ismbcspace(uint _Ch)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 local_8;
  
  uVar2 = _Ch;
  if (_Ch < 0x100) {
    if (1 < DAT_00fc0fa4) {
      iVar4 = __isctype(_Ch,8);
      return iVar4;
    }
    return (byte)PTR_DAT_00fc10e8[_Ch * 2] & 8;
  }
  local_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  if (DAT_00f1a300 != 0) {
    BVar3 = ___crtGetStringTypeA
                      ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&local_8,DAT_00f1a424,
                       DAT_00f1a2fc,1);
    if (((BVar3 != 0) && (local_8._2_2_ == 0)) && ((local_8 & 8) != 0)) {
      return 1;
    }
  }
  return 0;
}

