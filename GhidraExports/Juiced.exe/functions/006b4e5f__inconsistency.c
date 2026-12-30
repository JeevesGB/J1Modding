// _inconsistency at 006b4e5f

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl _inconsistency(void)

{
  if (PTR_terminate_00710444 != (undefined *)0x0) {
    (*(code *)PTR_terminate_00710444)();
  }
  terminate();
  return;
}

