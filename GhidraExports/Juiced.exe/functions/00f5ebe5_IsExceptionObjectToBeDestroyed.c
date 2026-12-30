// IsExceptionObjectToBeDestroyed at 00f5ebe5

/* Library Function - Single Match
    int __cdecl IsExceptionObjectToBeDestroyed(void *)
   
   Library: Visual Studio 2003 Release */

int __cdecl IsExceptionObjectToBeDestroyed(void *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)&DAT_0000ac24;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if ((void *)*piVar1 == param_1) break;
    piVar1 = (int *)piVar1[1];
  }
  return 0;
}

