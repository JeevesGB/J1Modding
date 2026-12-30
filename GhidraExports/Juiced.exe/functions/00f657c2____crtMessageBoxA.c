// ___crtMessageBoxA at 00f657c2

/* WARNING: Removing unreachable block (ram,0x00f65824) */
/* WARNING: Removing unreachable block (ram,0x00f65835) */
/* WARNING: Removing unreachable block (ram,0x00f657d5) */
/* WARNING: Removing unreachable block (ram,0x00f657ea) */
/* WARNING: Removing unreachable block (ram,0x00f65801) */
/* WARNING: Removing unreachable block (ram,0x00f6587d) */
/* WARNING: Removing unreachable block (ram,0x00f65881) */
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
  iVar1 = (*(code *)0x2444d9c1)();
  if (((iVar1 == 0) || (iVar1 = (*(code *)0x244cd810)(iVar1,1,local_14,0xc,local_8), iVar1 == 0)) ||
     ((local_c & 1) == 0)) {
    _UType = _UType | 0x200000;
  }
  else {
    iVar1 = (*(code *)0xd8142444)();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (*(code *)0xde14244c)(iVar1);
    }
  }
  iVar1 = (*(code *)0xd9c1de18)(uVar2,_LpText,_LpCaption,_UType);
  return iVar1;
}

