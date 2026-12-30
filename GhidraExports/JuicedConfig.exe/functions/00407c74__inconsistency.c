// _inconsistency at 00407c74

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl _inconsistency(void)

{
  if (PTR_terminate_0040f154 != (undefined *)0x0) {
    (*(code *)PTR_terminate_0040f154)();
  }
  terminate();
  return;
}

