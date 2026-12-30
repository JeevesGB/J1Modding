// FUN_0069df30 at 0069df30

undefined4 FUN_0069df30(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined2 *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar5 = param_1;
  local_18 = *(undefined4 *)(param_1 + 0x1a0);
  iVar8 = *(int *)(param_1 + 0x1c0);
  local_10 = iVar8;
  if (((*(int *)(param_1 + 0x118) != 0) && (*(int *)(iVar8 + 0x28) == 0)) &&
     (iVar6 = thunk_FUN_0041d1da(), iVar6 == 0)) {
    return 0;
  }
  if (*(int *)(iVar8 + 8) == 0) {
    local_20 = param_1;
    local_30 = **(undefined4 **)(param_1 + 0x18);
    local_2c = (*(undefined4 **)(param_1 + 0x18))[1];
    uVar1 = *(undefined4 *)(iVar8 + 0x14);
    local_40[0] = *(int *)(iVar8 + 0x18);
    local_40[1] = *(undefined4 *)(iVar8 + 0x1c);
    local_40[3] = *(undefined4 *)(iVar8 + 0x24);
    iVar6 = *(int *)(iVar8 + 0x10);
    local_40[2] = *(undefined4 *)(iVar8 + 0x20);
    local_8 = 0;
    iVar2 = *(int *)(iVar8 + 0xc);
    if (0 < *(int *)(param_1 + 0x168)) {
      local_c = (int *)(param_1 + 0x16c);
      param_1 = *(int *)(iVar8 + 0xc);
      do {
        local_1c = *(undefined2 **)(param_2 + local_8 * 4);
        local_14 = *local_c;
        iVar2 = *(int *)(iVar8 + 0x2c + *(int *)(*(int *)(iVar5 + 0x150 + *local_c * 4) + 0x14) * 4)
        ;
        if (iVar6 < 8) {
          iVar6 = FUN_0069d6c0(&local_30,param_1,iVar6,0);
          if (iVar6 == 0) {
            return 0;
          }
          param_1 = local_28;
          iVar6 = local_24;
          if (7 < local_24) goto LAB_0069e029;
          uVar9 = 1;
LAB_0069e053:
          uVar7 = FUN_0069d7e0(&local_30,param_1,iVar6,iVar2,uVar9);
          if ((int)uVar7 < 0) {
            return 0;
          }
          param_1 = local_28;
          iVar6 = local_24;
        }
        else {
LAB_0069e029:
          uVar7 = param_1 >> ((char)iVar6 - 8U & 0x1f) & 0xff;
          iVar3 = *(int *)(iVar2 + 0x90 + uVar7 * 4);
          if (iVar3 == 0) {
            uVar9 = 9;
            goto LAB_0069e053;
          }
          uVar7 = (uint)*(byte *)(uVar7 + 0x490 + iVar2);
          iVar6 = iVar6 - iVar3;
        }
        uVar10 = 0;
        if (uVar7 != 0) {
          if (iVar6 < (int)uVar7) {
            iVar8 = FUN_0069d6c0(&local_30,param_1,iVar6,uVar7);
            if (iVar8 == 0) {
              return 0;
            }
            param_1 = local_28;
            iVar6 = local_24;
          }
          iVar6 = iVar6 - uVar7;
          uVar10 = (1 << ((byte)uVar7 & 0x1f)) - 1U & param_1 >> ((byte)iVar6 & 0x1f);
          iVar8 = local_10;
          if ((int)uVar10 < *(int *)(&DAT_006e5f38 + uVar7 * 4)) {
            uVar10 = *(int *)(&DAT_006e5f78 + uVar7 * 4) + uVar10;
          }
        }
        iVar2 = local_40[local_14];
        local_40[local_14] = iVar2 + uVar10;
        local_c = local_c + 1;
        *local_1c = (short)(iVar2 + uVar10 << ((byte)local_18 & 0x1f));
        local_8 = local_8 + 1;
        iVar2 = param_1;
      } while (local_8 < *(int *)(iVar5 + 0x168));
    }
    param_1 = iVar2;
    puVar4 = *(undefined4 **)(iVar5 + 0x18);
    *puVar4 = local_30;
    puVar4[1] = local_2c;
    *(int *)(iVar8 + 0x10) = iVar6;
    *(undefined4 *)(iVar8 + 0x14) = uVar1;
    *(int *)(iVar8 + 0x18) = local_40[0];
    *(int *)(iVar8 + 0xc) = param_1;
    *(int *)(iVar8 + 0x1c) = local_40[1];
    *(int *)(iVar8 + 0x20) = local_40[2];
    *(int *)(iVar8 + 0x24) = local_40[3];
  }
  *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + -1;
  return 1;
}

