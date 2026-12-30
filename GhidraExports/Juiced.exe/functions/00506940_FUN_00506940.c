// FUN_00506940 at 00506940

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00506940(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = FUN_004fb960();
  if (iVar2 != 0) {
    FUN_00503540(iVar2);
    pcVar3 = (char *)(*(int *)(param_1 + 0xc) + 4);
    iVar2 = -(int)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[(int)(acStack_44 + iVar2)] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_005069d0();
    pcVar3 = acStack_44;
    pcVar4 = (char *)(*(int *)(param_1 + 0xc) + 4);
    do {
      cVar1 = *pcVar3;
      *pcVar4 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_005081a0();
  }
  return 1;
}

