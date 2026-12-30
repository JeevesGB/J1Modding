// _tolower at 00f5f72e

/* WARNING: Removing unreachable block (ram,0x00f5f777) */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2003 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  int iVar2;
  LPCSTR _LpSrcStr;
  uint in_ECX;
  BOOL unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((uint)_C < 0x80) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    local_c = in_ECX;
    local_8 = in_ECX;
    if ((0xff < (uint)_C) || (iVar2 = __isctype(_C,1), iVar2 != 0)) {
      uVar1 = local_8;
      if ((*(byte *)((_C >> 8 & 0xffU) * 2 + -0xa17f574) & 0x80) == 0) {
        local_8._0_2_ = (ushort)(byte)_C;
        _LpSrcStr = (LPCSTR)0x1;
      }
      else {
        local_8._0_2_ = CONCAT11((byte)_C,(char)((uint)_C >> 8));
        local_8._3_1_ = SUB41(uVar1,3);
        local_8._0_3_ = (uint3)(ushort)local_8;
        _LpSrcStr = (LPCSTR)0x2;
      }
      iVar2 = ___crtLCMapStringA((_locale_t)&DAT_0071f9ec,(LPCWSTR)0x100,(DWORD)&local_8,_LpSrcStr,
                                 (int)&local_c,(LPSTR)0x3,0x39ff33ff,1,unaff_EDI);
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          return local_c & 0xff;
        }
        return (uint)CONCAT11((undefined1)local_c,local_c._1_1_);
      }
    }
  }
  return _C;
}

