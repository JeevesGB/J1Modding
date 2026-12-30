// __unlock_file at 005cc9c9

/* Library Function - Single Match
    __unlock_file
   
   Library: Visual Studio 2003 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x70304f < _File) && (_File < (FILE *)0x7032b1)) {
    FUN_005d0af3(((int)&_File[-0x38183]._file >> 5) + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}

