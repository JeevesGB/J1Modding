// FUN_0063cec5 at 0063cec5

undefined4 FUN_0063cec5(int param_1,uint param_2,float *param_3,int param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  uint local_14;
  int *local_10;
  uint local_8;
  
  if ((int)param_2 < 0) {
    local_10 = (int *)~param_2;
  }
  else {
    piVar2 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(undefined4 *)*piVar2 = 1;
    *(int *)(*piVar2 + 0x10) = param_4;
    *(undefined4 *)(*piVar2 + 0x14) = 1;
    *(undefined4 *)(*piVar2 + 0x18) = 1;
    local_10 = (int *)FUN_0063a839(param_2,1,1);
    if (local_10 == (int *)0x0) {
      return 0x8876086c;
    }
  }
  if (*(int *)(param_1 + 0x3c) == 3) {
    uVar5 = FUN_00634dff(~(uint)local_10,param_3,param_4);
    return uVar5;
  }
  piVar2 = (int *)local_10[1];
  iVar3 = piVar2[1];
  if (iVar3 < 0) {
    return 0x8876086c;
  }
  if (1 < iVar3) {
    if (iVar3 == 2) {
      param_2 = piVar2[4];
      uVar4 = piVar2[5];
      uVar10 = piVar2[6];
      if ((param_2 == 0) || (local_10[2] != -1)) {
        param_2 = 1;
      }
      iVar3 = *piVar2;
      iVar9 = *local_10;
      if (iVar3 == 1) {
        local_14 = 0;
        pfVar8 = param_3;
        if (param_2 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar10 != 0) {
              do {
                local_8 = 0;
                if (uVar4 != 0) {
                  pfVar7 = pfVar8 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    param_4 = param_4 + -1;
                    uVar6 = local_8 + 1;
                    *(float *)(iVar9 + (local_8 + (int)param_3 * 4) * 4) = *pfVar7;
                    pfVar7 = pfVar7 + uVar10;
                    local_8 = uVar6;
                  } while (uVar6 < uVar4);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar10);
            }
            iVar9 = iVar9 + 0x40;
            local_14 = local_14 + 1;
            pfVar8 = pfVar8 + uVar10 * uVar4;
          } while (local_14 < param_2);
        }
      }
      else if (iVar3 == 2) {
        local_14 = 0;
        pfVar8 = param_3;
        if (param_2 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar10 != 0) {
              do {
                local_8 = 0;
                if (uVar4 != 0) {
                  pfVar7 = pfVar8 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    param_4 = param_4 + -1;
                    uVar6 = local_8 + 1;
                    *(float *)(iVar9 + (local_8 + (int)param_3 * 4) * 4) = *pfVar7;
                    pfVar7 = pfVar7 + uVar10;
                    local_8 = uVar6;
                  } while (uVar6 < uVar4);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar10);
            }
            iVar9 = iVar9 + 0x40;
            local_14 = local_14 + 1;
            pfVar8 = pfVar8 + uVar10 * uVar4;
          } while (local_14 < param_2);
        }
      }
      else {
        if (iVar3 != 3) {
          return 0x80004005;
        }
        local_8 = 0;
        pfVar8 = param_3;
        if (param_2 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar10 != 0) {
              do {
                uVar6 = 0;
                if (uVar4 != 0) {
                  pfVar7 = pfVar8 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    param_4 = param_4 + -1;
                    *(float *)(iVar9 + (uVar6 + (int)param_3 * 4) * 4) = (float)(int)*pfVar7;
                    pfVar7 = pfVar7 + uVar10;
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < uVar4);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar10);
            }
            iVar9 = iVar9 + 0x40;
            local_8 = local_8 + 1;
            pfVar8 = pfVar8 + uVar10 * uVar4;
          } while (local_8 < param_2);
        }
      }
      goto LAB_0063d1f5;
    }
    if (iVar3 != 3) {
      return 0x8876086c;
    }
  }
  param_2 = piVar2[4];
  if ((param_2 == 0) || (local_10[2] != -1)) {
    param_2 = 1;
  }
  uVar4 = piVar2[5];
  iVar3 = *piVar2;
  pfVar8 = (float *)*local_10;
  if (iVar3 == 1) {
    uVar10 = 0;
    if (param_2 != 0) {
      do {
        uVar6 = 0;
        if (param_4 == 0) break;
        if (uVar4 != 0) {
          do {
            if (param_4 == 0) break;
            fVar1 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar8 = fVar1;
            pfVar8 = pfVar8 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar4);
        }
        uVar10 = uVar10 + 1;
        pfVar8 = pfVar8 + (4 - uVar4);
      } while (uVar10 < param_2);
    }
  }
  else if (iVar3 == 2) {
    uVar10 = 0;
    if (param_2 != 0) {
      do {
        uVar6 = 0;
        if (param_4 == 0) break;
        if (uVar4 != 0) {
          do {
            if (param_4 == 0) break;
            fVar1 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar8 = fVar1;
            pfVar8 = pfVar8 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar4);
        }
        uVar10 = uVar10 + 1;
        pfVar8 = pfVar8 + (4 - uVar4);
      } while (uVar10 < param_2);
    }
  }
  else {
    if (iVar3 != 3) {
      return 0x8876086c;
    }
    uVar10 = 0;
    if (param_2 != 0) {
      do {
        uVar6 = 0;
        if (param_4 == 0) break;
        if (uVar4 != 0) {
          do {
            if (param_4 == 0) break;
            fVar1 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar8 = (float)(int)fVar1;
            pfVar8 = pfVar8 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar4);
        }
        uVar10 = uVar10 + 1;
        pfVar8 = pfVar8 + (4 - uVar4);
      } while (uVar10 < param_2);
    }
  }
LAB_0063d1f5:
  uVar5 = FUN_0062f0b9(local_10);
  return uVar5;
}

