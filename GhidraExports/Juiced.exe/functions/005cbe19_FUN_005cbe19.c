// FUN_005cbe19 at 005cbe19

int FUN_005cbe19(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  pthreadlocinfo unaff_EBX;
  int unaff_EBP;
  undefined1 *puVar4;
  undefined1 *puVar5;
  bool in_ZF;
  
  if (!in_ZF) {
    unaff_EBX = ___updatetlocinfo();
  }
  if (unaff_EBX->lc_category[0].wlocale == (wchar_t *)0x0) {
    iVar1 = ___ascii_stricmp(*(char **)(unaff_EBP + 8),*(char **)(unaff_EBP + 0xc));
  }
  else {
    puVar4 = *(undefined1 **)(unaff_EBP + 8);
    puVar5 = *(undefined1 **)(unaff_EBP + 0xc);
    do {
      uVar2 = ___tolower_mt(unaff_EBX,*puVar4);
      *(undefined4 *)(unaff_EBP + -4) = uVar2;
      puVar4 = puVar4 + 1;
      iVar3 = ___tolower_mt(unaff_EBX,*puVar5);
      iVar1 = *(int *)(unaff_EBP + -4);
      puVar5 = puVar5 + 1;
      if (iVar1 == 0) break;
    } while (iVar1 == iVar3);
    iVar1 = iVar1 - iVar3;
  }
  return iVar1;
}

