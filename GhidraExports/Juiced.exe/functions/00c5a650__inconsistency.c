// _inconsistency at 00c5a650

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl _inconsistency(void)

{
  if (PTR_terminate_00fc0fbc != (undefined *)0x0) {
    (*(code *)PTR_terminate_00fc0fbc)();
  }
  terminate();
  return;
}

