// FUN_0047fd50 at 0047fd50

undefined4 FUN_0047fd50(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_005a5d80(param_1);
  iVar2 = *(int *)(param_1 + 0x40);
  if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "opts_menu";
      *(undefined4 *)(iVar2 + 0xbc) = 5;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f29b4] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (*(int *)(iVar2 + 0xbc) == 0) {
    pcVar3 = "opts_ingame_menu";
    *(undefined4 *)(iVar2 + 0xbc) = 5;
    do {
      cVar1 = *pcVar3;
      pcVar3[iVar2 + -0x6f29c0] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    return 1;
  }
  return 1;
}

