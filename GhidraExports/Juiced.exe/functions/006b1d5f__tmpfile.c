// _tmpfile at 006b1d5f

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _tmpfile
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl _tmpfile(void)

{
  int iVar1;
  FILE *pFVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  FILE *local_28;
  
  local_28 = (FILE *)0x0;
  iVar1 = __mtinitlocknum(2);
  if (iVar1 == 0) {
    return (FILE *)0x0;
  }
  __lock(2);
  if (DAT_0072796c == '\0') {
    init_namebuf(1);
  }
  else {
    iVar1 = genfname(&DAT_0072796c);
    if (iVar1 != 0) goto LAB_006b1e4e;
  }
  pFVar2 = __getstream();
  if (pFVar2 == (FILE *)0x0) {
    puVar3 = (undefined4 *)FUN_005d1829();
    *puVar3 = 0x18;
  }
  else {
    while (iVar1 = __sopen(&DAT_0072796c,0x8542,0x40,0x180), iVar1 == -1) {
      piVar4 = (int *)FUN_005d1829();
      if ((*piVar4 != 0x11) || (iVar1 = genfname(&DAT_0072796c), iVar1 != 0)) goto LAB_006b1e4e;
    }
    pcVar5 = __strdup(&DAT_0072796c);
    pFVar2->_tmpfname = pcVar5;
    if (pcVar5 == (char *)0x0) {
      __close(iVar1);
    }
    else {
      pFVar2->_cnt = 0;
      pFVar2->_ptr = (char *)0x0;
      pFVar2->_base = (char *)0x0;
      pFVar2->_flag = DAT_00724d1c | 0x80;
      pFVar2->_file = iVar1;
      local_28 = pFVar2;
    }
  }
LAB_006b1e4e:
  FUN_006b1e63();
  return local_28;
}

