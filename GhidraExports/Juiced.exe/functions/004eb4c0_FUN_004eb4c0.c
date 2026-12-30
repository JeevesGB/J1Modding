// FUN_004eb4c0 at 004eb4c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb4c0(float param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  bool bVar7;
  int *local_20;
  uint local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10;
  undefined1 local_c [4];
  int local_8;
  uint local_4;
  
  _DAT_0075dfdc = _DAT_0075dfdc + param_1;
  if (1.0 < _DAT_0075dfdc) {
    iVar6 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
    iVar3 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar6;
    sVar5 = 0;
    uVar4 = 0;
    _DAT_0075dfdc = 0.0;
    DAT_0075e00c = 0;
    if (iVar3 != iVar6) {
      piVar2 = (int *)(DAT_007691b0 + 0xbc);
      do {
        if (*piVar2 == 0) {
          (&DAT_00727d20)[sVar5] = uVar4;
          sVar5 = sVar5 + 1;
        }
        uVar4 = uVar4 + 1;
        piVar2 = piVar2 + 0x82;
        DAT_0075e00c = sVar5;
      } while (uVar4 < (uint)(iVar3 - iVar6));
    }
    _qsort(&DAT_00727d20,DAT_0075e00c,4,(_PtFuncCompare *)&LAB_004eb410);
    if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) && (DAT_0075e00c != 0)) {
      local_1c = 1;
      local_20 = &DAT_00727d20;
      do {
        piVar2 = (int *)(DAT_007691b0 + *local_20 * 0x208);
        if ((piVar2 != (int *)0x0) && (piVar2[0x36] != local_1c)) {
          local_8 = piVar2[1];
          piVar2[0x36] = local_1c;
          local_c[0] = 0x17;
          local_4 = local_1c;
          if ((*piVar2 != -1) && (piVar2[0x37] == 0)) {
            FUN_00598f30(*piVar2,local_c,0xc,1);
          }
          if (((piVar2[0x36] == 1) && (DAT_0075e008 == 0)) &&
             ((10.0 < _DAT_0075dff4 &&
              (((DAT_0075df64 == 0 || (DAT_0075df68 != 1)) || (DAT_007181c4 == 0)))))) {
            iVar6 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
            uVar4 = 0;
            if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar6 != iVar6) {
              iVar3 = 0;
              iVar6 = DAT_007691b0;
              do {
                if ((*(int *)(iVar6 + iVar3) != -1) && (*(int *)(iVar6 + 0xdc + iVar3) == 0)) {
                  iVar1 = *piVar2;
                  local_10 = (undefined1)piVar2[1];
                  local_18[0] = 0x18;
                  local_14 = iVar1;
                  if (iVar1 == -1) {
                    local_14 = 0;
                  }
                  if (*(int *)(iVar6 + iVar3) == iVar1) {
                    local_14 = -1;
                  }
                  FUN_00598f30(*(undefined4 *)(iVar6 + iVar3),local_18,0xc,1);
                  iVar6 = DAT_007691b0;
                }
                uVar4 = uVar4 + 1;
                iVar3 = iVar3 + 0x208;
              } while (uVar4 < (uint)((DAT_007691b4 - iVar6) / 0x208));
            }
            FUN_004e84d0(1);
          }
        }
        local_20 = local_20 + 1;
        bVar7 = local_1c < DAT_0075e00c;
        local_1c = local_1c + 1;
      } while (bVar7);
    }
  }
  _DAT_0075dfe0 = _DAT_0075dfe0 + param_1;
  if ((20.0 < _DAT_0075dfe0) && (_DAT_0075dfe0 = 0.0, DAT_0075e00c != 0)) {
    FUN_004e84d0(0);
  }
  return;
}

