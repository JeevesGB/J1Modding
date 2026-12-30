// FUN_0063db03 at 0063db03

undefined4 FUN_0063db03(int param_1,uint param_2,float *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  uint uVar10;
  float *local_14;
  uint local_10;
  uint local_c;
  
  if ((int)param_2 < 0) {
    piVar8 = (int *)~param_2;
  }
  else {
    piVar8 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar8 + 4) = 0;
    *(undefined4 *)*piVar8 = 3;
    *(int *)(*piVar8 + 0x10) = param_4;
    *(undefined4 *)(*piVar8 + 0x14) = 1;
    *(undefined4 *)(*piVar8 + 0x18) = 1;
    piVar8 = (int *)FUN_0063a839(param_2,1,1);
    if (piVar8 == (int *)0x0) {
      return 0x8876086c;
    }
  }
  if (*(int *)(param_1 + 0x3c) == 3) {
    uVar4 = FUN_00634f51(~(uint)piVar8,param_3,param_4);
    return uVar4;
  }
  piVar1 = (int *)piVar8[1];
  iVar2 = piVar1[1];
  if (iVar2 < 0) {
    return 0x8876086c;
  }
  if (1 < iVar2) {
    if (iVar2 == 2) {
      uVar3 = piVar1[5];
      local_10 = piVar1[4];
      uVar10 = piVar1[6];
      if ((local_10 == 0) || (piVar8[2] != -1)) {
        local_10 = 1;
      }
      iVar2 = *piVar1;
      param_2 = *piVar8;
      if (iVar2 == 1) {
        local_c = 0;
        pfVar9 = param_3;
        if (local_10 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar10 != 0) {
              do {
                uVar6 = 0;
                if (uVar3 != 0) {
                  local_14 = pfVar9 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    param_4 = param_4 + -1;
                    *(uint *)(param_2 + (uVar6 + (int)param_3 * 4) * 4) = (uint)(*local_14 != 0.0);
                    local_14 = local_14 + uVar10;
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < uVar3);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar10);
            }
            param_2 = param_2 + 0x40;
            local_c = local_c + 1;
            pfVar9 = pfVar9 + uVar10 * uVar3;
          } while (local_c < local_10);
        }
      }
      else if (iVar2 == 2) {
        local_14 = (float *)0x0;
        if (local_10 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar10 != 0) {
              do {
                local_c = 0;
                if (uVar3 != 0) {
                  do {
                    if (param_4 == 0) break;
                    uVar4 = __ftol();
                    param_4 = param_4 + -1;
                    uVar6 = local_c + 1;
                    *(undefined4 *)(param_2 + (local_c + (int)param_3 * 4) * 4) = uVar4;
                    local_c = uVar6;
                  } while (uVar6 < uVar3);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar10);
            }
            param_2 = param_2 + 0x40;
            local_14 = (float *)((int)local_14 + 1);
          } while (local_14 < local_10);
        }
      }
      else {
        if (iVar2 != 3) {
          return 0x80004005;
        }
        local_c = 0;
        pfVar9 = param_3;
        if (local_10 != 0) {
          do {
            if (param_4 == 0) break;
            param_3 = (float *)0x0;
            if (uVar10 != 0) {
              do {
                uVar6 = 0;
                if (uVar3 != 0) {
                  pfVar5 = pfVar9 + (int)param_3;
                  do {
                    if (param_4 == 0) break;
                    param_4 = param_4 + -1;
                    *(float *)(param_2 + (uVar6 + (int)param_3 * 4) * 4) = *pfVar5;
                    uVar6 = uVar6 + 1;
                    pfVar5 = pfVar5 + uVar10;
                  } while (uVar6 < uVar3);
                }
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < uVar10);
            }
            param_2 = param_2 + 0x40;
            local_c = local_c + 1;
            pfVar9 = pfVar9 + uVar10 * uVar3;
          } while (local_c < local_10);
        }
      }
      goto LAB_0063de89;
    }
    if (iVar2 != 3) {
      return 0x8876086c;
    }
  }
  param_2 = piVar1[4];
  if ((param_2 == 0) || (piVar8[2] != -1)) {
    param_2 = 1;
  }
  uVar3 = piVar1[5];
  iVar2 = *piVar1;
  pfVar9 = (float *)*piVar8;
  if (iVar2 == 1) {
    uVar10 = 0;
    if (param_2 != 0) {
      do {
        uVar6 = 0;
        if (param_4 == 0) break;
        if (uVar3 != 0) {
          do {
            if (param_4 == 0) break;
            fVar7 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar9 = (float)(uint)(fVar7 != 0.0);
            pfVar9 = pfVar9 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
        uVar10 = uVar10 + 1;
        pfVar9 = pfVar9 + (4 - uVar3);
      } while (uVar10 < param_2);
    }
  }
  else if (iVar2 == 2) {
    local_14 = (float *)0x0;
    if (param_2 != 0) {
      do {
        uVar10 = 0;
        if (param_4 == 0) break;
        if (uVar3 != 0) {
          do {
            if (param_4 == 0) break;
            fVar7 = (float)__ftol();
            param_4 = param_4 + -1;
            *pfVar9 = fVar7;
            pfVar9 = pfVar9 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar3);
        }
        local_14 = (float *)((int)local_14 + 1);
        pfVar9 = pfVar9 + (4 - uVar3);
      } while (local_14 < param_2);
    }
  }
  else {
    if (iVar2 != 3) {
      return 0x8876086c;
    }
    uVar10 = 0;
    if (param_2 != 0) {
      do {
        uVar6 = 0;
        if (param_4 == 0) break;
        if (uVar3 != 0) {
          do {
            if (param_4 == 0) break;
            fVar7 = *param_3;
            param_3 = param_3 + 1;
            param_4 = param_4 + -1;
            *pfVar9 = fVar7;
            pfVar9 = pfVar9 + 1;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
        uVar10 = uVar10 + 1;
        pfVar9 = pfVar9 + (4 - uVar3);
      } while (uVar10 < param_2);
    }
  }
LAB_0063de89:
  uVar4 = FUN_0062f0b9(piVar8);
  return uVar4;
}

