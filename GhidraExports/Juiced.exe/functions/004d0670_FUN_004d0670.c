// FUN_004d0670 at 004d0670

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d0670(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined3 uStack00000008;
  undefined1 *puVar8;
  int local_34;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  iVar5 = param_1;
  local_4 = DAT_0070374c;
  FUN_004094b0();
  iVar7 = SUB_0075dc74;
  _DAT_0079d828 = _DAT_0079d828 + *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  if (0.25 < _DAT_0079d828) {
    _DAT_0079d828 = _DAT_0079d828 - 0.25;
  }
  *(float *)(param_1 + 0x2c) =
       *(float *)(param_1 + 0x2c) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 0;
  if (0.0 < *(float *)(param_1 + 0x2c)) {
    if (0.1 < _DAT_0079d828) {
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x58) = 0;
    goto LAB_004d0ca4;
  }
  fVar2 = *(float *)(param_1 + 0x28) - *(float *)(*(int *)(iVar7 + 4) + 0x1c);
  *(float *)(param_1 + 0x28) = fVar2;
  if ((-1 < *(int *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x10) < 10)) {
    if (0.0 <= fVar2) {
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x14);
    }
    else {
      fVar2 = *(float *)(param_1 + 0x14) * 0.06;
      fVar3 = *(float *)(param_1 + 0x14) - fVar2;
      *(float *)(param_1 + 0x14) = fVar3;
      *(float *)(param_1 + 0x1c) = fVar2 + *(float *)(param_1 + 0x1c);
      if (1.0 < ABS(fVar3)) {
        FUN_005a86c0("SWOOSH",0x3f800000);
      }
    }
    if (ABS(*(float *)(param_1 + 0x14)) < 1.0) {
      if (*(float *)(param_1 + 0x20) < 0.0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
    }
    if (*(float *)(param_1 + 0x14) <= 0.0) {
      FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(param_1 + 0x14)));
      uVar4 = 0xff3200;
    }
    else {
      FUN_0059c000(&DAT_006f0798,(int)ROUND(*(float *)(param_1 + 0x14)));
      uVar4 = 0x32ff00;
    }
    iVar7 = *(int *)(param_1 + 0x44);
    param_1 = CONCAT31(uVar4 >> 8,0x32);
    param_1 = CONCAT13(0xff,(undefined3)param_1);
    *(int *)(iVar7 + 0x11c) = param_1;
    *(int *)(iVar7 + 0x150) = param_1;
    FUN_005b1560();
    if (*(int *)(iVar5 + 0x48) != 0) {
      FUN_005b1560();
    }
    puVar8 = auStack_24;
    uVar6 = FUN_00424210(*(undefined4 *)(iVar5 + 0x1c),puVar8);
    FUN_004a3a30(uVar6,puVar8);
    FUN_005b1560();
    fVar2 = *(float *)(iVar5 + 0x1c) * 0.00066666666;
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    iVar7 = *(int *)(iVar5 + 0x24);
    iVar1 = *(int *)(iVar5 + 0xb4 + (int)ROUND(*(float *)(iVar5 + 0x18)) * 4);
    *(float *)(iVar1 + 0xf0) = fVar2;
    if (iVar7 == 1) {
      *(float *)(iVar1 + 0xec) = fVar2;
    }
  }
  if ((9 < *(int *)(iVar5 + 0x10)) && (*(int *)(iVar5 + 0x10) < 0x14)) {
    if (0.0 <= *(float *)(iVar5 + 0x28)) {
      *(float *)(iVar5 + 0x20) = *(float *)(iVar5 + 0x1c) + *(float *)(iVar5 + 0x14);
    }
    else {
      fVar2 = *(float *)(iVar5 + 0x14) * 0.06;
      fVar3 = *(float *)(iVar5 + 0x14) - fVar2;
      *(float *)(iVar5 + 0x14) = fVar3;
      *(float *)(iVar5 + 0x1c) = fVar2 + *(float *)(iVar5 + 0x1c);
      if (1.0 < ABS(fVar3)) {
        FUN_005a86c0("SWOOSH",0x3f800000);
      }
    }
    if (ABS(*(float *)(iVar5 + 0x14)) < 1.0) {
      if (*(float *)(iVar5 + 0x20) < 0.0) {
        *(undefined4 *)(iVar5 + 0x20) = 0;
      }
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x20);
    }
    if (*(float *)(iVar5 + 0x1c) < 0.0) {
      *(undefined4 *)(iVar5 + 0x1c) = 0;
    }
    if (*(float *)(iVar5 + 0x14) <= 0.0) {
      FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(iVar5 + 0x14)));
      uVar4 = 0xff3200;
    }
    else {
      FUN_0059c000(&DAT_006f0798,(int)ROUND(*(float *)(iVar5 + 0x14)));
      uVar4 = 0x32ff00;
    }
    iVar7 = *(int *)(iVar5 + 0x44);
    _uStack00000008 = CONCAT31(uVar4 >> 8,0x32);
    _uStack00000008 = CONCAT13(0xff,uStack00000008);
    *(undefined4 *)(iVar7 + 0x11c) = _uStack00000008;
    *(undefined4 *)(iVar7 + 0x150) = _uStack00000008;
    FUN_005b1560();
    if (*(int *)(iVar5 + 0x48) != 0) {
      FUN_005b1560();
    }
    FUN_004a3a30((int)ROUND(*(float *)(iVar5 + 0x1c)),auStack_24);
    FUN_005b1560();
    fVar2 = *(float *)(iVar5 + 0x1c) * 0.00066666666;
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    iVar7 = *(int *)(iVar5 + 0x24);
    iVar1 = *(int *)(iVar5 + 0xb4 + (int)ROUND(*(float *)(iVar5 + 0x18)) * 4);
    *(float *)(iVar1 + 0xf0) = fVar2;
    if (iVar7 == 1) {
      *(float *)(iVar1 + 0xec) = fVar2;
    }
  }
  fVar2 = _DAT_0079d828;
  if ((*(int *)(iVar5 + 0x10) < 0x14) || (0x1b < *(int *)(iVar5 + 0x10))) {
    *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x58) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x54) + 0x58) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 100) + 0x58) = 0;
switchD_004d0c07_caseD_17:
    *(undefined4 *)(*(int *)(iVar5 + 0x58) + 0x58) = 0;
    iVar7 = *(int *)(iVar5 + 0x68);
LAB_004d0c9d:
    *(undefined4 *)(iVar7 + 0x58) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x58) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 0x54) + 0x58) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 100) + 0x58) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 0x58) + 0x58) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 0x68) + 0x58) = 1;
    if (0.1 < fVar2) {
      switch(*(undefined4 *)(iVar5 + 0x10)) {
      case 0x15:
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58) = 0;
        *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x58) = 0;
        break;
      case 0x16:
        *(undefined4 *)(*(int *)(iVar5 + 0x54) + 0x58) = 0;
        *(undefined4 *)(*(int *)(iVar5 + 100) + 0x58) = 0;
        break;
      case 0x17:
        goto switchD_004d0c07_caseD_17;
      case 0x18:
        *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x58) = 0;
        *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x58) = 0;
        break;
      case 0x19:
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58) = 0;
        *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x58) = 0;
        break;
      case 0x1a:
        *(undefined4 *)(*(int *)(iVar5 + 0x54) + 0x58) = 0;
        iVar7 = *(int *)(iVar5 + 100);
        goto LAB_004d0c9d;
      case 0x1b:
        *(undefined4 *)(*(int *)(iVar5 + 0x58) + 0x58) = 0;
        *(undefined4 *)(*(int *)(iVar5 + 0x68) + 0x58) = 0;
        break;
      default:
        *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x58) = 0;
        *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x58) = 0;
      }
    }
  }
  *(undefined4 *)(iVar5 + 0x24) = 0;
LAB_004d0ca4:
  if (local_34 != 0) {
    FUN_0059ade0();
  }
  return;
}

