// terminate at 00407c47

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  if (DAT_0040fe4c != (code *)0x0) {
    (*DAT_0040fe4c)();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

