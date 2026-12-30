// FUN_00430a60 at 00430a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00430a60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  FUN_004094b0();
  iVar1 = *(int *)(*(int *)(param_2 + 0xdc) + 8);
  uVar4 = _rand();
  if (uVar4 % 0x12 < iVar1 * 2 + 4U) {
    uVar4 = _rand();
    pcVar6 = (char *)(param_1 + -1);
    if (uVar4 % 3 == 1) {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_ACCEPT_BET2",0xd);
    }
    else if (uVar4 % 3 == 2) {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_ACCEPT_BET3",0xd);
    }
    else {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_ACCEPT_BET1",0xd);
    }
    iVar1 = *(int *)(*(int *)(param_2 + 0xdc) + 8);
    iVar2 = SUB_0075dc74[0x20];
    FUN_004094b0();
    iVar2 = *(int *)(iVar2 + 8 + iVar1 * 4);
    iVar5 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
    if (iVar5 == 4) {
      FUN_0042e410();
    }
    else {
      FUN_0040abc0();
      FUN_00429880(DAT_00760640);
    }
    FUN_0040abc0();
    FUN_00429880(DAT_0075f430);
    FUN_0040abc0();
    FUN_0040abc0();
    FUN_0059c000(&DAT_006ee9c4,10);
    FUN_0040abc0();
    _DAT_007217e8 = (float)*(int *)(iVar2 + 0x70);
    _DAT_007217ec = 0x41200000;
    _DAT_007217f4 = _DAT_007217e8 + 10.0;
    _DAT_007217f0 = 0x3e4ccccc;
    _DAT_007217e4 = iVar1;
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  uVar4 = _rand();
  pcVar6 = (char *)(param_1 + -1);
  if (uVar4 % 3 == 1) {
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"_DECLINE_BET_HIGH2",0x12);
  }
  else if (uVar4 % 3 == 2) {
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"_DECLINE_BET_HIGH3",0x12);
  }
  else {
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"_DECLINE_BET_HIGH1",0x12);
  }
  puVar3 = SUB_0075dc74;
  pcVar6[0x12] = '\0';
  iVar1 = *(int *)(*(int *)(param_2 + 0xdc) + 8);
  iVar2 = puVar3[0x20];
  FUN_004094b0();
  iVar2 = *(int *)(iVar2 + 8 + iVar1 * 4);
  iVar5 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar5 == 4) {
    FUN_0042e410();
  }
  else {
    FUN_0040abc0();
    FUN_00429880(DAT_00760650);
  }
  FUN_0040abc0();
  FUN_00429880(DAT_0075f430);
  FUN_0040abc0();
  FUN_0040abc0();
  FUN_0059c000(&DAT_006ee9c4,0x1e);
  FUN_0040abc0();
  _DAT_007217e8 = (float)*(int *)(iVar2 + 0x70);
  _DAT_007217ec = 0x41f00000;
  _DAT_007217f4 = _DAT_007217e8 + 30.0;
  _DAT_007217f0 = 0x3f199999;
  _DAT_007217e4 = iVar1;
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

