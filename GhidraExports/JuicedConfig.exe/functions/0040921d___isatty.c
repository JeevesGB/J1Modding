// __isatty at 0040921d

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_004112cc <= (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)((&DAT_004112e0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 0x40;
}

