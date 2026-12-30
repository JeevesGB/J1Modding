// setSBCS at 0040a0da

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00410080;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00410184 = 0;
  DAT_00410064 = 0;
  DAT_00410060 = 0;
  DAT_00410190 = 0;
  DAT_00410194 = 0;
  DAT_00410198 = 0;
  return;
}

