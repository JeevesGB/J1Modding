// __isatty at 00faa320

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (0x8488947 < (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)(*(int *)((_FileHandle >> 5) * 4 + 0x41caa0) + 4 + (_FileHandle & 0x1fU) * 8)
         & 0x40;
}

