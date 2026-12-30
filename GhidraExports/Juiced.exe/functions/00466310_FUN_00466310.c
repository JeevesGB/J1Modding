// FUN_00466310 at 00466310

undefined4 __thiscall FUN_00466310(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar3 = "newhighscore";
        *(undefined4 *)(iVar2 + 0xbc) = 6;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar2 + -0x6f1300] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
      *(undefined4 *)(param_1 + 0x10) = 1;
      return 1;
    }
    iVar2 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
    if (iVar2 != 0) {
      if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x3c) == 0) {
        iVar2 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar2 + 0xbc) == 0) {
          pcVar3 = "savehighscores";
          *(undefined4 *)(iVar2 + 0xbc) = 5;
          do {
            cVar1 = *pcVar3;
            pcVar3[iVar2 + -0x6f13d0] = cVar1;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
        }
      }
      else if ((*(int *)(*(int *)(SUB_0075dc74 + 0xa8) + 0x1120) != 0) &&
              (iVar2 = *(int *)(param_2 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
        pcVar3 = "savehighscores";
        *(undefined4 *)(iVar2 + 0xbc) = 5;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar2 + -0x6f13d0] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
      FUN_005a86c0("CLICK",0x3f800000);
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else {
    iVar2 = (*(int **)(param_2 + 0x40))[1];
    if ((iVar2 - **(int **)(param_2 + 0x40) & 0xfffffffcU) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + -4);
    }
    iVar2 = FUN_005cbe06(uVar4,"newhighscore_cms");
    if ((iVar2 == 0) && (iVar2 = *(int *)(param_2 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
      pcVar3 = "newhighscore";
      *(undefined4 *)(iVar2 + 0xbc) = 6;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f1300] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  return 1;
}

