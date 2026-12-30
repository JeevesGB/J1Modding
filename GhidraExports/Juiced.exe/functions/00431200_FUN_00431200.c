// FUN_00431200 at 00431200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00431200(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  
  FUN_004094b0();
  iVar1 = *(int *)(*(int *)(param_2 + 0xdc) + 8);
  uVar3 = _rand();
  if (iVar1 * 2 + 4U < uVar3 % 0x12) {
    uVar3 = _rand();
    puVar5 = (undefined4 *)(param_1 + -1);
    if (uVar3 % 3 == 1) {
      do {
        puVar6 = puVar5;
        puVar5 = (undefined4 *)((int)puVar6 + 1);
      } while (*(char *)((int)puVar6 + 1) != '\0');
      *(undefined4 *)((int)puVar6 + 1) = 0x5345595f;
      *(undefined2 *)((int)puVar6 + 5) = 0x32;
      *(undefined4 *)(param_2 + 0x20) = 1;
    }
    else if (uVar3 % 3 == 2) {
      do {
        puVar6 = puVar5;
        puVar5 = (undefined4 *)((int)puVar6 + 1);
      } while (*(char *)((int)puVar6 + 1) != '\0');
      *(undefined4 *)((int)puVar6 + 1) = 0x5345595f;
      *(undefined2 *)((int)puVar6 + 5) = 0x33;
      *(undefined4 *)(param_2 + 0x20) = 1;
    }
    else {
      do {
        puVar6 = puVar5;
        puVar5 = (undefined4 *)((int)puVar6 + 1);
      } while (*(char *)((int)puVar6 + 1) != '\0');
      *(undefined4 *)((int)puVar6 + 1) = 0x5345595f;
      *(undefined2 *)((int)puVar6 + 5) = 0x31;
      *(undefined4 *)(param_2 + 0x20) = 1;
    }
    FUN_0041c35b();
    return;
  }
  uVar3 = _rand();
  pcVar7 = (char *)(param_1 + -1);
  if (uVar3 % 3 == 1) {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (pcVar8[1] != '\0');
    builtin_strncpy(pcVar8 + 1,"_DECLINE_BET_LOW2",0x12);
  }
  else if (uVar3 % 3 == 2) {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (pcVar8[1] != '\0');
    builtin_strncpy(pcVar8 + 1,"_DECLINE_BET_LOW3",0x12);
  }
  else {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (pcVar8[1] != '\0');
    builtin_strncpy(pcVar8 + 1,"_DECLINE_BET_LOW1",0x12);
  }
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
    FUN_00429880(DAT_00760660);
  }
  FUN_0040abc0();
  FUN_00429880(DAT_0075f430);
  FUN_0040abc0();
  FUN_0059c000(&DAT_006ee9c4,0xffffffe7);
  FUN_0040abc0();
  _DAT_007217e8 = (float)*(int *)(iVar2 + 0x70);
  _DAT_007217ec = 0xc1c80000;
  _DAT_007217f4 = _DAT_007217e8 - 25.0;
  _DAT_007217f0 = 0xbf000000;
  _DAT_007217e4 = iVar1;
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

