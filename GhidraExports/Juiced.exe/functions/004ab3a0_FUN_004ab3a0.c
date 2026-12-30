// FUN_004ab3a0 at 004ab3a0

void FUN_004ab3a0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_30 [12];
  
  iVar6 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
  iVar2 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar6;
  uVar1 = iVar2 - iVar6;
  local_30[0] = -1000;
  if (iVar2 == iVar6) {
    local_30[6] = 0;
  }
  else {
    local_30[6] = (int)(*DAT_007691b0 == -1);
  }
  local_30[7] = 0;
  local_30[1] = 0xfffffc18;
  if (1 < uVar1) {
    local_30[7] = (int)(DAT_007691b0[0x82] == -1);
  }
  local_30[8] = 0;
  local_30[2] = 0xfffffc18;
  if (2 < uVar1) {
    local_30[8] = (int)(DAT_007691b0[0x104] == -1);
  }
  local_30[9] = 0;
  local_30[3] = 0xfffffc18;
  if (3 < uVar1) {
    local_30[9] = (int)(DAT_007691b0[0x186] == -1);
  }
  local_30[10] = 0;
  local_30[4] = 0xfffffc18;
  if (4 < uVar1) {
    local_30[10] = (int)(DAT_007691b0[0x208] == -1);
  }
  local_30[0xb] = 0;
  local_30[5] = 0xfffffc18;
  if (5 < uVar1) {
    local_30[0xb] = (int)(DAT_007691b0[0x28a] == -1);
  }
  uVar3 = 0;
  uVar7 = 0;
  if (iVar2 != iVar6) {
    piVar4 = DAT_007691b0 + 0x2f;
    piVar5 = piVar4;
    if (iVar2 == iVar6) goto LAB_004ab476;
    do {
      if (*piVar4 == 0) {
LAB_004ab476:
        local_30[uVar3] = *(int *)((-(uint)(uVar3 < uVar1) & (uint)piVar5) + 0x2c);
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 0x82;
      }
      uVar7 = uVar7 + 1;
      piVar4 = piVar4 + 0x82;
    } while (uVar7 < uVar1);
  }
  uVar1 = 0;
  do {
    iVar6 = local_30[uVar1];
    if (iVar6 < local_30[uVar1 + 1]) {
      iVar2 = local_30[uVar1 + 7];
      local_30[uVar1] = local_30[uVar1 + 1];
      local_30[uVar1 + 1] = iVar6;
      local_30[uVar1 + 7] = local_30[uVar1 + 6];
      local_30[uVar1 + 6] = iVar2;
      uVar1 = 0xffffffff;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 5);
  uVar1 = 0;
  do {
    if (local_30[uVar1 + 6] != 0) {
      switch(uVar1) {
      case 0:
        iVar6 = 10;
        break;
      case 1:
        iVar6 = 6;
        break;
      case 2:
        iVar6 = 4;
        break;
      case 3:
        iVar6 = 3;
        break;
      case 4:
        iVar6 = 1;
        break;
      default:
        iVar6 = 0;
      }
      thunk_FUN_01065e30(0,0);
      iVar2 = thunk_FUN_0105de20(0xffffffff);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0xe0) = *(int *)(iVar2 + 0xe0) + iVar6;
        local_30[0] = *(int *)(iVar2 + 0xe0);
        FUN_00598f30(0xfffffffe,&stack0xffffffc8,0xc,1);
      }
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  return;
}

