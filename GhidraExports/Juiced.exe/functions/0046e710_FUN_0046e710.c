// FUN_0046e710 at 0046e710

undefined4 __thiscall FUN_0046e710(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint unaff_EBX;
  int unaff_ESI;
  int aiStack_10 [4];
  
  iVar3 = FUN_005a9910("GAMELIST");
  iVar4 = FUN_005a9910("BACKMENU");
  if ((iVar3 != 0) && (iVar4 != 0)) {
    FUN_005af510(0);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    fVar2 = *(float *)(*(int *)(param_2 + 0x40) + 0x104) + *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = fVar2;
    if (1.0 < fVar2) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      thunk_FUN_0041a8f6();
    }
    if (*(int *)(param_2 + 0x88) == 5) {
      iVar3 = FUN_005a9910("GAMELIST");
      if ((iVar3 != 0) && (iVar3 = FUN_005af7a0(), iVar3 != 0)) {
        FUN_004094b0();
        (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x1c))(aiStack_10);
        iVar4 = SUB_0075dc74;
        iVar3 = *(int *)(iVar3 + 0x24);
        **(undefined4 **)(SUB_0075dc74 + 0x6c) = 1;
        *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 5;
        *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x5c) = 0;
        *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x50) = 1;
        FUN_004ea3f0(1);
        if (iVar3 == -1) {
          FUN_004e9d50();
          FUN_004ea360(-(uint)((aiStack_10[0] - unaff_EBX & 0xfffffffe) != 0) & unaff_EBX);
          FUN_004ea760();
          FUN_005a86c0("CLICK",0x3f800000);
          iVar3 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar3 + 0xbc) == 0) {
            *(undefined4 *)(iVar3 + 0xbc) = 1;
            pcVar5 = "link_lobby";
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar3 + -0x6f1174] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
        }
        else {
          FUN_004e9d50();
          FUN_004ea3b0(iVar3);
          *(undefined4 *)(param_1 + 0x10) = 1;
          FUN_005a86c0("CLICK",0x3f800000);
          FUN_00429e20();
          FUN_005a7f40(0);
        }
        if (unaff_ESI != 0) {
          FUN_0059ade0();
          return 1;
        }
      }
    }
    else if (*(int *)(param_2 + 0x88) == 0xc) {
      FUN_004e9ce0();
      if ((DAT_0075e020 == 0) && (DAT_0075e734 != 0)) {
        WSACleanup();
        DAT_0075e734 = 0;
      }
      FUN_005a86c0("CLICK",0x3f800000);
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar5 = "menu";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar3 + -0x6ee2bc] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
  }
  else if (((*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0) &&
           (*(int *)(*(int *)(param_2 + 0x40) + 0x3c) == 0)) || (iVar3 = FUN_005a9fa0(), iVar3 != 0)
          ) {
    iVar3 = FUN_004716f0();
    if (iVar3 != 0) {
      (**(code **)(*DAT_0075df6c + 0x20))();
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      thunk_FUN_0041a8f6();
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
    if (DAT_0075df6c[0x39] != -1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar5 = "link_lobby";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar3 + -0x6f1174] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
    }
  }
  return 1;
}

