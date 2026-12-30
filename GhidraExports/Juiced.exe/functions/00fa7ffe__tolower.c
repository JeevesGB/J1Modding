// _tolower at 00fa7ffe

/* WARNING: Removing unreachable block (ram,0x00fa803c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2003 Release */

int __cdecl _tolower(int _C)

{
  LPCSTR _LpSrcStr;
  int iVar1;
  uint in_ECX;
  BOOL unaff_EDI;
  undefined4 local_c;
  undefined1 local_8 [2];
  undefined2 local_6;
  
  if ((_thunk_FUN_0040aee8 == 0) || (0x7f < (uint)_C)) {
    if ((0xff < (uint)_C) || ((*(byte *)(_C * 2 + 0x2c244cd8) & 1) != 0)) {
      local_6 = (undefined2)(in_ECX >> 0x10);
      if ((*(byte *)((_C >> 8 & 0xffU) * 2 + 0x2c244cd9) & 0x80) == 0) {
        local_8 = (undefined1  [2])CONCAT11(0,(byte)_C);
        _LpSrcStr = (LPCSTR)0x1;
      }
      else {
        local_8 = (undefined1  [2])CONCAT11((byte)_C,(char)((uint)_C >> 8));
        local_6._1_1_ = (undefined1)(in_ECX >> 0x18);
        _local_8 = CONCAT12(0,local_8);
        _LpSrcStr = (LPCSTR)0x2;
      }
      local_c = in_ECX;
      iVar1 = ___crtLCMapStringA((_locale_t)0xaaabb808,(LPCWSTR)0x100,(DWORD)local_8,_LpSrcStr,
                                 (int)&local_c,(LPSTR)0x3,-0x7c43dfd,1,unaff_EDI);
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          return local_c & 0xff;
        }
        return (uint)CONCAT11((undefined1)local_c,local_c._1_1_);
      }
    }
  }
  else if ((0x40 < _C) && (_C < 0x5b)) {
    return _C + 0x20;
  }
  return _C;
}

