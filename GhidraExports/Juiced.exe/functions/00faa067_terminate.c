// terminate at 00faa067

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  (*(code *)0x3b01468d)();
                    /* WARNING: Subroutine does not return */
  _abort();
}

