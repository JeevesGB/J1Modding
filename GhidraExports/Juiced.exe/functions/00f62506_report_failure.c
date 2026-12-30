// report_failure at 00f62506

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  ___security_error_handler(1,0);
  (*thunk_FUN_0105f220)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

