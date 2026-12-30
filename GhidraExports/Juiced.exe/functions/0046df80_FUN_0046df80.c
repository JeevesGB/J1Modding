// FUN_0046df80 at 0046df80

undefined4 FUN_0046df80(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (DAT_0075df6c == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x88);
  if (iVar2 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    FUN_00429e20();
    FUN_005a7f40(1);
  }
  if (DAT_0079d7a8 == 1) {
    DAT_0079d7a8 = 0;
    if (((DAT_0075df6c == 0) || (*(int *)(DAT_0075df6c + 0xc) == 0)) || (DAT_0075df70 == 0)) {
      if (DAT_0075df64 == (int *)0x0) {
        iVar2 = *(int *)(param_1 + 0x40);
        if (*(int *)(iVar2 + 0xbc) == 0) {
          pcVar4 = "link_search";
          *(undefined4 *)(iVar2 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar2 + -0x6f0408] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
        }
      }
      else {
        if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
          (**(code **)(*DAT_0075df64 + 0x10))();
        }
        iVar2 = *(int *)(param_1 + 0x40);
        if (*(int *)(iVar2 + 0xbc) == 0) {
          pcVar4 = "online_main";
          *(undefined4 *)(iVar2 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar2 + -0x6f0414] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004ea3f0(1);
          return 1;
        }
      }
      FUN_004ea3f0(1);
      return 1;
    }
    FUN_004ea760();
    iVar3 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar4 = "link_lobby";
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar3 + -0x6f1174] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  if (DAT_0075df64 != (int *)0x0) {
    if (iVar2 == 8) {
      thunk_FUN_0105deb0();
      thunk_FUN_0105deb0();
      thunk_FUN_0105deb0();
      FUN_005a86c0("CLICK",0x3f800000);
      _strncpy(&DAT_0072081c,"online_players",0x20);
      DAT_0072083b = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar4 = "online_bg";
        *(undefined4 *)(iVar2 + 0xbc) = 1;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6f1c4c] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      return 1;
    }
    if (iVar2 == 9) {
      thunk_FUN_0105deb0();
      thunk_FUN_0105deb0();
      thunk_FUN_0105deb0();
      FUN_005a86c0("CLICK",0x3f800000);
      _strncpy(&DAT_0072081c,"online_friends",0x20);
      DAT_0072083b = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar4 = "online_bg";
        *(undefined4 *)(iVar2 + 0xbc) = 1;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6f1c4c] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
      }
      return 1;
    }
  }
  uVar5 = thunk_FUN_01057a90(param_2,param_3);
  return uVar5;
}

