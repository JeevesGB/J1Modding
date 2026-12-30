// terminate at 00f62352

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  (*(code *)0x8bffff83)();
                    /* WARNING: Subroutine does not return */
  _abort();
}

