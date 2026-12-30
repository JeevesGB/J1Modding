// report_failure at 00c59d7e

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  ___security_error_handler(1,0);
  (*DAT_0104d69a)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

