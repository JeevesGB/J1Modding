// FUN_0046f9b0 at 0046f9b0

undefined4 __thiscall FUN_0046f9b0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = *(int *)(param_2 + 0x88);
  FUN_0046f0e0(param_1,param_2);
  if (((DAT_0075df64 != 0) && (DAT_0075df68 == 1)) && (DAT_00727ce0 != 0)) {
    iVar6 = *(int *)(SUB_0075dc74 + 0x80);
    if (*(int *)(iVar6 + 0x90) != 0) {
      bVar8 = false;
      iVar7 = 0;
      if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) < 2) {
        bVar8 = *(int *)(DAT_00727c20 + 0xac) != 0;
      }
      else {
        uVar2 = *(uint *)(DAT_007691b0 + 0x2e8);
        uVar3 = *(uint *)(DAT_007691b0 + 0xe0);
        if ((uVar2 < uVar3) && (iVar4 = thunk_FUN_0106ac70(), iVar4 != 0)) {
          bVar8 = true;
        }
        if ((uVar3 < uVar2) && (iVar4 = thunk_FUN_0106ac70(), iVar4 != 0)) {
          bVar8 = true;
        }
        if (uVar3 == uVar2) {
          iVar7 = 1;
        }
      }
      FUN_004a4ba0(iVar6,bVar8,iVar7);
      if (iVar7 == 0) {
        FUN_00429e20();
        FUN_005a7f40(1);
      }
      *(undefined4 *)(param_1 + 0x14) = 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar7 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
      if ((iVar7 != 0) && (iVar7 = *(int *)(param_2 + 0x40), *(int *)(iVar7 + 0xbc) == 0)) {
        pcVar5 = "autosave";
        *(undefined4 *)(iVar7 + 0xbc) = 5;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar7 + -0x6ee92c] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x10) = 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_004ea3f0(1);
      FUN_005a86c0("CLICK",0x3f800000);
      if (DAT_0075df64 == 0) {
        iVar7 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar7 + 0xbc) != 0) {
          return 1;
        }
        pcVar5 = "link_search";
        *(undefined4 *)(iVar7 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar7 + -0x6f0408] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
      thunk_FUN_00409ed5();
      iVar7 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar7 + 0xbc) != 0) {
        return 1;
      }
      pcVar5 = "online_main";
      *(undefined4 *)(iVar7 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar7 + -0x6f0414] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  iVar6 = FUN_0046df80(param_2,0,1);
  if ((((iVar6 == 0) && (iVar7 == 5)) && (DAT_0075df6c != 0)) && (*(int *)(DAT_0075df6c + 0xc) != 0)
     ) {
    FUN_005a86c0("CLICK",0x3f800000);
    if (DAT_0075df64 == 0) {
      FUN_004ea760();
      iVar7 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar7 + 0xbc) == 0) {
        pcVar5 = "instant_manu";
        *(undefined4 *)(iVar7 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar7 + -0x6f0a14] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
    else {
      iVar7 = thunk_FUN_01062d30();
      if (iVar7 == 0) {
        if (DAT_00727d14 == 9999) {
          FUN_004ea760();
          iVar7 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar7 + 0xbc) == 0) {
            pcVar5 = "instant_manu";
            *(undefined4 *)(iVar7 + 0xbc) = 1;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar7 + -0x6f0a14] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            return 1;
          }
        }
        else {
          thunk_FUN_0106b140();
          *(int *)(*(int *)(SUB_0075dc74 + 0x84) + 0x784) = DAT_00727d14;
          FUN_004ea760();
          iVar7 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar7 + 0xbc) == 0) {
            pcVar5 = "instant_setup";
            *(undefined4 *)(iVar7 + 0xbc) = 1;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar7 + -0x6f0b4c] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            return 1;
          }
        }
      }
      else {
        FUN_004ea760();
        iVar7 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar7 + 0xbc) == 0) {
          pcVar5 = "instant_seltype";
          *(undefined4 *)(iVar7 + 0xbc) = 1;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar7 + -0x6f0a04] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          return 1;
        }
      }
    }
  }
  return 1;
}

