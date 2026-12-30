// ___crtMessageBoxA at 00faad5e

/* WARNING: Removing unreachable block (ram,0x00faadc0) */
/* WARNING: Removing unreachable block (ram,0x00faadd1) */
/* WARNING: Removing unreachable block (ram,0x00faad71) */
/* WARNING: Removing unreachable block (ram,0x00faad86) */
/* WARNING: Removing unreachable block (ram,0x00faad9d) */
/* WARNING: Removing unreachable block (ram,0x00faae19) */
/* WARNING: Removing unreachable block (ram,0x00faae1d) */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  uVar2 = 0;
  iVar1 = (*(code *)0xd8006fe6)();
  if (((iVar1 == 0) || (iVar1 = (*(code *)0x78b1c6b)(iVar1,1,local_14,0xc,local_8), iVar1 == 0)) ||
     ((local_c & 1) == 0)) {
    _UType = _UType | 0x200000;
  }
  else {
    iVar1 = (*(code *)0x7d202444)();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (*(code *)0x3405d806)(iVar1);
    }
  }
  iVar1 = (*(code *)0xdb202474)(uVar2,_LpText,_LpCaption,_UType);
  return iVar1;
}

