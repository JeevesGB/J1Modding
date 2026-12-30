// FUN_00577060 at 00577060

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_00577060(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  DWORD DVar7;
  int unaff_EDI;
  int iStack_30;
  char acStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = **(int **)(unaff_EDI + 4);
  iVar3 = FUN_0057bc60(param_1,*(undefined4 *)(unaff_EDI + 0x20),200,unaff_EDI + 8);
  if (iVar3 == 0) {
    _sprintf(acStack_24,"\\version\\%d\\num\\%d",1,iVar2);
    pcVar4 = acStack_24;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_00573190(param_1,*(undefined4 *)(unaff_EDI + 0x20),acStack_24,
                         (int)pcVar4 - (int)(acStack_24 + 1));
    if (iVar3 == 0) {
      iStack_30 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = *(int *)(*(int *)(unaff_EDI + 4) + 8) * iStack_30 +
                  *(int *)(*(int *)(unaff_EDI + 4) + 0x14);
          _sprintf(acStack_24,"\\name%d\\",iStack_30);
          pcVar4 = acStack_24;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          iVar5 = FUN_00573190(param_1,*(undefined4 *)(unaff_EDI + 0x20),acStack_24,
                               (int)pcVar4 - (int)(acStack_24 + 1));
          if (iVar5 != 0) {
            return iVar5;
          }
          pcVar4 = *(char **)(iVar3 + 4);
          pcVar6 = pcVar4;
          do {
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          iVar5 = FUN_00573190(param_1,*(undefined4 *)(unaff_EDI + 0x20),pcVar4,
                               (int)pcVar6 - (int)(pcVar4 + 1));
          if (iVar5 != 0) {
            return iVar5;
          }
          _sprintf(acStack_24,"\\size%d\\",iStack_30);
          pcVar4 = acStack_24;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          iVar5 = FUN_00573190(param_1,*(undefined4 *)(unaff_EDI + 0x20),acStack_24,
                               (int)pcVar4 - (int)(acStack_24 + 1));
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_00573270(param_1,*(undefined4 *)(unaff_EDI + 0x20),
                               *(undefined4 *)(iVar3 + 0x14));
          if (iVar5 != 0) {
            return iVar5;
          }
          _sprintf(acStack_24,"\\mtime%d\\",iStack_30);
          iVar5 = FUN_00573240(param_1,*(undefined4 *)(unaff_EDI + 0x20));
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar3 = FUN_005732d0(param_1,*(undefined4 *)(unaff_EDI + 0x20),
                               *(undefined4 *)(iVar3 + 0x24));
          if (iVar3 != 0) {
            return iVar3;
          }
          iStack_30 = iStack_30 + 1;
        } while (iStack_30 < iVar2);
      }
      iVar3 = FUN_0057bcd0(*(undefined4 *)(unaff_EDI + 0x34));
      DVar7 = GetTickCount();
      *(DWORD *)(unaff_EDI + 0x30) = DVar7;
    }
  }
  return iVar3;
}

