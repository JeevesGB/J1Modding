// FUN_004ebc70 at 004ebc70

undefined4 FUN_004ebc70(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *local_28;
  uint local_24;
  int *local_20;
  int local_18 [6];
  
  uVar11 = 0;
  if (((DAT_0075df64 == 0) || (DAT_0075df68 != 1)) || (DAT_00727ccc < 2)) {
    return 1;
  }
  iVar1 = *(int *)(SUB_0075dc74 + 0x34);
  local_18[0] = 1000;
  local_18[1] = 1000;
  local_18[2] = 1000;
  iVar2 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
  iVar5 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar2;
  uVar4 = iVar5 - iVar2;
  uVar8 = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  if (iVar5 != iVar2) {
    local_28 = DAT_007691b0 + 0x2f;
    piVar9 = DAT_007691b0;
    do {
      if (*local_28 == 0) {
        iVar6 = 0;
        while (local_18[iVar6] != 1000) {
          if (uVar8 < uVar4) {
            iVar3 = *piVar9;
          }
          else {
            iVar3 = 0;
          }
          if ((local_18[iVar6] == iVar3) || (iVar6 = iVar6 + 1, 2 < iVar6)) goto LAB_004ebd44;
        }
        if (uVar8 < uVar4) {
          iVar3 = *piVar9;
        }
        else {
          iVar3 = 0;
        }
        local_18[iVar6] = iVar3;
LAB_004ebd44:
        uVar8 = uVar8 + 1;
        piVar9 = piVar9 + 0x82;
      }
      local_28 = local_28 + 0x82;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar4);
  }
  iVar6 = 0;
  local_24 = 0;
  local_28 = (int *)0x0;
  if (iVar5 != iVar2) {
    local_20 = DAT_007691b0 + 0x2f;
    if (iVar5 == iVar2) goto LAB_004ebd8d;
    do {
      if (*local_20 == 0) {
LAB_004ebd8d:
        iVar3 = *(int *)(*(int *)(iVar1 + 0x10) + 0x1c);
        if (iVar6 < *(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x20) >> 2) {
          uVar11 = 0;
          uVar8 = 0;
          if (iVar5 != iVar2) {
            piVar9 = DAT_007691b0 + 0x3c;
            piVar10 = DAT_007691b0 + 0x2f;
            if (iVar5 == iVar2) goto LAB_004ebdcb;
            do {
              if (*piVar10 == 0) {
LAB_004ebdcb:
                if (uVar8 < uVar4) {
                  iVar7 = *piVar9;
                }
                else {
                  iVar7 = 0;
                }
                if (iVar7 == *(int *)(*(int *)(*(int *)(iVar3 + 0x20) + iVar6 * 4) + 8)) break;
                uVar8 = uVar8 + 1;
                piVar9 = piVar9 + 0x82;
              }
              uVar11 = uVar11 + 1;
              piVar10 = piVar10 + 0x82;
            } while (uVar11 < uVar4);
          }
          iVar6 = 0;
          do {
            if (uVar8 < uVar4) {
              iVar3 = DAT_007691b0[uVar8 * 0x82];
            }
            else {
              iVar3 = 0;
            }
            if ((*(int *)((int)local_18 + iVar6) == iVar3) &&
               (piVar9 = (int *)((int)local_18 + iVar6 + 0xc), *piVar9 = *piVar9 + 1,
               *(int *)((int)local_18 + iVar6 + 0xc) == DAT_00727ccc)) {
              return 1;
            }
            iVar6 = iVar6 + 4;
          } while (iVar6 < 0xc);
          iVar6 = (int)local_28 + 1;
          local_28 = (int *)iVar6;
        }
      }
      local_24 = local_24 + 1;
      local_20 = local_20 + 0x82;
    } while (local_24 < uVar4);
  }
  return 0;
}

