// thunk_FUN_01063750 at 0045d9b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0106383b) */
/* WARNING: Removing unreachable block (ram,0x010638cd) */

int thunk_FUN_01063750(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int extraout_ECX;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  char *pcStack_114;
  char acStack_104 [256];
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  iVar4 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = 0;
  pcStack_114 = (char *)0x0;
  if (DAT_0075e02c != DAT_007181d4) {
    DAT_0075e02c = iVar4;
    iVar4 = FUN_00531190(*(undefined4 *)(SUB_0075dc74 + 0x2c));
    if (iVar4 != 0) {
      iVar4 = FUN_007af270(&DAT_01056434,&stack0xfffffeb8);
      iVar4 = (int)((ulonglong)((longlong)iVar4 * (longlong)extraout_ECX) >> 0x20);
      iVar4 = (iVar4 >> 3) - (iVar4 >> 0x1f);
      if (0 < iVar4) {
        pcVar7 = acStack_104;
        pcVar5 = pcStack_114;
        do {
          do {
            cVar1 = *pcStack_114;
            pcStack_114[(int)pcVar7] = cVar1;
            pcStack_114 = pcStack_114 + 1;
          } while (cVar1 != '\0');
          __strlwr(acStack_104);
          iVar2 = FUN_005ca650(acStack_104,param_1);
          if (iVar2 != 0) {
            puVar3 = (undefined1 *)FUN_005ca650((char *)(iVar6 * 0x24));
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = 0;
            }
            iVar4 = *(int *)(SUB_0075dc74 + 0x6c);
            _strncpy((char *)(iVar4 + 0x30),(char *)(iVar6 * 0x24),0x20);
            iVar2 = DAT_0075df6c;
            bVar8 = DAT_0075df6c == 0;
            *(undefined1 *)(iVar4 + 0x4f) = 0;
            if (bVar8) {
              return iVar6;
            }
            if (*(int *)(iVar2 + 0xc) == 0) {
              return iVar6;
            }
            thunk_FUN_0106ab00();
            return iVar6;
          }
          iVar6 = iVar6 + 1;
          pcVar7 = pcVar7 + -0x24;
          pcStack_114 = pcVar5 + 0x24;
          pcVar5 = pcStack_114;
        } while (iVar6 < iVar4);
      }
    }
    return -1;
  }
  DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
  __break();
}

