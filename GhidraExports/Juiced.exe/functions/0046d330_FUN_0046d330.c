// FUN_0046d330 at 0046d330

void __thiscall FUN_0046d330(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 auStack_24 [32];
  int local_4;
  
  iVar3 = param_3;
  local_4 = DAT_0070374c;
  iVar2 = *(int *)(SUB_0075dc74 + 0x54);
  uVar4 = *(undefined4 *)(param_1 + 0x88 + param_3 * 4);
  piVar6 = (int *)(SUB_0075dc74 + 0x84);
  if (*(int *)(*(int *)(param_2 + 0xc + param_3 * 4) + 0x40) == 0) {
    if (*(int *)(param_2 + 100 + param_3 * 4) != 0) {
      if (param_3 == 0) {
        pcVar7 = "MODDING1";
      }
      else {
        pcVar7 = "MODDING2";
      }
      FUN_005a9950(param_1,pcVar7,1);
      *(undefined4 *)(param_2 + 100 + param_3 * 4) = 0;
    }
  }
  else {
    iVar5 = param_3 * 4;
    param_3 = 0;
    uVar4 = param_3;
    if (*(int *)(param_2 + 100 + iVar5) == 0) {
      if (iVar3 == 0) {
        FUN_005a9aa0(param_1,"MODDING1",1);
        *(undefined4 *)(param_2 + 100) = 1;
      }
      else {
        FUN_005a9aa0(param_1,"MODDING2",1);
        *(undefined4 *)(param_2 + 100 + iVar3 * 4) = 1;
      }
    }
  }
  param_3 = uVar4;
  switch(param_3) {
  case 1:
    if (*(int *)(param_2 + 0x54 + iVar3 * 4) != 0) break;
    piVar6 = (int *)(param_2 + 0x44 + iVar3 * 4);
    *piVar6 = *piVar6 + 1;
    if ((uint)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2) <=
        *(uint *)(param_2 + 0x44 + iVar3 * 4)) {
      *(undefined4 *)(param_2 + 0x44 + iVar3 * 4) = 0;
    }
    thunk_FUN_0105ba50();
    goto LAB_0046d4aa;
  case 2:
    if (*(int *)(param_2 + 0x54 + iVar3 * 4) != 0) break;
    piVar6 = (int *)(param_2 + 0x44 + iVar3 * 4);
    *piVar6 = *piVar6 + -1;
    if (*piVar6 < 0) {
      *(int *)(param_2 + 0x44 + iVar3 * 4) =
           (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2) + -1;
    }
    thunk_FUN_0105ba50();
    goto LAB_0046d4aa;
  case 3:
    if (*(int *)(param_2 + 0x54 + iVar3 * 4) == 0) {
      thunk_FUN_01057c70();
      iVar2 = *(int *)(piVar6[iVar3] + 0x780);
      *(int *)(param_2 + 0x34 + iVar3 * 4) = iVar2;
      iVar2 = *(int *)(piVar6[iVar3] + (iVar2 + *(int *)(*piVar6 + 0x784) * 0x3c) * 4);
      uVar4 = thunk_FUN_0105de80();
      *(undefined4 *)(param_2 + 0x3c + iVar3 * 4) = uVar4;
      FUN_005a86c0("SELECT",0x3f800000);
      iVar5 = local_4;
      FUN_0048e780();
      thunk_FUN_01067950();
      FUN_00459f30(*(undefined4 *)(iVar5 + 0xc + iVar3 * 4),
                   *(undefined4 *)(iVar5 + 0x4c + iVar3 * 4),
                   *(undefined4 *)(iVar5 + 0x3c + iVar3 * 4),0x3fc90fdb,0x3ecccccd,1);
      FUN_0059c000("locked%d",iVar3 + 1);
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 + iVar2 * 4) == 0) {
        piVar6 = *(int **)(param_1 + 0x5c);
        if (piVar6 != *(int **)(param_1 + 0x60)) {
          do {
            iVar2 = *piVar6;
            iVar5 = FUN_005cbe06(iVar2 + 0x38,auStack_24);
            if (iVar5 == 0) {
              *(undefined4 *)(iVar2 + 0x58) = 1;
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != *(int **)(param_1 + 0x60));
        }
      }
      else {
        FUN_005a9a30(param_1,auStack_24,0);
      }
    }
    break;
  case 4:
    if (*(int *)(param_2 + 0x54 + iVar3 * 4) == 0) {
      thunk_FUN_01067990();
      iVar2 = *(int *)(piVar6[iVar3] + 0x780);
      *(int *)(param_2 + 0x34 + iVar3 * 4) = iVar2;
      iVar2 = *(int *)(piVar6[iVar3] + (iVar2 + *(int *)(*piVar6 + 0x784) * 0x3c) * 4);
      uVar4 = thunk_FUN_0105de80();
      *(undefined4 *)(param_2 + 0x3c + iVar3 * 4) = uVar4;
      FUN_005a86c0("SELECT",0x3f800000);
      iVar5 = local_4;
      FUN_0048e780();
      thunk_FUN_01067950();
      FUN_00459f30(*(undefined4 *)(iVar5 + 0xc + iVar3 * 4),
                   *(undefined4 *)(iVar5 + 0x4c + iVar3 * 4),
                   *(undefined4 *)(iVar5 + 0x3c + iVar3 * 4),0x3fc90fdb,0x3ecccccd,1);
      FUN_0059c000("locked%d",iVar3 + 1);
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 + iVar2 * 4) == 0) {
        piVar6 = *(int **)(param_1 + 0x5c);
        if (piVar6 != *(int **)(param_1 + 0x60)) {
          do {
            iVar2 = *piVar6;
            iVar5 = FUN_005cbe06(iVar2 + 0x38,auStack_24);
            if (iVar5 == 0) {
              *(undefined4 *)(iVar2 + 0x58) = 1;
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != *(int **)(param_1 + 0x60));
        }
      }
      else {
        FUN_005a9a30(param_1,auStack_24,0);
      }
    }
    break;
  case 5:
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x8c) + 0x52f0 +
                *(int *)(piVar6[iVar3] +
                        (*(int *)(param_2 + 0x34 + iVar3 * 4) + *(int *)(*piVar6 + 0x784) * 0x3c) *
                        4) * 4) == 0) {
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(param_2 + 0x54 + iVar3 * 4) = 1;
    }
    else {
      FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    }
    break;
  case 6:
    if (*(int *)(param_2 + 0x54 + iVar3 * 4) == 0) {
      FUN_0045a750(*(undefined4 *)(param_2 + 0xc + iVar3 * 4),0,0);
      FUN_005a86c0("CLICK",0x3f800000);
    }
    break;
  case 7:
    if (*(int *)(param_2 + 0x54 + iVar3 * 4) != 0) break;
    FUN_0045a750(*(undefined4 *)(param_2 + 0xc + iVar3 * 4),1,0);
LAB_0046d4aa:
    FUN_005a86c0("CLICK",0x3f800000);
    break;
  case 0xc:
    FUN_005a86c0("CLICK",0x3f800000);
    if (*(int *)(param_2 + 0x54 + iVar3 * 4) == 0) {
      if ((iVar3 == 0) && (iVar2 = *(int *)(param_1 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
        pcVar7 = "instant_setup";
        *(undefined4 *)(iVar2 + 0xbc) = 1;
        do {
          cVar1 = *pcVar7;
          pcVar7[iVar2 + -0x6f0b4c] = cVar1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
      }
      iVar2 = SUB_0075dc74;
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x18) + 0x2c) = 0xffffffff;
      iVar2 = *(int *)(iVar2 + 0x38);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x54 + iVar3 * 4) = 0;
    }
  }
  iVar2 = *(int *)(param_2 + 0x2c + iVar3 * 4);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x58) = (uint)(*(int *)(param_2 + 0x54 + iVar3 * 4) == 0);
  }
  FUN_004094b0();
  FUN_0040ba15();
  return;
}

