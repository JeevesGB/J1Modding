// siglookup at 00fabeba

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

uint __cdecl siglookup(void)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = 0x41c050;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x5a785670);
  if ((0x5a78566f < uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}

