// siglookup at 00c605eb

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

undefined4 * __cdecl siglookup(void)

{
  undefined4 *puVar1;
  int in_EDX;
  
  puVar1 = &DAT_00fc1058;
  do {
    if (puVar1[1] == in_EDX) break;
    puVar1 = puVar1 + 3;
  } while (puVar1 < &DAT_00fc1058 + DAT_00fc10d8 * 3);
  if ((&DAT_00fc1058 + DAT_00fc10d8 * 3 <= puVar1) || (puVar1[1] != in_EDX)) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

