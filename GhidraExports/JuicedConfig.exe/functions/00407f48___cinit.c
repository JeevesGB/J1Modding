// __cinit at 00407f48

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_004113f0 != (code *)0x0) {
    (*DAT_004113f0)(param_1);
  }
  iVar1 = 0;
  puVar2 = &DAT_0040f00c;
  do {
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      iVar1 = (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_0040f020);
  if (iVar1 == 0) {
    _atexit((_func_4879 *)&LAB_00408a17);
    puVar2 = &DAT_0040f000;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_0040f008);
    iVar1 = 0;
  }
  return iVar1;
}

