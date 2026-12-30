// siglookup at 00f664f7

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

uint __cdecl siglookup(void)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = 0x425818;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0xfa9ec6f8);
  if ((0xfa9ec6f7 < uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}

