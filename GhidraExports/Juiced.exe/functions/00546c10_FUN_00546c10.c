// FUN_00546c10 at 00546c10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00546c10(int param_1,undefined4 param_2,int *param_3,float param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  int local_98;
  uint local_94;
  int local_90;
  float *local_8c;
  undefined4 local_88;
  undefined4 local_84 [32];
  
  if (DAT_00719b94 == 0) {
    local_88 = param_2;
    puVar11 = local_84;
    do {
      pbVar1 = (byte *)puVar11[-1];
      puVar12 = puVar11 + -1;
      if ((*pbVar1 & 1) == 0) {
        if (((param_3[1] & *(uint *)(pbVar1 + *param_3 * 4 + 0x3c)) != 0) &&
           (iVar8 = FUN_00546a00(param_8), iVar8 != 0)) {
          if (*(float *)(pbVar1 + 0x14) <= _DAT_0079d1fc) {
            if (*(float *)(pbVar1 + 0x18) <= _DAT_0079d204) {
              *puVar12 = *(undefined4 *)(pbVar1 + 4);
              uVar10 = *(undefined4 *)(pbVar1 + 0x10);
              goto LAB_00547084;
            }
            uVar10 = *(undefined4 *)(pbVar1 + 0x10);
            uVar3 = *(undefined4 *)(pbVar1 + 4);
            *puVar12 = *(undefined4 *)(pbVar1 + 0xc);
            uVar2 = *(undefined4 *)(pbVar1 + 8);
            *puVar11 = uVar10;
            puVar11[1] = uVar3;
            puVar11[2] = uVar2;
          }
          else {
            uVar10 = *(undefined4 *)(pbVar1 + 0x10);
            if (*(float *)(pbVar1 + 0x18) <= _DAT_0079d204) {
              uVar3 = *(undefined4 *)(pbVar1 + 4);
              *puVar12 = *(undefined4 *)(pbVar1 + 8);
              uVar2 = *(undefined4 *)(pbVar1 + 0xc);
              *puVar11 = uVar3;
              puVar11[1] = uVar10;
              puVar11[2] = uVar2;
            }
            else {
              *puVar12 = uVar10;
              uVar10 = *(undefined4 *)(pbVar1 + 4);
LAB_00547084:
              uVar3 = *(undefined4 *)(pbVar1 + 8);
              *puVar11 = *(undefined4 *)(pbVar1 + 0xc);
              puVar11[1] = uVar3;
              puVar11[2] = uVar10;
            }
          }
          puVar12 = puVar11 + 3;
        }
      }
      else if (((param_3[1] & *(uint *)(pbVar1 + *param_3 * 4 + 0x2c)) != 0) &&
              (iVar8 = FUN_00546a00(param_8), iVar8 != 0)) {
        piVar9 = *(int **)(pbVar1 + 8);
        if (*(int *)(pbVar1 + 4) != 0) {
          pfVar14 = (float *)(piVar9 + 0x31);
          local_98 = *(int *)(pbVar1 + 4);
          do {
            if ((param_3[1] & piVar9[*param_3 + 1]) != 0) {
              iVar8 = *piVar9;
              fVar5 = ((param_6 - *pfVar14) * (param_6 - *pfVar14) +
                      (param_5 - pfVar14[-1]) * (param_5 - pfVar14[-1]) +
                      (param_4 - pfVar14[-2]) * (param_4 - pfVar14[-2])) * _DAT_0075a2ac;
              if ((_DAT_0079d640 * *(float *)(iVar8 + 8) < fVar5) &&
                 (fVar6 = _DAT_0079d640 * *(float *)(iVar8 + 0xc), fVar5 < fVar6 != (fVar5 == fVar6)
                 )) {
                local_8c = pfVar14 + -0x30;
                local_90 = iVar8;
                local_94 = FUN_00546a70(pfVar14[-2],pfVar14[-1],*pfVar14,pfVar14[1],pfVar14[-8]);
                if (*(int *)(iVar8 + 0x2c) == 0) {
                  FUN_005482c0();
                  FUN_004f30c0();
                }
                else {
                  FUN_005482c0();
                  FUN_004f30c0();
                }
              }
            }
            piVar9 = piVar9 + 0x33;
            pfVar14 = pfVar14 + 0x33;
            local_98 = local_98 + -1;
          } while (local_98 != 0);
          local_98 = 0;
        }
      }
      puVar11 = puVar12;
    } while (puVar12 != &local_88);
  }
  else {
    iVar13 = 0;
    uVar15 = ~param_3[1];
    iVar8 = 2;
    do {
      if ((uVar15 >> ((byte)iVar13 & 0x1f) & 1) == 0) break;
      bVar4 = (byte)iVar8;
      if ((uVar15 >> (bVar4 - 1 & 0x1f) & 1) == 0) {
        iVar13 = iVar13 + 1;
        break;
      }
      if ((uVar15 >> (bVar4 & 0x1f) & 1) == 0) {
        iVar13 = iVar13 + 2;
        break;
      }
      if ((uVar15 >> (bVar4 + 1 & 0x1f) & 1) == 0) {
        iVar13 = iVar13 + 3;
        break;
      }
      iVar8 = iVar8 + 4;
      iVar13 = iVar13 + 4;
    } while (iVar8 < 0x22);
    iVar13 = iVar13 + *param_3 * 0x20;
    iVar8 = *(int *)(param_1 + 0x174) + iVar13 * 8;
    local_94 = 0;
    if (*(int *)(*(int *)(param_1 + 0x174) + iVar13 * 8) != 0) {
      do {
        piVar9 = (int *)(*(int *)(iVar8 + 4) + local_94 * 8);
        local_8c = (float *)piVar9[1];
        fVar5 = param_6 - *(float *)((int)local_8c + 0xc0);
        iVar8 = *piVar9;
        fVar7 = param_5 - *(float *)((int)local_8c + 0xbc);
        fVar6 = param_4 - *(float *)((int)local_8c + 0xb8);
        fVar5 = (fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6) * _DAT_0075a2ac;
        if ((_DAT_0079d640 * *(float *)(iVar8 + 8) < fVar5) &&
           (fVar6 = _DAT_0079d640 * *(float *)(iVar8 + 0xc), fVar5 < fVar6 != (fVar5 == fVar6))) {
          local_90 = iVar8;
          local_98 = FUN_00546a70(*(undefined4 *)((int)local_8c + 0xb8),
                                  *(undefined4 *)((int)local_8c + 0xbc),
                                  *(undefined4 *)((int)local_8c + 0xc0),
                                  *(undefined4 *)((int)local_8c + 0xc4),
                                  *(undefined4 *)((int)local_8c + 0xa0));
          if (*(int *)(iVar8 + 0x2c) == 0) {
            piVar9 = *(int **)(param_1 + 0x1bc);
            if (piVar9 == *(int **)(param_1 + 0x1c4)) {
              FUN_0055d3d0(&local_90,1,1);
            }
            else {
              if (piVar9 != (int *)0x0) {
                *piVar9 = iVar8;
                piVar9[1] = (int)local_8c;
              }
              *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + 8;
            }
            piVar9 = *(int **)(param_1 + 0x1dc);
            iVar8 = param_1 + 0x1d8;
            if (piVar9 == *(int **)(param_1 + 0x1e4)) goto LAB_00546e2c;
            if (piVar9 == (int *)0x0) goto LAB_00546dc3;
            *piVar9 = local_98;
            *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 4;
          }
          else {
            piVar9 = *(int **)(param_1 + 0x1ac);
            if (piVar9 == *(int **)(param_1 + 0x1b4)) {
              FUN_0055d3d0(&local_90,1,1);
            }
            else {
              if (piVar9 != (int *)0x0) {
                *piVar9 = iVar8;
                piVar9[1] = (int)local_8c;
              }
              *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 8;
            }
            piVar9 = *(int **)(param_1 + 0x1cc);
            iVar8 = param_1 + 0x1c8;
            if (piVar9 == *(int **)(param_1 + 0x1d4)) {
LAB_00546e2c:
              FUN_00596120(piVar9,&local_98,1,1);
            }
            else {
              if (piVar9 != (int *)0x0) {
                *piVar9 = local_98;
              }
LAB_00546dc3:
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 4;
            }
          }
        }
        local_94 = local_94 + 1;
        iVar8 = *(int *)(param_1 + 0x174) + iVar13 * 8;
        if (*(uint *)(*(int *)(param_1 + 0x174) + iVar13 * 8) <= local_94) {
          return;
        }
      } while( true );
    }
  }
  return;
}

