// __get_osfhandle at 00c5e89f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_00f1a548) &&
     (piVar1 = (intptr_t *)((&DAT_00f1a560)[_FileHandle >> 5] + (_FileHandle & 0x1fU) * 8),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  DAT_00f187ec = 0;
  _DAT_00f187e8 = 9;
  return -1;
}

