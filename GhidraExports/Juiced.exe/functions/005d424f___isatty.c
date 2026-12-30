// __isatty at 005d424f

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_007a21a4 <= (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)((&DAT_007a21c0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x24) & 0x40
  ;
}

