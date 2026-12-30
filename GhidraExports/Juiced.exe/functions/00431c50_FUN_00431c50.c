// FUN_00431c50 at 00431c50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00431c50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = _rand();
  pcVar5 = (char *)(param_1 + -1);
  if (uVar3 % 3 == 1) {
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    builtin_strncpy(pcVar6 + 1,"_PLAYER_DECLINE_BET2",0x14);
  }
  else if (uVar3 % 3 == 2) {
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    builtin_strncpy(pcVar6 + 1,"_PLAYER_DECLINE_BET3",0x14);
  }
  else {
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    builtin_strncpy(pcVar6 + 1,"_PLAYER_DECLINE_BET1",0x14);
  }
  DAT_00714ac0 = DAT_00714ac0 + 1;
  pcVar5[0x14] = '\0';
  if (2 < DAT_00714ac0) {
    DAT_00714ac0 = 1;
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar1 = *(int *)(*(int *)(param_2 + 0xdc) + 8);
    iVar2 = SUB_0075dc74[0x20];
    FUN_004094b0();
    iVar2 = *(int *)(iVar2 + 8 + iVar1 * 4);
    iVar4 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
    if (iVar4 == 4) {
      FUN_0042e410();
    }
    else {
      FUN_0040abc0();
      FUN_00429880(DAT_00760610);
    }
    FUN_0040abc0();
    FUN_00429880(DAT_0075f430);
    FUN_0040abc0();
    FUN_0059c000(&DAT_006ee9c4,0xffffffdd);
    FUN_0040abc0();
    _DAT_007217e8 = (float)*(int *)(iVar2 + 0x70);
    _DAT_007217ec = 0xc20c0000;
    _DAT_007217f4 = _DAT_007217e8 - 35.0;
    _DAT_007217f0 = 0xbf333333;
    _DAT_007217e4 = iVar1;
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(undefined4 *)(param_2 + 0xd0) = 0x15;
  return;
}

