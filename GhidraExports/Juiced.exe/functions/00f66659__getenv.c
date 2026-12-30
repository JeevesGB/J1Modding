// _getenv at 00f66659

/* WARNING: Removing unreachable block (ram,0x00f66673) */
/* WARNING: Removing unreachable block (ram,0x00f6667b) */
/* WARNING: Removing unreachable block (ram,0x00f66684) */
/* WARNING: Removing unreachable block (ram,0x00f66669) */
/* Library Function - Single Match
    _getenv
   
   Library: Visual Studio 2003 Release */

char * __cdecl _getenv(char *_VarName)

{
  size_t _MaxCount;
  size_t sVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)&DAT_6a55168b;
  if (_VarName != (char *)0x0) {
    _MaxCount = _strlen(_VarName);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar1 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar1) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar2 = __mbsnbicoll((uchar *)*piVar3,(uchar *)_VarName,_MaxCount), iVar2 == 0)) {
        return (char *)(*piVar3 + 1 + _MaxCount);
      }
    }
  }
  return (char *)0x0;
}

