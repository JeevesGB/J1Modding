// FUN_004bef10 at 004bef10

void FUN_004bef10(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_4;
  
  iVar5 = SUB_0075dc74;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + param_2 * 100;
  if (*(int *)(iVar1 + 0x38) == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(iVar1 + 0x38) + 0x494);
  iVar3 = *(int *)(iVar2 + 0x160);
  iVar2 = *(int *)(iVar2 + 0x164);
  fVar4 = *(float *)(iVar1 + 0x6c) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  iVar7 = 0;
  local_4 = 1000.0;
  *(float *)(iVar1 + 0x6c) = fVar4;
  iVar6 = 1;
  if (0.0 < fVar4) {
    return;
  }
  if (iVar3 != 0) {
    local_4 = ABS(*(float *)(iVar3 + 0x14) * 0.01);
  }
  fVar4 = 1000.0;
  if (iVar2 != 0) {
    fVar4 = ABS(*(float *)(iVar2 + 0x14) * 0.01);
  }
  if (90.0 < local_4) {
    if (((90.0 < fVar4) && (iVar3 == 0)) && (100.0 < fVar4)) {
      iVar6 = 0;
    }
    if ((fVar4 < 90.0) && (fVar4 < 50.0)) {
      iVar6 = 2;
    }
  }
  if (local_4 < 90.0) {
    if ((fVar4 < 90.0) && ((local_4 < 50.0 || (fVar4 < 50.0)))) {
      iVar6 = 2;
    }
    if ((90.0 < fVar4) && (local_4 < 50.0)) {
      iVar6 = 2;
    }
  }
  if (((fVar4 < 10.0) && (iVar2 != 0)) && (*(int *)(iVar2 + 0x24) != 0)) {
    thunk_FUN_01068f90(2);
    *(undefined4 *)(iVar1 + 0x6c) = 0x41200000;
    return;
  }
  if (*(int *)(*(int *)(iVar5 + 0x6c) + 4) == 6) {
    iVar6 = 2;
  }
  if (iVar6 != 0) {
    if (iVar6 != 1) {
      if (iVar6 == 2) {
        if (1.75 <= *(float *)(iVar1 + 0x60)) {
          if ((*(float *)(iVar1 + 0x60) <= 1.99) || (*(float *)(iVar1 + 0x5c) <= 5.0)) {
            iVar7 = *(int *)(iVar1 + 0x58);
          }
          else {
            iVar7 = 1;
          }
        }
        else {
          iVar7 = 2;
        }
      }
      goto LAB_004bf119;
    }
    if (*(float *)(iVar1 + 0x60) < 0.5) {
      iVar7 = 2;
      goto LAB_004bf119;
    }
    if (*(float *)(iVar1 + 0x60) <= 1.5) {
      iVar7 = 1;
      goto LAB_004bf119;
    }
  }
  iVar7 = 0;
LAB_004bf119:
  *(undefined4 *)(iVar1 + 0x6c) = 0x3e4ccccd;
  if (iVar7 == *(int *)(iVar1 + 0x58)) {
    return;
  }
  *(int *)(iVar1 + 0x58) = iVar7;
  *(undefined4 *)(iVar1 + 0x6c) = 0xbf800000;
  return;
}

