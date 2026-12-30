// _toupper at 00c57028

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 2003 Release */

int __cdecl _toupper(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  uint in_ECX;
  BOOL unaff_EBX;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_00f18868 == (_locale_t)0x0) || ((DAT_00fc0fa0 != 0 && ((uint)_C < 0x80)))) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      return _C + -0x20;
    }
  }
  else {
    local_c = in_ECX;
    local_8 = in_ECX;
    if ((uint)_C < 0x100) {
      if (DAT_00fc0fa4 < 2) {
        uVar1 = (byte)PTR_DAT_00fc10e8[_C * 2] & 2;
      }
      else {
        uVar1 = __isctype(_C,2);
      }
      if (uVar1 == 0) {
        return _C;
      }
    }
    uVar1 = local_8;
    if ((PTR_DAT_00fc10e8[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8._0_2_ = (ushort)(byte)_C;
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      local_8._0_2_ = CONCAT11((byte)_C,(char)((uint)_C >> 8));
      local_8._3_1_ = SUB41(uVar1,3);
      local_8._0_3_ = (uint3)(ushort)local_8;
      _LpSrcStr = (LPCSTR)0x2;
    }
    iVar2 = ___crtLCMapStringA(DAT_00f18868,(LPCWSTR)0x200,(DWORD)&local_8,_LpSrcStr,(int)&local_c,
                               (LPSTR)0x3,DAT_00f18878,1,unaff_EBX);
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        return (uint)CONCAT11((undefined1)local_c,local_c._1_1_);
      }
      return local_c & 0xff;
    }
  }
  return _C;
}

