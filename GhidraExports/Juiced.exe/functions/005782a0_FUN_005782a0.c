// FUN_005782a0 at 005782a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_005782a0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  DWORD DVar4;
  int unaff_EDI;
  undefined1 local_68 [20];
  undefined4 local_54;
  undefined4 local_4c;
  char acStack_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = __fstat(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10),local_68);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = local_54;
    *(undefined4 *)(param_1 + 0x24) = local_4c;
    iVar2 = FUN_0057bc60(param_2,*(undefined4 *)(unaff_EDI + 0x20),0xca,unaff_EDI + 8);
    if (iVar2 == 0) {
      _sprintf(acStack_44,"\\file\\%d\\size\\%d\\mtime\\%u",*(undefined4 *)(unaff_EDI + 0x24),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
      pcVar3 = acStack_44;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00573190(param_2,*(undefined4 *)(unaff_EDI + 0x20),acStack_44,
                   (int)pcVar3 - (int)(acStack_44 + 1));
      FUN_0057bcd0(0);
      DVar4 = GetTickCount();
      *(DWORD *)(unaff_EDI + 0x30) = DVar4;
      iVar2 = 0;
    }
    return iVar2;
  }
  pcVar3 = (char *)*param_2;
  _strncpy(pcVar3,"Can\'t get info on file.",0x100);
  pcVar3[0xff] = '\0';
  FUN_00579720(pcVar3 + 0x4aa);
  return 2;
}

