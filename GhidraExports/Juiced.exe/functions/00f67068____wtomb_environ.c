// ___wtomb_environ at 00f67068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 2003 Release */

int __cdecl ___wtomb_environ(void)

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  char *local_8;
  
  piVar2 = (int *)&DAT_5000000c;
  local_8 = (char *)0x0;
  iVar1 = _DAT_5000000c;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    _Size = (*(code *)0x8b660004)(0,0,iVar1,0xffffffff,0,0,0,0);
    if ((_Size == 0) || (local_8 = _malloc(_Size), local_8 == (char *)0x0)) break;
    iVar1 = (*(code *)0x8b660004)(0,0,*piVar2,0xffffffff,local_8,_Size,0,0);
    if (iVar1 == 0) {
      _free(local_8);
      return -1;
    }
    iVar1 = ___crtsetenv(&local_8,0);
    if ((iVar1 < 0) && (local_8 != (char *)0x0)) {
      _free(local_8);
      local_8 = (char *)0x0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return -1;
}

