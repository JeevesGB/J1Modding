// FUN_0064de55 at 0064de55

undefined4 __thiscall FUN_0064de55(int param_1,uint param_2,int *param_3,uint param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int local_40 [4];
  int local_30 [4];
  int *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  local_14 = 0xffffffff;
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) +
                  **(int **)(*(int *)(*(int *)(param_1 + 0x18) + param_2 * 4) + 0x10) * 4);
  local_1c = *(int *)(iVar6 + 0x14);
  iVar10 = *param_3;
  local_18 = *(int *)(iVar6 + 0x18);
  do {
    iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4);
    local_10 = iVar6;
    iVar2 = iVar6;
    if ((*(int *)(iVar6 + 0x10) == 0) &&
       ((*(uint *)(iVar6 + 0x48) == 0xffffffff || (*(uint *)(iVar6 + 0x48) < param_2)))) {
      iVar4 = local_1c;
      iVar7 = local_18;
      if (local_1c != -1) {
        do {
          if (iVar4 == *(int *)(iVar6 + 0x14)) break;
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          iVar7 = *(int *)(iVar4 + 0x18);
          iVar4 = *(int *)(iVar4 + 0x14);
        } while (iVar4 != -1);
      }
      if ((iVar4 == *(int *)(iVar6 + 0x14)) && (iVar7 == *(int *)(iVar6 + 0x18))) {
        local_30[0] = iVar10;
        local_8 = 1;
        if (1 < param_4) {
          piVar8 = param_3 + 1;
          local_c = piVar8;
          local_20 = (int *)((int)local_30 - (int)param_3);
LAB_0064df07:
          iVar10 = *piVar8;
          do {
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4);
            if ((*(uint *)(iVar7 + 0x10) == local_8) &&
               ((((*(uint *)(iVar7 + 0x48) == 0xffffffff || (*(uint *)(iVar7 + 0x48) < param_2)) &&
                 (*(int *)(iVar7 + 4) == *(int *)(iVar2 + 4))) &&
                ((*(int *)(iVar7 + 0xc) == *(int *)(iVar2 + 0xc) &&
                 (*(int *)(iVar7 + 8) == *(int *)(iVar2 + 8))))))) {
              iVar4 = local_18;
              iVar9 = local_1c;
              if (local_1c != -1) {
                do {
                  if (iVar9 == *(int *)(iVar7 + 0x14)) break;
                  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar9 * 4);
                  iVar4 = *(int *)(iVar2 + 0x18);
                  iVar9 = *(int *)(iVar2 + 0x14);
                } while (iVar9 != -1);
              }
              iVar2 = iVar6;
              if ((iVar9 == *(int *)(iVar7 + 0x14)) && (iVar4 == *(int *)(iVar7 + 0x18)))
              goto LAB_0064df78;
            }
            iVar10 = *(int *)(iVar7 + 0x34);
            local_c = piVar8;
            if (iVar10 == *piVar8) break;
          } while( true );
        }
LAB_0064df99:
        if (local_8 == param_4) {
          uVar11 = 0;
          uVar5 = 0;
          if (param_4 != 0) {
            do {
              if (*(int *)(*(int *)(local_30[uVar5] * 4 + *(int *)(param_1 + 0x14)) + 0x48) != 0) {
                iVar6 = param_2 - *(int *)(*(int *)(local_30[uVar5] * 4 + *(int *)(param_1 + 0x14))
                                          + 0x48);
                uVar11 = uVar11 + iVar6 * iVar6;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < param_4);
          }
          if (uVar11 < local_14) {
            local_14 = uVar11;
            piVar8 = local_30;
            piVar12 = local_40;
            for (uVar5 = param_4; uVar5 != 0; uVar5 = uVar5 - 1) {
              *piVar12 = *piVar8;
              piVar8 = piVar8 + 1;
              piVar12 = piVar12 + 1;
            }
          }
        }
      }
    }
    iVar10 = *(int *)(iVar2 + 0x34);
    if (iVar10 == *param_3) {
      if (local_14 == 0xffffffff) {
        uVar5 = FUN_0064b20d(param_4 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
        if (uVar5 == 0xffffffff) {
          return 0x8007000e;
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        local_14 = uVar5;
        FUN_0064a428();
        local_8 = 0;
        if (param_4 != 0) {
          do {
            iVar10 = local_8 * 4;
            local_20 = param_3 + local_8;
            *(int *)(iVar10 + *(int *)(iVar6 + 8)) = *local_20;
            uVar3 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),*param_5,local_8,0);
            *(undefined4 *)(iVar10 + *(int *)(iVar6 + 0x10)) = uVar3;
            if (*(int *)(iVar10 + *(int *)(iVar6 + 0x10)) == -1) {
              return 0x8007000e;
            }
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                             *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) + 0x18) = local_18;
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                             *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) + 0x14) = local_1c;
            **(undefined4 **)
              (*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) =
                 **(undefined4 **)
                   (*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 8)) * 4);
            local_8 = local_8 + 1;
            *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 0x10)) * 4) +
             0x34) = *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x14) +
                               *(int *)(iVar10 + *(int *)(iVar6 + 8)) * 4) + 0x34);
            *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar10 + *(int *)(iVar6 + 8)) * 4) + 0x34
             ) = *(undefined4 *)(iVar10 + *(int *)(iVar6 + 0x10));
            *local_20 = *(int *)(iVar10 + *(int *)(iVar6 + 0x10));
            uVar5 = local_14;
          } while (local_8 < param_4);
        }
        for (; param_2 < uVar5; uVar5 = uVar5 - 1) {
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
          *puVar1 = puVar1[-1];
        }
        *(int *)(*(int *)(param_1 + 0x18) + uVar5 * 4) = iVar6;
        *param_5 = *param_5 + 1;
      }
      else {
        piVar8 = local_40;
        for (; param_4 != 0; param_4 = param_4 - 1) {
          *param_3 = *piVar8;
          piVar8 = piVar8 + 1;
          param_3 = param_3 + 1;
        }
      }
      return 0;
    }
  } while( true );
LAB_0064df78:
  uVar5 = local_8 + 1;
  local_8 = uVar5;
  *(int *)(((int)local_30 - (int)param_3) + (int)piVar8) = iVar10;
  piVar8 = piVar8 + 1;
  local_c = piVar8;
  if (param_4 <= uVar5) goto LAB_0064df99;
  goto LAB_0064df07;
}

