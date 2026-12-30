// ___tzset at 005d3a02

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2003 Release */

void ___tzset(void)

{
  if (DAT_00724c34 == 0) {
    __lock(6);
    if (DAT_00724c34 == 0) {
      __tzset_lk();
      DAT_00724c34 = DAT_00724c34 + 1;
    }
    FUN_005d3a45();
  }
  return;
}

