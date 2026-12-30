// thunk_FUN_010596b0 at 004b6580

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_010596b0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  
  if (param_1 == 1) {
    return 0;
  }
  iVar5 = 0;
  if (0 < *(int *)(unaff_ESI + 0xf8c)) {
    iVar4 = unaff_ESI + 0x840;
    do {
      iVar2 = FUN_005cbe06(param_2,iVar4);
      if (iVar2 == 0) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x48;
    } while (iVar5 < *(int *)(unaff_ESI + 0xf8c));
  }
  pcVar3 = (char *)(unaff_ESI + 0x840 + *(int *)(unaff_ESI + 0xf8c) * 0x48);
  do {
    cVar1 = *param_2;
    *pcVar3 = cVar1;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)(unaff_ESI + 0x880 + *(int *)(unaff_ESI + 0xf8c) * 0x48) = param_3;
  *(int *)(unaff_ESI + 0x83c + *(int *)(unaff_ESI + 0xf8c) * 0x48) = param_1;
  *(int *)(unaff_ESI + 0xf8c) = *(int *)(unaff_ESI + 0xf8c) + 1;
  return 1;
}

