// __ismbcspace at 00fac152

/* WARNING: Removing unreachable block (ram,0x00fac1c8) */
/* Library Function - Single Match
    __ismbcspace
   
   Library: Visual Studio 2003 Release */

int __cdecl __ismbcspace(uint _Ch)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  undefined4 local_8;
  
  uVar2 = _Ch;
  if (_Ch < 0x100) {
    return *(byte *)(_Ch * 2 + 0x2c244cd8) & 8;
  }
  local_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  BVar3 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&local_8,(LPWORD)0x8b2c245c,1,1);
  if (((BVar3 != 0) && (local_8._2_2_ == 0)) && ((local_8 & 8) != 0)) {
    return 1;
  }
  return 0;
}

