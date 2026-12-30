// FUN_00556d60 at 00556d60

/* WARNING: Removing unreachable block (ram,0x00556dd1) */

void __fastcall FUN_00556d60(int param_1)

{
  int *piVar1;
  float fVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float local_38;
  int local_34;
  uint local_30;
  float local_2c;
  int *local_28;
  float local_24;
  int local_20;
  int *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  local_34 = param_1;
  local_2c = 0.0;
  do {
    local_30 = 0;
    local_20 = (int)local_2c << 4;
    local_28 = (int *)(local_34 + 0x18 + (int)local_2c * 0x40);
    do {
      iVar10 = *local_28;
      if (iVar10 != 0) {
        iVar11 = (int)local_2c - 1;
        if (iVar11 < 0) {
          iVar11 = (int)local_2c + 0xf;
        }
        local_24 = (float)((int)local_2c + 1U);
        if (0xf < (int)((int)local_2c + 1U)) {
          local_24 = (float)((int)local_2c - 0xf);
        }
        piVar8 = (int *)(iVar10 + 0x14);
        piVar6 = (int *)*piVar8;
        local_1c = (int *)(iVar11 * 0x10 + local_30);
        *(int **)(iVar10 + 0x18) = piVar6;
        iVar11 = *(int *)(local_34 + 0x18 + (int)local_1c * 4);
        if (iVar11 != 0) {
          if (piVar6 == *(int **)(iVar10 + 0x20)) {
            local_38 = 1.4013e-45;
            local_18 = (float)((int)piVar6 - *piVar8 >> 2);
            pfVar9 = &local_38;
            if (local_18 != 0.0) {
              pfVar9 = &local_18;
            }
            local_38 = (float)((int)*pfVar9 + (int)local_18);
            if (local_38 == 0.0) {
              piVar3 = (int *)0x0;
            }
            else {
              piVar3 = (int *)FUN_004eea60((int)local_38 * 4);
            }
            piVar1 = (int *)*piVar8;
            piVar5 = piVar3;
            if (piVar6 != piVar1) {
              pvVar4 = _memmove(piVar3,piVar1,(int)piVar6 - (int)piVar1);
              piVar5 = (int *)((int)pvVar4 + ((int)piVar6 - (int)piVar1));
            }
            *piVar5 = iVar11;
            if (*piVar8 != 0) {
              FUN_0059ade0();
            }
            *piVar8 = (int)piVar3;
            *(int **)(iVar10 + 0x18) = piVar5 + 1;
            *(int **)(iVar10 + 0x20) = piVar3 + (int)local_38;
          }
          else {
            if (piVar6 != (int *)0x0) {
              *piVar6 = iVar11;
            }
            *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
          }
        }
        local_14 = (float)((int)local_24 * 0x10 + local_30);
        iVar11 = *(int *)(local_34 + 0x18 + (int)local_14 * 4);
        if (iVar11 != 0) {
          piVar6 = *(int **)(iVar10 + 0x18);
          if (piVar6 == *(int **)(iVar10 + 0x20)) {
            local_18 = 1.4013e-45;
            local_24 = (float)((int)piVar6 - *piVar8 >> 2);
            pfVar9 = &local_18;
            if (local_24 != 0.0) {
              pfVar9 = &local_24;
            }
            local_38 = (float)((int)*pfVar9 + (int)local_24);
            if (local_38 == 0.0) {
              piVar3 = (int *)0x0;
            }
            else {
              piVar3 = (int *)FUN_004eea60((int)local_38 * 4);
            }
            piVar1 = (int *)*piVar8;
            piVar5 = piVar3;
            if (piVar6 != piVar1) {
              pvVar4 = _memmove(piVar3,piVar1,(int)piVar6 - (int)piVar1);
              piVar5 = (int *)((int)pvVar4 + ((int)piVar6 - (int)piVar1));
            }
            *piVar5 = iVar11;
            if (*piVar8 != 0) {
              FUN_0059ade0();
            }
            *piVar8 = (int)piVar3;
            *(int **)(iVar10 + 0x18) = piVar5 + 1;
            *(int **)(iVar10 + 0x20) = piVar3 + (int)local_38;
          }
          else {
            if (piVar6 != (int *)0x0) {
              *piVar6 = iVar11;
            }
            *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
          }
        }
        fVar2 = local_14;
        if (local_30 != 0) {
          local_38 = *(float *)(local_34 + 0x14 + (local_20 + local_30) * 4);
          if (local_38 != 0.0) {
            pfVar9 = *(float **)(iVar10 + 0x18);
            if (pfVar9 == *(float **)(iVar10 + 0x20)) {
              FUN_00596120(pfVar9,&local_38,1,1);
            }
            else {
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = local_38;
              }
              *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
            }
          }
          local_38 = *(float *)(local_34 + 0x14 + (int)local_1c * 4);
          if (local_38 != 0.0) {
            pfVar9 = *(float **)(iVar10 + 0x18);
            if (pfVar9 == *(float **)(iVar10 + 0x20)) {
              FUN_00596120(pfVar9,&local_38,1,1);
            }
            else {
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = local_38;
              }
              *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
            }
          }
          local_38 = *(float *)(local_34 + 0x14 + (int)fVar2 * 4);
          if (local_38 != 0.0) {
            pfVar9 = *(float **)(iVar10 + 0x18);
            if (pfVar9 == *(float **)(iVar10 + 0x20)) {
              FUN_00596120(pfVar9,&local_38,1,1);
            }
            else {
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = local_38;
              }
              *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
            }
          }
        }
        if (local_30 < 0xf) {
          local_38 = *(float *)(local_34 + 0x1c + (local_20 + local_30) * 4);
          if (local_38 != 0.0) {
            pfVar9 = *(float **)(iVar10 + 0x18);
            if (pfVar9 == *(float **)(iVar10 + 0x20)) {
              FUN_00596120(pfVar9,&local_38,1,1);
            }
            else {
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = local_38;
              }
              *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
            }
          }
          local_38 = *(float *)(local_34 + 0x1c + (int)local_1c * 4);
          if (local_38 != 0.0) {
            pfVar9 = *(float **)(iVar10 + 0x18);
            if (pfVar9 == *(float **)(iVar10 + 0x20)) {
              FUN_00596120(pfVar9,&local_38,1,1);
            }
            else {
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = local_38;
              }
              *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
            }
          }
          local_38 = *(float *)(local_34 + 0x1c + (int)fVar2 * 4);
          if (local_38 != 0.0) {
            pfVar9 = *(float **)(iVar10 + 0x18);
            if (pfVar9 == *(float **)(iVar10 + 0x20)) {
              FUN_00596120(pfVar9,&local_38,1,1);
            }
            else {
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = local_38;
              }
              *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 4;
            }
          }
        }
      }
      local_28 = local_28 + 1;
      local_30 = local_30 + 1;
    } while (local_30 < 0x10);
    local_2c = (float)((int)local_2c + 1);
  } while ((uint)local_2c < 0x10);
  piVar6 = (int *)(local_34 + 0x18);
  iVar10 = 0x10;
  piVar8 = piVar6;
  do {
    iVar11 = 0x10;
    do {
      iVar7 = *piVar8;
      if ((iVar7 != 0) && (piVar3 = *(int **)(iVar7 + 4), piVar3 != *(int **)(iVar7 + 8))) {
        do {
          *(int *)(*piVar3 + 0x14) = *(int *)(*piVar3 + 0x14) + 1;
          piVar3 = piVar3 + 1;
        } while (piVar3 != *(int **)(iVar7 + 8));
      }
      piVar8 = piVar8 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar10 = 0x10;
  local_1c = piVar6;
  do {
    iVar11 = 0x10;
    do {
      piVar8 = (int *)*piVar6;
      if ((piVar8 != (int *)0x0) && (local_2c = (float)piVar8[9], local_2c != 0.0)) {
        piVar8[9] = 0;
        local_14 = (float)_rand();
        local_18 = (float)(int)local_14;
        if ((int)local_14 < 0) {
          local_18 = local_18 + 4.2949673e+09;
        }
        local_18 = local_18 * 3.051851e-05;
        iVar7 = _rand();
        local_14 = (float)iVar7;
        if (iVar7 < 0) {
          local_14 = local_14 + 4.2949673e+09;
        }
        local_14 = local_14 * 3.051851e-05;
        local_20 = _rand();
        fVar2 = (float)local_20;
        if (local_20 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_28 = (int *)(fVar2 * 3.051851e-05 - 0.5);
        local_10 = local_14 - 0.5;
        local_c = local_18 - 0.5;
        fVar12 = (float10)FUN_00407c80((float)local_28 * (float)local_28 +
                                       local_10 * local_10 + local_c * local_c);
        fVar12 = (float10)1.0 / (fVar12 + (float10)1.1920929e-07);
        local_8 = (float)(fVar12 * (float10)(float)local_28);
        (**(code **)(*piVar8 + 4))
                  ((float)((float10)local_10 * fVar12),(float)((float10)local_c * fVar12),local_8,
                   local_4,local_2c * 0.5,0x3f000000);
        piVar8[9] = (int)local_2c;
      }
      piVar6 = piVar6 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  iVar10 = 0x10;
  do {
    iVar11 = 0x10;
    do {
      if (*local_1c != 0) {
        *(undefined4 *)(*local_1c + 0x28) = 0;
      }
      local_1c = local_1c + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  piVar8 = *(int **)(local_34 + 8);
  if (piVar8 != *(int **)(local_34 + 0xc)) {
    do {
      iVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      *(float *)(iVar10 + 0x10) = *(float *)(iVar10 + 0x10) * 0.2;
    } while (piVar8 != *(int **)(local_34 + 0xc));
  }
  return;
}

