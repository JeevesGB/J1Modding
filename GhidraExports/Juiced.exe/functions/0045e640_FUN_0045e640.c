// FUN_0045e640 at 0045e640

undefined4 __thiscall FUN_0045e640(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int aiStack_10 [4];
  
  iVar6 = SUB_0075dc74;
  iVar2 = *(int *)(SUB_0075dc74 + 0x84);
  uVar3 = *(undefined4 *)(param_2 + 0x88);
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x13c), *(int *)(param_1 + 0x10) != iVar7)) {
    *(int *)(param_1 + 0x10) = iVar7;
    iVar6 = *(int *)(iVar6 + 0x8c);
    FUN_005aeb60();
    if (*(int *)(param_1 + 0x10) == 7) {
      FUN_005aeea0(*(undefined4 *)(param_1 + 0xc),&DAT_00766160,0,0,0,0xffffffff);
    }
    else {
      iVar8 = 0;
      for (iVar7 = *(int *)(*(int *)(param_1 + 0x10) * 0xf0 + *(int *)(SUB_0075dc74 + 0x84));
          iVar7 != 0;
          iVar7 = *(int *)(*(int *)(iVar7 + 0x84) + (iVar8 + *(int *)(param_1 + 0x10) * 0x3c) * 4))
      {
        thunk_FUN_01068ef0();
        uVar4 = *(undefined4 *)(param_1 + 0xc);
        FUN_00409370();
        puVar5 = (undefined4 *)FUN_005aeea0(uVar4,aiStack_10,0,0,0,0xffffffff);
        if (aiStack_10[0] != 0) {
          FUN_0059ade0();
        }
        iVar7 = SUB_0075dc74;
        if ((*(int *)(iVar6 + 0x52f0 +
                     *(int *)(*(int *)(SUB_0075dc74 + 0x84) +
                             (iVar8 + *(int *)(param_1 + 0x10) * 0x3c) * 4) * 4) != 0) &&
           (DAT_0075df6c == 0)) {
          *puVar5 = 0;
        }
        iVar8 = iVar8 + 1;
      }
    }
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x120) - *(int *)(*(int *)(param_1 + 0xc) + 0x11c) &
        0xfffffffcU) != 0) {
      FUN_005af510(0);
      iVar6 = *(int *)(param_1 + 0xc);
      if (*(int *)(iVar6 + 0x10c) != 0) {
        FUN_0059ade0();
        *(undefined4 *)(iVar6 + 0x10c) = 0;
      }
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x178) = 0;
    }
  }
  iVar6 = FUN_005a9910("backmenu");
  if (iVar6 != 0) {
    FUN_005af510(0);
  }
  if (((DAT_0075df6c == 0) || (iVar7 = FUN_0046df80(param_2,1,1), iVar7 == 0)) &&
     (iVar7 = DAT_0075df6c, *(int *)(param_1 + 0x14) != 0)) {
    iVar8 = FUN_005af7a0();
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 0)) {
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x178) = 1;
      }
      switch(uVar3) {
      case 1:
      case 2:
        if ((iVar7 != 0) && (iVar8 != 0)) {
          thunk_FUN_0106b140();
          return 1;
        }
        break;
      case 5:
        if (iVar8 != 0) {
          *(int *)(iVar2 + 0x784) = (int)ROUND(*(float *)(iVar8 + 0x24)) + -1;
          FUN_005a86c0("CLICK",0x3f800000);
          if (**(int **)(SUB_0075dc74 + 0x6c) == 3) {
            iVar2 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar2 + 0xbc) == 0) {
              pcVar9 = "instant_setup";
              *(undefined4 *)(iVar2 + 0xbc) = 1;
              do {
                cVar1 = *pcVar9;
                pcVar9[iVar2 + -0x6f0b4c] = cVar1;
                pcVar9 = pcVar9 + 1;
              } while (cVar1 != '\0');
              return 1;
            }
          }
          else if (DAT_0075df6c == 0) {
            iVar2 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar2 + 0xbc) == 0) {
              pcVar9 = "instant_selcar";
              *(undefined4 *)(iVar2 + 0xbc) = 1;
              do {
                cVar1 = *pcVar9;
                pcVar9[iVar2 + -0x6f0b3c] = cVar1;
                pcVar9 = pcVar9 + 1;
              } while (cVar1 != '\0');
              return 1;
            }
          }
          else {
            thunk_FUN_0106b140();
            iVar2 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar2 + 0xbc) == 0) {
              pcVar9 = "instant_setup";
              *(undefined4 *)(iVar2 + 0xbc) = 1;
              do {
                cVar1 = *pcVar9;
                pcVar9[iVar2 + -0x6f0b4c] = cVar1;
                pcVar9 = pcVar9 + 1;
              } while (cVar1 != '\0');
              return 1;
            }
          }
        }
        break;
      case 0xc:
        if (iVar7 == 0) {
          FUN_005a86c0("CLICK",0x3f800000);
          iVar2 = *(int *)(param_2 + 0x40);
          if (**(int **)(SUB_0075dc74 + 0x6c) == 3) {
            if (*(int *)(iVar2 + 0xbc) == 0) {
              pcVar9 = "multi";
              *(undefined4 *)(iVar2 + 0xbc) = 1;
              do {
                cVar1 = *pcVar9;
                pcVar9[iVar2 + -0x6f09ec] = cVar1;
                pcVar9 = pcVar9 + 1;
              } while (cVar1 != '\0');
              return 1;
            }
          }
          else if (*(int *)(iVar2 + 0xbc) == 0) {
            pcVar9 = "menu";
            *(undefined4 *)(iVar2 + 0xbc) = 1;
            do {
              cVar1 = *pcVar9;
              pcVar9[iVar2 + -0x6ee2bc] = cVar1;
              pcVar9 = pcVar9 + 1;
            } while (cVar1 != '\0');
          }
        }
      }
    }
    else {
      FUN_005af510(1);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x178) = 0;
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x178) = 0;
        return 1;
      }
    }
  }
  return 1;
}

