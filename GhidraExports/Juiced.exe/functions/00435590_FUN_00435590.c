// FUN_00435590 at 00435590

undefined4 __thiscall FUN_00435590(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_EBP;
  int iVar5;
  int iStack_4;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar2 = "byebye";
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar3 + -0x6ef144] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  else if (*(int *)(param_2 + 0x88) == 5) {
    FUN_005a9910(&DAT_006eec5c);
    FUN_005af7a0();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = iStack_4 + 0x28;
    iVar3 = FUN_005cbe06(iVar5,"StartDemo");
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar2 = "DemoFlyby";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar2;
          pcVar2[iVar3 + -0x6ef12c] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
    }
    else {
      iVar3 = FUN_005cbe06(iVar5,"Options");
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar2 = "opts_bg";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar1 = *pcVar2;
            pcVar2[iVar3 + -0x6ef11c] = cVar1;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          return 1;
        }
      }
      else {
        iVar3 = FUN_005cbe06(iVar5,"QuitDemo");
        if (iVar3 == 0) {
          FUN_004094b0();
          if (unaff_EBP != unaff_EBX) {
            uVar4 = FUN_00401123();
            return uVar4;
          }
          FUN_0042e410();
          FUN_0040abc0();
          FUN_0042e410();
          FUN_00429e20();
          FUN_005a7f40(1);
          if (unaff_EBP != 0) {
            FUN_0059ade0();
            return 1;
          }
        }
      }
    }
  }
  else if (*(int *)(param_2 + 0x88) == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar2 = "Start";
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      do {
        cVar1 = *pcVar2;
        pcVar2[iVar3 + -0x6ef108] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

