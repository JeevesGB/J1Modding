// findenv at 00f67750

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 2003 Release */

int __cdecl findenv(uchar *param_1)

{
  int iVar1;
  int *piVar2;
  size_t unaff_EDI;
  
  piVar2 = (int *)&DAT_6a55168b;
  while( true ) {
    if ((uchar *)*piVar2 == (uchar *)0x0) {
      return -((int)((int)piVar2 + -0x6a55168b) >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,unaff_EDI);
    if ((iVar1 == 0) &&
       ((*(char *)(unaff_EDI + *piVar2) == '=' || (*(char *)(unaff_EDI + *piVar2) == '\0')))) break;
    piVar2 = piVar2 + 1;
  }
  return (int)((int)piVar2 + -0x6a55168b) >> 2;
}

