// FUN_00c60a61 at 00c60a61

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00c60d2e) */
/* WARNING: Removing unreachable block (ram,0x00c60d37) */
/* WARNING: Removing unreachable block (ram,0x00c60e66) */
/* WARNING: Removing unreachable block (ram,0x00c60dd0) */
/* WARNING: Removing unreachable block (ram,0x00c60ded) */
/* WARNING: Removing unreachable block (ram,0x00c60dd8) */
/* WARNING: Removing unreachable block (ram,0x00c60dde) */
/* WARNING: Removing unreachable block (ram,0x00c60de1) */
/* WARNING: Removing unreachable block (ram,0x00c60df0) */
/* WARNING: Removing unreachable block (ram,0x00c60dfa) */
/* WARNING: Removing unreachable block (ram,0x00c60e02) */
/* WARNING: Removing unreachable block (ram,0x00c60dfc) */
/* WARNING: Removing unreachable block (ram,0x00c60e08) */
/* WARNING: Removing unreachable block (ram,0x00c60e25) */
/* WARNING: Removing unreachable block (ram,0x00c60e27) */
/* WARNING: Removing unreachable block (ram,0x00c60e2f) */
/* WARNING: Removing unreachable block (ram,0x00c60e32) */
/* WARNING: Removing unreachable block (ram,0x00c60e37) */
/* WARNING: Removing unreachable block (ram,0x00c60e3a) */
/* WARNING: Removing unreachable block (ram,0x00c60e6f) */
/* WARNING: Removing unreachable block (ram,0x00c60e41) */
/* WARNING: Removing unreachable block (ram,0x00c60e48) */
/* WARNING: Removing unreachable block (ram,0x00c60e86) */
/* WARNING: Removing unreachable block (ram,0x00c60e8d) */
/* WARNING: Removing unreachable block (ram,0x00c60e95) */

undefined4 FUN_00c60a61(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x00c60ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)PTR_LAB_00c60eb8)();
  return uVar2;
}

