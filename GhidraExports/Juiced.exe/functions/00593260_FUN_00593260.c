// FUN_00593260 at 00593260

void FUN_00593260(int param_1,int param_2,undefined4 param_3,undefined *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  iVar4 = (int)param_4;
  param_4 = (undefined *)0x0;
  if (0x96 < iVar4) {
    iVar4 = 0x96;
  }
  iVar3 = param_1 + 0x444c + unaff_ESI * 4;
  if (*(int *)(param_1 + 0x444c + unaff_ESI * 4) == 0) {
    FUN_00596b10("ERROR: trying to play a force on channel %d but no");
    FUN_00596b10("wheel/joystick opened.\n");
    return;
  }
  if ((*(char *)(unaff_ESI + 0x2220 + param_1) != '\0') ||
     (*(int *)(param_1 + 0x4454 + unaff_ESI * 4) == 0)) {
    return;
  }
  switch(param_2) {
  case 0:
    param_4 = &DAT_006e8534;
    break;
  case 1:
    param_4 = &DAT_006e8544;
    break;
  case 2:
    param_4 = &DAT_006e8524;
    break;
  case 3:
    param_4 = &DAT_006e8514;
    break;
  case 4:
    param_4 = &DAT_006e8504;
  }
  cVar2 = FUN_00596380(param_1 + 0x4770);
  if (cVar2 != '\0') {
    cVar2 = FUN_00593680(param_2,param_3,iVar4);
    if (cVar2 != '\0') {
      return;
    }
    iVar1 = param_1 + unaff_ESI * 0xc;
    if (param_2 == *(int *)(param_1 + 0x4e58 + unaff_ESI * 0xc)) {
      iVar3 = FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,
                           *(undefined4 *)(param_1 + 0x4454 + unaff_ESI * 4),0,4,1,0,param_3,0,0,
                           iVar4 * 1000,0,0,0,0,0);
    }
    else {
      FUN_00596310(unaff_ESI);
      iVar3 = FUN_00596b70(unaff_ESI,iVar3,0x12,0xffffffff,0,10000,0xffffffff,0,
                           *(undefined4 *)(param_1 + 0x4454 + unaff_ESI * 4),0,4,1,0,param_3,0,0,
                           iVar4 * 1000,0,0,0,0,0,param_4);
      FUN_00596230(unaff_ESI);
    }
    if (iVar3 < 0) {
      return;
    }
    *(int *)(iVar1 + 0x4e58) = param_2;
    *(undefined4 *)(iVar1 + 0x4e5c) = param_3;
    *(int *)(param_1 + (unaff_ESI * 3 + 0x1398) * 4) = iVar4;
    return;
  }
  if (*(int *)(unaff_ESI * 0x20 + 0x478c + param_1) == 0) {
    iVar3 = FUN_00596b70(unaff_ESI,iVar3,0x12,0xffffffff,0,10000,0xffffffff,0,
                         *(undefined4 *)(param_1 + 0x4454 + unaff_ESI * 4),0,4,1,0,param_3,0,0,
                         iVar4 * 1000,0,0,0,0,0,param_4);
  }
  else {
    cVar2 = FUN_00593680(param_2,param_3,iVar4);
    if (cVar2 != '\0') goto LAB_005934e8;
    if (param_2 == *(int *)(param_1 + 0x4e58 + unaff_ESI * 0xc)) {
      iVar3 = FUN_00596d20(0x12,0xffffffff,0,10000,0xffffffff,0,
                           *(undefined4 *)(param_1 + 0x4454 + unaff_ESI * 4),0,4,1,0,param_3,0,0,
                           iVar4 * 1000,0,0,0,0,0);
    }
    else {
      FUN_00596310(unaff_ESI);
      iVar3 = FUN_00596b70(unaff_ESI,iVar3,0x12,0xffffffff,0,10000,0xffffffff,0,
                           *(undefined4 *)(param_1 + 0x4454 + unaff_ESI * 4),0,4,1,0,param_3,0,0,
                           iVar4 * 1000,0,0,0,0,0,param_4);
    }
  }
  if (-1 < iVar3) {
    iVar3 = param_1 + unaff_ESI * 0xc;
    *(int *)(iVar3 + 0x4e58) = param_2;
    *(undefined4 *)(iVar3 + 0x4e5c) = param_3;
    *(int *)(param_1 + (unaff_ESI * 3 + 0x1398) * 4) = iVar4;
  }
LAB_005934e8:
  FUN_00596230(unaff_ESI);
  return;
}

