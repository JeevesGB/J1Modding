// setSBCS at 00f6592e

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x427a00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
                    /* WARNING: Read-only address (ram,0x00427b04) is written */
  uRam00427b04 = 0;
                    /* WARNING: Read-only address (ram,0x004279e8) is written */
  uRam004279e8 = 0;
                    /* WARNING: Read-only address (ram,0x004279e4) is written */
  uRam004279e4 = 0;
                    /* WARNING: Read-only address (ram,0x00427b10) is written */
  uRam00427b10 = 0;
                    /* WARNING: Read-only address (ram,0x00427b14) is written */
  uRam00427b14 = 0;
                    /* WARNING: Read-only address (ram,0x00427b18) is written */
  uRam00427b18 = 0;
  return;
}

