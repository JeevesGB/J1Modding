// setSBCS at 00faafaf

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x41c860;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
                    /* WARNING: Read-only address (ram,0x0041c964) is written */
  uRam0041c964 = 0;
                    /* WARNING: Read-only address (ram,0x0041c85c) is written */
  uRam0041c85c = 0;
                    /* WARNING: Read-only address (ram,0x0041c858) is written */
  uRam0041c858 = 0;
                    /* WARNING: Read-only address (ram,0x0041c970) is written */
  uRam0041c970 = 0;
                    /* WARNING: Read-only address (ram,0x0041c974) is written */
  uRam0041c974 = 0;
                    /* WARNING: Read-only address (ram,0x0041c978) is written */
  uRam0041c978 = 0;
  return;
}

