// terminate at 00c5a623

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl terminate(void)

{
  if (DAT_00f18890 != (code *)0x0) {
    (*DAT_00f18890)();
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}

