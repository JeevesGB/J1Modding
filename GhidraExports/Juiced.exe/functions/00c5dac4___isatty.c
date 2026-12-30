// __isatty at 00c5dac4

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_00f1a548 <= (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)((&DAT_00f1a560)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 0x40;
}

