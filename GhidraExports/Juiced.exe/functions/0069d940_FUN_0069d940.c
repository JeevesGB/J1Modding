// FUN_0069d940 at 0069d940

undefined4 FUN_0069d940(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [4];
  int local_20;
  int local_1c;
  undefined2 *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar5 = *(int *)(param_1 + 0x1c0);
  local_20 = iVar5;
  if (((*(int *)(param_1 + 0x118) != 0) && (*(int *)(iVar5 + 0x24) == 0)) &&
     (iVar3 = FUN_0069d8d0(), iVar3 == 0)) {
    return 0;
  }
  if (*(int *)(iVar5 + 8) == 0) {
    local_44 = **(undefined4 **)(param_1 + 0x18);
    local_40 = (*(undefined4 **)(param_1 + 0x18))[1];
    iVar3 = *(int *)(iVar5 + 0x10);
    local_30[0] = *(int *)(iVar5 + 0x14);
    local_30[1] = *(undefined4 *)(iVar5 + 0x18);
    local_30[3] = *(undefined4 *)(iVar5 + 0x20);
    iVar8 = *(int *)(iVar5 + 0xc);
    local_34 = param_1;
    local_30[2] = *(undefined4 *)(iVar5 + 0x1c);
    local_10 = 0;
    if (0 < *(int *)(param_1 + 0x168)) {
      local_8 = (int *)(iVar5 + 0x70);
      local_14 = (int *)(param_1 + 0x16c);
      do {
        iVar5 = *local_8;
        local_18 = *(undefined2 **)(param_2 + local_10 * 4);
        iVar10 = local_8[-10];
        local_c = iVar5;
        if (iVar3 < 8) {
          iVar3 = FUN_0069d6c0(&local_44,iVar8,iVar3,0);
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = local_38;
          iVar8 = local_3c;
          if (7 < local_38) goto LAB_0069da20;
          uVar7 = 1;
LAB_0069da49:
          uVar4 = FUN_0069d7e0(&local_44,iVar8,iVar3,iVar10,uVar7);
          iVar3 = local_38;
          iVar8 = local_3c;
          if ((int)uVar4 < 0) {
            return 0;
          }
        }
        else {
LAB_0069da20:
          uVar4 = iVar8 >> ((char)iVar3 - 8U & 0x1f) & 0xff;
          iVar6 = *(int *)(iVar10 + 0x90 + uVar4 * 4);
          if (iVar6 == 0) {
            uVar7 = 9;
            goto LAB_0069da49;
          }
          uVar4 = (uint)*(byte *)(uVar4 + 0x490 + iVar10);
          iVar3 = iVar3 - iVar6;
        }
        uVar9 = 0;
        if (uVar4 != 0) {
          if ((iVar3 < (int)uVar4) &&
             (iVar5 = FUN_0069d6c0(&local_44,iVar8,iVar3,uVar4), iVar3 = local_38, iVar8 = local_3c,
             iVar5 == 0)) {
            return 0;
          }
          iVar3 = iVar3 - uVar4;
          uVar9 = (1 << ((byte)uVar4 & 0x1f)) - 1U & iVar8 >> ((byte)iVar3 & 0x1f);
          iVar5 = local_c;
          if ((int)uVar9 < *(int *)(&DAT_006e5eb8 + uVar4 * 4)) {
            uVar9 = *(int *)(&DAT_006e5ef8 + uVar4 * 4) + uVar9;
          }
        }
        piVar2 = local_8;
        if (local_8[10] != 0) {
          iVar10 = *local_14;
          local_30[iVar10] = local_30[iVar10] + uVar9;
          *local_18 = (short)local_30[iVar10];
        }
        iVar10 = 1;
        if (piVar2[0x14] == 0) {
          do {
            if (iVar3 < 8) {
              iVar3 = FUN_0069d6c0(&local_44,iVar8,iVar3,0);
              if (iVar3 == 0) {
                return 0;
              }
              iVar3 = local_38;
              iVar8 = local_3c;
              if (7 < local_38) goto LAB_0069dc0d;
              uVar7 = 1;
LAB_0069dc36:
              uVar4 = FUN_0069d7e0(&local_44,iVar8,iVar3,iVar5,uVar7);
              iVar3 = local_38;
              iVar8 = local_3c;
              if ((int)uVar4 < 0) {
                return 0;
              }
            }
            else {
LAB_0069dc0d:
              uVar4 = iVar8 >> ((char)iVar3 - 8U & 0x1f) & 0xff;
              iVar6 = *(int *)(iVar5 + 0x90 + uVar4 * 4);
              if (iVar6 == 0) {
                uVar7 = 9;
                goto LAB_0069dc36;
              }
              uVar4 = (uint)*(byte *)(uVar4 + 0x490 + iVar5);
              iVar3 = iVar3 - iVar6;
            }
            uVar9 = uVar4 & 0xf;
            if (uVar9 == 0) {
              if ((int)uVar4 >> 4 != 0xf) break;
            }
            else {
              if ((iVar3 < (int)uVar9) &&
                 (iVar6 = FUN_0069d6c0(&local_44,iVar8,iVar3,uVar9), iVar3 = local_38,
                 iVar8 = local_3c, iVar6 == 0)) {
                return 0;
              }
              iVar3 = iVar3 - uVar9;
            }
            iVar10 = iVar10 + ((int)uVar4 >> 4) + 1;
          } while (iVar10 < 0x40);
        }
        else {
          do {
            if (iVar3 < 8) {
              iVar3 = FUN_0069d6c0(&local_44,iVar8,iVar3,0);
              if (iVar3 == 0) {
                return 0;
              }
              iVar3 = local_38;
              iVar8 = local_3c;
              if (7 < local_38) goto LAB_0069db12;
              uVar7 = 1;
LAB_0069db3b:
              uVar4 = FUN_0069d7e0(&local_44,iVar8,iVar3,iVar5,uVar7);
              iVar3 = local_38;
              iVar8 = local_3c;
              if ((int)uVar4 < 0) {
                return 0;
              }
            }
            else {
LAB_0069db12:
              uVar4 = iVar8 >> ((char)iVar3 - 8U & 0x1f) & 0xff;
              iVar6 = *(int *)(iVar5 + 0x90 + uVar4 * 4);
              if (iVar6 == 0) {
                uVar7 = 9;
                goto LAB_0069db3b;
              }
              uVar4 = (uint)*(byte *)(uVar4 + 0x490 + iVar5);
              iVar3 = iVar3 - iVar6;
            }
            uVar9 = uVar4 & 0xf;
            if (uVar9 == 0) {
              if ((int)uVar4 >> 4 != 0xf) break;
              iVar10 = iVar10 + 0xf;
            }
            else {
              local_1c = iVar10 + ((int)uVar4 >> 4);
              if ((iVar3 < (int)uVar9) &&
                 (iVar5 = FUN_0069d6c0(&local_44,iVar8,iVar3,uVar9), iVar3 = local_38,
                 iVar8 = local_3c, iVar5 == 0)) {
                return 0;
              }
              iVar3 = iVar3 - uVar9;
              uVar4 = (1 << (sbyte)uVar9) - 1U & iVar8 >> ((byte)iVar3 & 0x1f);
              if ((int)uVar4 < *(int *)(&DAT_006e5eb8 + uVar9 * 4)) {
                uVar4 = *(int *)(&DAT_006e5ef8 + uVar9 * 4) + uVar4;
              }
              local_18[(&DAT_006e2b60)[local_1c]] = (short)uVar4;
              iVar5 = local_c;
              iVar10 = local_1c;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < 0x40);
        }
        local_8 = local_8 + 1;
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
        iVar5 = local_20;
      } while (local_10 < *(int *)(param_1 + 0x168));
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    *puVar1 = local_44;
    *(int *)(iVar5 + 0xc) = iVar8;
    *(int *)(iVar5 + 0x14) = local_30[0];
    *(int *)(iVar5 + 0x10) = iVar3;
    puVar1[1] = local_40;
    *(int *)(iVar5 + 0x18) = local_30[1];
    *(int *)(iVar5 + 0x1c) = local_30[2];
    *(int *)(iVar5 + 0x20) = local_30[3];
  }
  *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + -1;
  return 1;
}

