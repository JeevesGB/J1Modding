// __ismbcspace at 00f62e1b

/* WARNING: Removing unreachable block (ram,0x00f62e9d) */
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
    iVar4 = __isctype(_Ch,8);
    return iVar4;
  }
  local_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  BVar3 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&local_8,(LPWORD)0xd8e1d800,
                     0x448b1c24,1);
  if (((BVar3 != 0) && (local_8._2_2_ == 0)) && ((local_8 & 8) != 0)) {
    return 1;
  }
  return 0;
}

