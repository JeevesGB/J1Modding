// _toupper at 00f5e12c

/* WARNING: Removing unreachable block (ram,0x00f5e171) */
/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 2003 Release */

int __cdecl _toupper(int _C)

{
  uint uVar1;
  int iVar2;
  LPCSTR _LpSrcStr;
  uint in_ECX;
  BOOL unaff_EBX;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((uint)_C < 0x80) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      return _C + -0x20;
    }
  }
  else {
    local_c = in_ECX;
    local_8 = in_ECX;
    if ((0xff < (uint)_C) || (iVar2 = __isctype(_C,2), iVar2 != 0)) {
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
      iVar2 = ___crtLCMapStringA((_locale_t)&DAT_0071f9ec,(LPCWSTR)0x200,(DWORD)&local_8,_LpSrcStr,
                                 (int)&local_c,(LPSTR)0x3,0x39ff33ff,1,unaff_EBX);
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

