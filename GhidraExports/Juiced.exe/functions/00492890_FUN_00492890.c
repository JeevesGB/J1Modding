// FUN_00492890 at 00492890

undefined4 __fastcall FUN_00492890(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar2 = (char *)FUN_004fb960();
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(pcVar2 + 1)) < 0x40) {
    iVar4 = FUN_005cbe06(pcVar2,"ground_rush_street");
    if (iVar4 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x180) = 0;
    }
    else {
      iVar4 = FUN_005cbe06(pcVar2,"ground_rush_scrub");
      if (iVar4 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x180) = 1;
        return 1;
      }
    }
  }
  return 1;
}

