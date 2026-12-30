// __get_osfhandle at 00fabddf

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < 0x8488948) &&
     (piVar1 = (intptr_t *)(*(int *)((_FileHandle >> 5) * 4 + 0x41caa0) + (_FileHandle & 0x1fU) * 8)
     , (*(byte *)(piVar1 + 1) & 1) != 0)) {
    uRam0041c610 = 0xd8ca0c8b;
    uRam0041c614 = 0x5624c174;
    return *piVar1;
  }
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
  uRam0041c614 = 0;
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
  uRam0041c610 = 9;
  return -1;
}

