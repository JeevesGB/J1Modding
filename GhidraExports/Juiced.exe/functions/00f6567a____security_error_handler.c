// ___security_error_handler at 00f6567a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00f656bb) */
/* WARNING: Removing unreachable block (ram,0x00f656d7) */
/* WARNING: Removing unreachable block (ram,0x00f656c1) */
/* WARNING: Removing unreachable block (ram,0x00f656eb) */
/* WARNING: Removing unreachable block (ram,0x00f65705) */
/* WARNING: Removing unreachable block (ram,0x00f65718) */
/* WARNING: Removing unreachable block (ram,0x00f6572f) */
/* WARNING: Removing unreachable block (ram,0x00f65754) */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  (*(code *)0x244cd818)(param_1,param_2);
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

