// setSBCS at 00c5df33

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00f1a320;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00f1a424 = 0;
  DAT_00f1a300 = 0;
  DAT_00f1a2fc = 0;
  DAT_00f1a430 = 0;
  DAT_00f1a434 = 0;
  DAT_00f1a438 = 0;
  return;
}

