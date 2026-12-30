// FUN_00456440 at 00456440

undefined4 * FUN_00456440(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  char *pcStack_8;
  undefined4 *puStack_4;
  
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f0410;
  param_1[2] = 0;
  param_1[0xd] = 1;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x154,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005a5df0(iVar4,*(undefined4 *)(SUB_0075dc74 + 0xc),
                         *(undefined4 *)(SUB_0075dc74 + 0x24),*(undefined4 *)(SUB_0075dc74 + 0x14),
                         &DAT_006efde8,0,0,0,1,1);
  }
  param_1[2] = iVar4;
  *(undefined4 *)(iVar4 + 0x10c) = 0x3f800000;
  FUN_005a89d0(param_1[2],"UI_START_03");
  FUN_005a89d0(param_1[2],"UI_START_02");
  FUN_005a89d0(param_1[2],"UI_START_01");
  FUN_005a89d0(param_1[2],"UI_START_GO");
  FUN_005a89d0(param_1[2],"ui_arrow01");
  FUN_005a89d0(param_1[2],"ui_arrow02");
  FUN_005a89d0(param_1[2],"ui_behindyou");
  iVar4 = SUB_0075dc74;
  uVar7 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar3 = param_1 + 3;
  if (*(int *)(*(int *)(iVar4 + 0x6c) + 0x58) != 0) {
    do {
      puStack_4 = puVar3;
      puVar3 = (undefined4 *)FUN_0059af90();
      bVar8 = DAT_0075e73c != 0;
      if (bVar8) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x1c,8);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar8) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = thunk_FUN_0106b3c0();
      }
      iVar4 = SUB_0075dc74;
      *puStack_4 = uVar5;
      uVar7 = uVar7 + 1;
      puStack_4 = puStack_4 + 1;
      puVar3 = puStack_4;
    } while (uVar7 < *(uint *)(*(int *)(iVar4 + 0x6c) + 0x58));
  }
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x24c,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = thunk_FUN_01060100();
  }
  iVar4 = SUB_0075dc74;
  param_1[0x14] = uVar5;
  if (*(int *)(*(int *)(iVar4 + 0x6c) + 0x58) != 1) {
    FUN_005a8c90(param_1[2],"hud_split",uVar5);
LAB_00456741:
    FUN_005a8290();
    goto switchD_0045666b_caseD_8;
  }
  switch(*(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4)) {
  case 0:
  case 1:
  case 2:
    FUN_005a8c90(param_1[2],"hud_challenge_results",&PTR_PTR_0071fa94);
    FUN_005a8290();
  case 3:
    uVar5 = param_1[0x14];
    goto LAB_00456695;
  case 4:
    FUN_005a8c90(param_1[2],"hud_cruise_results",&PTR_PTR_0071f974);
    FUN_005a8290();
    FUN_005a8c90(param_1[2],"hud_cruise",param_1[0x14]);
    goto LAB_00456741;
  case 5:
  case 7:
    FUN_005a8c90(param_1[2],"hud_race",uVar5);
    break;
  case 6:
    FUN_005a8c90(param_1[2],"hud_sprint",uVar5);
    break;
  default:
    goto switchD_0045666b_caseD_8;
  case 9:
LAB_00456695:
    FUN_005a8c90(param_1[2],"hud_solo",uVar5);
  }
  uVar5 = FUN_005a8290();
  FUN_0044a210(param_1[0x14],uVar5,pcStack_8);
switchD_0045666b_caseD_8:
  FUN_005a8c90(param_1[2],&DAT_006f05b0,&PTR_PTR_0071f570);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"blank_split",&PTR_PTR_0071f57c);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"hud_pause",&PTR_PTR_0071f540);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"hud_race_complete",&PTR_PTR_0071f998);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"hud_race_results",&PTR_PTR_0071f598);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"hud_sprint_results",&PTR_PTR_0071f668);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"hud_replay",&PTR_PTR_0071f9e0);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"restart_race",&PTR_PTR_0071fa60);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"start_replay",&PTR_PTR_0071fa74);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"restart_replay",&PTR_PTR_0071fa84);
  FUN_005a8290();
  FUN_005a8c90(param_1[2],"closedown",&PTR_PTR_0071f588);
  FUN_005a8290();
  thunk_FUN_01060e00();
  thunk_FUN_01063a40();
  FUN_005a8c90(param_1[2],"hud_spectator",&PTR_PTR_0071fa54);
  FUN_005a8290();
  thunk_FUN_01067680();
  iVar6 = SUB_0075dc74;
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0xb4) = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x58);
    fVar2 = *(float *)(iVar4 + 0xb4);
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    *(float *)(iVar4 + 0xb4) = fVar2;
  }
  iVar4 = DAT_0075e5d8;
  bVar8 = DAT_0075e5d8 == 0;
  param_1[5] = 1;
  param_1[6] = 1;
  if ((bVar8) || (*(int *)(iVar4 + 0x444c) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  param_1[7] = uVar5;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x4450) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  param_1[8] = uVar5;
  FUN_00518470(*(undefined4 *)(iVar6 + 4),1,param_1 + 0x11,0);
  iVar4 = *(int *)(param_1[2] + 0xa4);
  pcStack_8 = "goodtime11";
  iVar6 = FUN_0055a410(iVar4 + 4);
  if (iVar6 == *(int *)(iVar4 + 8)) {
    iVar4 = FUN_0051e500(iVar4,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                         "goodtime11",&pcStack_8);
    if (iVar4 != 0) {
      param_1[0x12] = pcStack_8;
    }
  }
  else {
    piVar1 = (int *)(*(int *)(iVar6 + 0x14) + 4);
    *piVar1 = *piVar1 + 1;
    param_1[0x12] = *(undefined4 *)(iVar6 + 0x14);
  }
  iVar4 = *(int *)(param_1[2] + 0xa4);
  pcStack_8 = "concielian12";
  iVar6 = FUN_0055a410(iVar4 + 4);
  if (iVar6 == *(int *)(iVar4 + 8)) {
    iVar4 = FUN_0051e500(iVar4,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                         "concielian12",&pcStack_8);
    if (iVar4 != 0) {
      param_1[0x13] = pcStack_8;
    }
  }
  else {
    piVar1 = (int *)(*(int *)(iVar6 + 0x14) + 4);
    *piVar1 = *piVar1 + 1;
    param_1[0x13] = *(undefined4 *)(iVar6 + 0x14);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0xf] = 0xbf800000;
  param_1[0x10] = 0;
  FUN_005a6380();
  return param_1;
}

