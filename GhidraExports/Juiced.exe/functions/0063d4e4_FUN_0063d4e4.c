// FUN_0063d4e4 at 0063d4e4

undefined4 FUN_0063d4e4(int param_1,uint param_2,float *param_3,int param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  uint local_14;
  int *local_10;
  uint local_8;
  
  if ((int)param_2 < 0) {
    local_10 = (int *)~param_2;
  }
  else {
    piVar4 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar4 + 4) = 0;
    *(undefined4 *)*piVar4 = 2;
    *(int *)(*piVar4 + 0x10) = param_4;
    *(undefined4 *)(*piVar4 + 0x14) = 1;
    *(undefined4 *)(*piVar4 + 0x18) = 1;
    local_10 = (int *)FUN_0063a839(param_2,1,1);
    if (local_10 == (int *)0x0) {
      return 0x8876086c;
    }
  }
  if (*(int *)(param_1 + 0x3c) == 3) {
    uVar5 = FUN_00634ea8(~(uint)local_10,param_3,param_4);
    return uVar5;
  }
  piVar4 = (int *)local_10[1];
  iVar2 = piVar4[1];
  if (iVar2 < 0) {
    return 0x8876086c;
  }
  if (1 < iVar2) {
    if (iVar2 == 2) {
      param_2 = piVar4[4];
      uVar3 = piVar4[5];
      uVar6 = piVar4[6];
      if ((param_2 == 0) || (local_10[2] != -1)) {
        param_2 = 1;
      }
      iVar2 = *piVar4;
      iVar10 = *local_10;
      if (iVar2 == 1) {
        local_14 = 0;
        pfVar8 = param_3;
        if (param_2 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar6 != 0) {
              do {
                local_8 = 0;
                if (uVar3 != 0) {
                  pfVar7 = pfVar8 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    iVar2 = local_8 + (int)param_3 * 4;
                    param_4 = param_4 + -1;
                    local_8 = local_8 + 1;
                    *(uint *)(iVar10 + iVar2 * 4) = (uint)(*pfVar7 != 0.0);
                    pfVar7 = pfVar7 + uVar6;
                  } while (local_8 < uVar3);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar6);
            }
            iVar10 = iVar10 + 0x40;
            local_14 = local_14 + 1;
            pfVar8 = pfVar8 + uVar6 * uVar3;
          } while (local_14 < param_2);
        }
      }
      else if (iVar2 == 2) {
        local_14 = 0;
        pfVar8 = param_3;
        if (param_2 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar6 != 0) {
              do {
                local_8 = 0;
                if (uVar3 != 0) {
                  pfVar7 = pfVar8 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    param_4 = param_4 + -1;
                    uVar9 = local_8 + 1;
                    *(float *)(iVar10 + (local_8 + (int)param_3 * 4) * 4) = *pfVar7;
                    pfVar7 = pfVar7 + uVar6;
                    local_8 = uVar9;
                  } while (uVar9 < uVar3);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar6);
            }
            iVar10 = iVar10 + 0x40;
            local_14 = local_14 + 1;
            pfVar8 = pfVar8 + uVar6 * uVar3;
          } while (local_14 < param_2);
        }
      }
      else {
        if (iVar2 != 3) {
          return 0x80004005;
        }
        local_8 = 0;
        pfVar8 = param_3;
        if (param_2 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar6 != 0) {
              do {
                uVar9 = 0;
                if (uVar3 != 0) {
                  pfVar7 = pfVar8 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    param_4 = param_4 + -1;
                    *(float *)(iVar10 + (uVar9 + (int)param_3 * 4) * 4) = (float)(int)*pfVar7;
                    pfVar7 = pfVar7 + uVar6;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uVar3);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar6);
            }
            iVar10 = iVar10 + 0x40;
            local_8 = local_8 + 1;
            pfVar8 = pfVar8 + uVar6 * uVar3;
          } while (local_8 < param_2);
        }
      }
      goto LAB_0063d829;
    }
    if (iVar2 != 3) {
      return 0x8876086c;
    }
  }
  param_2 = piVar4[4];
  if ((param_2 == 0) || (local_10[2] != -1)) {
    param_2 = 1;
  }
  uVar3 = piVar4[5];
  iVar2 = *piVar4;
  pfVar8 = (float *)*local_10;
  if (iVar2 == 1) {
    uVar6 = 0;
    if (param_2 != 0) {
      do {
        uVar9 = 0;
        if (param_4 == 0) break;
        if (uVar3 != 0) {
          do {
            if (param_4 == 0) break;
            fVar1 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar8 = (float)(uint)(fVar1 != 0.0);
            pfVar8 = pfVar8 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar3);
        }
        uVar6 = uVar6 + 1;
        pfVar8 = pfVar8 + (4 - uVar3);
      } while (uVar6 < param_2);
    }
  }
  else if (iVar2 == 2) {
    uVar6 = 0;
    if (param_2 != 0) {
      do {
        uVar9 = 0;
        if (param_4 == 0) break;
        if (uVar3 != 0) {
          do {
            if (param_4 == 0) break;
            fVar1 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar8 = fVar1;
            pfVar8 = pfVar8 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar3);
        }
        uVar6 = uVar6 + 1;
        pfVar8 = pfVar8 + (4 - uVar3);
      } while (uVar6 < param_2);
    }
  }
  else {
    if (iVar2 != 3) {
      return 0x8876086c;
    }
    uVar6 = 0;
    if (param_2 != 0) {
      do {
        uVar9 = 0;
        if (param_4 == 0) break;
        if (uVar3 != 0) {
          do {
            if (param_4 == 0) break;
            fVar1 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar8 = (float)(int)fVar1;
            pfVar8 = pfVar8 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar3);
        }
        uVar6 = uVar6 + 1;
        pfVar8 = pfVar8 + (4 - uVar3);
      } while (uVar6 < param_2);
    }
  }
LAB_0063d829:
  uVar5 = FUN_0062f0b9(local_10);
  return uVar5;
}

