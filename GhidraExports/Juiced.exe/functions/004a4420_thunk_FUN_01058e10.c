// thunk_FUN_01058e10 at 004a4420

void thunk_FUN_01058e10(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  
  iVar3 = SUB_0075dc74;
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  *(undefined4 *)(iVar2 + 0x5f4) = 0;
  *(undefined4 *)(iVar2 + 0x614) = 1;
  if ((DAT_00727ccc == 1) || (*(int *)(*(int *)(iVar3 + 0x6c) + 4) == 4)) {
    iVar2 = *(int *)(unaff_EBX + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar4 = "CMSOnlineRaceSetup";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar2 + -0x6f3318] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  else {
    iVar2 = *(int *)(unaff_EBX + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar4 = "CMSOnlineCrewRaceSetup";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar2 + -0x6f3300] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  FUN_005a86c0("CLICK",0x3f800000);
  return;
}

