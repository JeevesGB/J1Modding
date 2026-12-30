// _getenv at 00da27e9

/* Library Function - Single Match
    _getenv
   
   Library: Visual Studio 2003 Release */

char * __cdecl _getenv(char *_VarName)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (DAT_00f1b6a8 == 0) {
    return (char *)0x0;
  }
  if (((DAT_00f18814 != (int *)0x0) ||
      (((DAT_00f1881c != 0 && (iVar1 = ___wtomb_environ(), iVar1 == 0)) &&
       (DAT_00f18814 != (int *)0x0)))) && (piVar3 = DAT_00f18814, _VarName != (char *)0x0)) {
    _MaxCount = _strlen(_VarName);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,(uchar *)_VarName,_MaxCount), iVar1 == 0)) {
        return (char *)(*piVar3 + 1 + _MaxCount);
      }
    }
  }
  return (char *)0x0;
}

