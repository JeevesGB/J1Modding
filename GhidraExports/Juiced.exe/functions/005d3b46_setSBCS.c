// setSBCS at 005d3b46

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_007a1f60;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_007a2064 = 0;
  DAT_007a1f54 = 0;
  DAT_007a1f4c = 0;
  _DAT_007a2070 = 0;
  DAT_007a2074 = 0;
  DAT_007a2078 = 0;
  return;
}

