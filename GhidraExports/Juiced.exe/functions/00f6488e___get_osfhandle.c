// __get_osfhandle at 00f6488e

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < 0x85d90000) &&
     (piVar1 = (intptr_t *)(*(int *)((_FileHandle >> 5) * 4 + 0x427c60) + (_FileHandle & 0x1fU) * 8)
     , (*(byte *)(piVar1 + 1) & 1) != 0)) {
    uRam004276b0 = 0x28890000;
    uRam004276b4 = 0x89046889;
    return *piVar1;
  }
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
  uRam004276b4 = 0;
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
  uRam004276b0 = 9;
  return -1;
}

