// siglookup at 0040ab7b

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

undefined4 * __cdecl siglookup(void)

{
  undefined4 *puVar1;
  int in_EDX;
  
  puVar1 = &DAT_0040f1f8;
  do {
    if (puVar1[1] == in_EDX) break;
    puVar1 = puVar1 + 3;
  } while (puVar1 < &DAT_0040f1f8 + DAT_0040f278 * 3);
  if ((&DAT_0040f1f8 + DAT_0040f278 * 3 <= puVar1) || (puVar1[1] != in_EDX)) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

