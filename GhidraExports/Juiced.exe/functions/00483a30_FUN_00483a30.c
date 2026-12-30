// FUN_00483a30 at 00483a30

undefined4 FUN_00483a30(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x88) == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar3 = "opts_menu";
        *(undefined4 *)(iVar2 + 0xbc) = 7;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar2 + -0x6f29b4] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
    }
    else if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "opts_ingame_menu";
      *(undefined4 *)(iVar2 + 0xbc) = 7;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f29c0] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  return 1;
}

