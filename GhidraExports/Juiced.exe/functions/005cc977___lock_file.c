// __lock_file at 005cc977

/* Library Function - Single Match
    __lock_file
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0x70304f < _File) && (_File < (FILE *)0x7032b1)) {
    __lock(((int)&_File[-0x38183]._file >> 5) + 0x10);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}

