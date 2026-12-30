// __dosmaperr at 00f646a1

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  uint uVar1;
  
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
  uRam004276b4 = param_1;
  uVar1 = 0;
  do {
    if (param_1 == *(ulong *)(uVar1 * 8 + 0x4258d0)) {
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
      uRam004276b0 = *(undefined4 *)(uVar1 * 8 + 0x4258d4);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
    uRam004276b0 = 0xd;
    return;
  }
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
  if ((param_1 < 0xbc) || (uRam004276b0 = 8, 0xca < param_1)) {
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
    uRam004276b0 = 0x16;
  }
  return;
}

