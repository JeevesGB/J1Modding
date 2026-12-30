// FUN_0069e480 at 0069e480

undefined4 FUN_0069e480(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int aiStack_140 [64];
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  short *local_8;
  
  local_14 = param_1[0x66];
  local_34 = 1 << ((byte)param_1[0x68] & 0x1f);
  local_8 = (short *)param_1[0x70];
  local_38 = -1 << ((byte)param_1[0x68] & 0x1f);
  if (((param_1[0x46] != 0) && (*(int *)((int)local_8 + 0x28) == 0)) &&
     (iVar3 = thunk_FUN_0041d1da(), iVar3 == 0)) {
    return 0;
  }
  if (*(int *)((int)local_8 + 8) == 0) {
    local_20 = param_1;
    local_30 = *(undefined4 *)param_1[6];
    local_2c = ((undefined4 *)param_1[6])[1];
    local_18 = *param_2;
    local_c = *(int *)((int)local_8 + 0x14);
    iVar3 = *(int *)((int)local_8 + 0xc);
    iVar9 = *(int *)((int)local_8 + 0x10);
    local_40 = *(int *)((int)local_8 + 0x3c);
    param_2 = (int *)param_1[0x65];
    local_3c = 0;
    psVar8 = local_8;
    if (local_c == 0) {
      if ((int)param_2 <= local_14) {
        do {
          if (iVar9 < 8) {
            iVar3 = FUN_0069d6c0(&local_30,iVar3,iVar9,0);
            if (iVar3 == 0) goto joined_r0x0069e7f9;
            iVar9 = local_24;
            iVar3 = local_28;
            if (7 < local_24) goto LAB_0069e56f;
            uVar4 = 1;
LAB_0069e59d:
            local_10 = FUN_0069d7e0(&local_30,iVar3,iVar9,local_40,uVar4);
            iVar9 = local_24;
            iVar3 = local_28;
            if ((int)local_10 < 0) goto joined_r0x0069e7f9;
          }
          else {
LAB_0069e56f:
            uVar5 = iVar3 >> ((char)iVar9 - 8U & 0x1f) & 0xff;
            iVar7 = *(int *)(local_40 + 0x90 + uVar5 * 4);
            if (iVar7 == 0) {
              uVar4 = 9;
              goto LAB_0069e59d;
            }
            local_10 = (uint)*(byte *)(uVar5 + 0x490 + local_40);
            iVar9 = iVar9 - iVar7;
          }
          iVar7 = (int)local_10 >> 4;
          local_10 = local_10 & 0xf;
          local_1c = iVar7;
          if (local_10 == 0) {
            if (iVar7 != 0xf) {
              local_1c = 1 << ((byte)iVar7 & 0x1f);
              psVar8 = local_8;
              local_c = local_1c;
              if (iVar7 == 0) goto LAB_0069e738;
              if ((iVar9 < iVar7) &&
                 (iVar6 = FUN_0069d6c0(&local_30,iVar3,iVar9,iVar7), iVar9 = local_24,
                 iVar3 = local_28, iVar6 == 0)) goto joined_r0x0069e7f9;
              iVar9 = iVar9 - iVar7;
              local_c = local_c + (iVar3 >> ((byte)iVar9 & 0x1f) & local_1c - 1U);
              psVar8 = local_8;
              goto LAB_0069e738;
            }
            local_10 = 0;
          }
          else {
            if (local_10 != 1) {
              iVar7 = *param_1;
              *(undefined4 *)(iVar7 + 0x14) = 0x76;
              (**(code **)(iVar7 + 4))(param_1,0xffffffff);
            }
            if ((iVar9 < 1) &&
               (iVar7 = FUN_0069d6c0(&local_30,iVar3,iVar9,1), iVar9 = local_24, iVar3 = local_28,
               iVar7 == 0)) goto joined_r0x0069e7f9;
            iVar9 = iVar9 + -1;
            if ((iVar3 >> ((byte)iVar9 & 0x1f) & 1U) == 0) {
              local_10 = local_38;
            }
            else {
              local_10 = local_34;
            }
          }
          do {
            psVar8 = (short *)(local_18 + (&DAT_006e2b60)[(int)param_2] * 2);
            if (*(short *)(local_18 + (&DAT_006e2b60)[(int)param_2] * 2) == 0) {
              local_1c = local_1c + -1;
              if (local_1c < 0) break;
            }
            else {
              if ((iVar9 < 1) &&
                 (iVar7 = FUN_0069d6c0(&local_30,iVar3,iVar9,1), iVar9 = local_24, iVar3 = local_28,
                 iVar7 == 0)) goto joined_r0x0069e7f9;
              iVar9 = iVar9 + -1;
              if (((iVar3 >> ((byte)iVar9 & 0x1f) & 1U) != 0) &&
                 (sVar1 = *psVar8, (local_34 & (int)sVar1) == 0)) {
                if (sVar1 < 0) {
                  *psVar8 = sVar1 + (short)local_38;
                }
                else {
                  *psVar8 = sVar1 + (short)local_34;
                }
              }
            }
            param_2 = (int *)((int)param_2 + 1);
          } while ((int)param_2 <= local_14);
          if (local_10 != 0) {
            iVar7 = (&DAT_006e2b60)[(int)param_2];
            *(short *)(local_18 + iVar7 * 2) = (short)local_10;
            aiStack_140[local_3c] = iVar7;
            local_3c = local_3c + 1;
          }
          param_2 = (int *)((int)param_2 + 1);
        } while ((int)param_2 <= local_14);
      }
    }
    else {
LAB_0069e738:
      local_8 = psVar8;
      if (local_c != 0) {
        if ((int)param_2 <= local_14) {
          do {
            local_8 = (short *)(local_18 + (&DAT_006e2b60)[(int)param_2] * 2);
            if (*(short *)(local_18 + (&DAT_006e2b60)[(int)param_2] * 2) != 0) {
              if ((iVar9 < 1) &&
                 (iVar7 = FUN_0069d6c0(&local_30,iVar3,iVar9,1), iVar9 = local_24, iVar3 = local_28,
                 iVar7 == 0)) {
joined_r0x0069e7f9:
                for (; 0 < local_3c; local_3c = local_3c + -1) {
                  *(undefined2 *)(local_18 + aiStack_140[local_3c + -1] * 2) = 0;
                }
                return 0;
              }
              iVar9 = iVar9 + -1;
              if (((iVar3 >> ((byte)iVar9 & 0x1f) & 1U) != 0) && ((local_34 & (int)*local_8) == 0))
              {
                uVar5 = local_34;
                if (*local_8 < 0) {
                  uVar5 = local_38;
                }
                *local_8 = *local_8 + (short)uVar5;
              }
            }
            param_2 = (int *)((int)param_2 + 1);
          } while ((int)param_2 <= local_14);
        }
        local_c = local_c + -1;
        local_8 = psVar8;
      }
    }
    puVar2 = (undefined4 *)param_1[6];
    *puVar2 = local_30;
    puVar2[1] = local_2c;
    *(int *)((int)local_8 + 0xc) = iVar3;
    *(int *)((int)local_8 + 0x10) = iVar9;
    *(int *)((int)local_8 + 0x14) = local_c;
  }
  *(int *)((int)local_8 + 0x28) = *(int *)((int)local_8 + 0x28) + -1;
  return 1;
}

