// ___security_error_handler at 00fab6bf

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00fab700) */
/* WARNING: Removing unreachable block (ram,0x00fab71c) */
/* WARNING: Removing unreachable block (ram,0x00fab706) */
/* WARNING: Removing unreachable block (ram,0x00fab730) */
/* WARNING: Removing unreachable block (ram,0x00fab74a) */
/* WARNING: Removing unreachable block (ram,0x00fab75d) */
/* WARNING: Removing unreachable block (ram,0x00fab774) */
/* WARNING: Removing unreachable block (ram,0x00fab799) */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  (*(code *)0x9424848b)(param_1,param_2);
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

