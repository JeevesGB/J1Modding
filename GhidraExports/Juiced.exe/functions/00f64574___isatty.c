// __isatty at 00f64574

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (0x85d8ffff < (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)(*(int *)((_FileHandle >> 5) * 4 + 0x427c60) + 4 + (_FileHandle & 0x1fU) * 8)
         & 0x40;
}

