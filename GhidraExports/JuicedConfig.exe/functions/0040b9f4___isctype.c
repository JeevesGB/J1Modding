// __isctype at 0040b9f4

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 2003 Release */

int __cdecl __isctype(int _C,int _Type)

{
  undefined4 uVar1;
  LPCSTR _LpSrcStr;
  BOOL BVar2;
  undefined4 in_ECX;
  undefined4 local_8;
  
  if (_C + 1U < 0x101) {
    _C._2_2_ = *(ushort *)(PTR_DAT_0040f528 + _C * 2);
  }
  else {
    local_8._2_2_ = (undefined2)((uint)in_ECX >> 0x10);
    if ((PTR_DAT_0040f528[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8._0_2_ = (ushort)(byte)_C;
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      local_8 = CONCAT31(CONCAT21(local_8._2_2_,(byte)_C),(char)((uint)_C >> 8));
      uVar1 = local_8;
      local_8._3_1_ = (undefined1)((uint)in_ECX >> 0x18);
      local_8._0_2_ = (ushort)uVar1;
      local_8._0_3_ = (uint3)(ushort)local_8;
      _LpSrcStr = (LPCSTR)0x2;
    }
    BVar2 = ___crtGetStringTypeA
                      ((_locale_t)0x1,(DWORD)&local_8,_LpSrcStr,(int)&_C + 2,DAT_0041003c,
                       DAT_0041002c,1);
    if (BVar2 == 0) {
      return 0;
    }
  }
  return (uint)_C._2_2_ & _Type;
}

