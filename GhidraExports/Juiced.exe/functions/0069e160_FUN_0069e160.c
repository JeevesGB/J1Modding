// FUN_0069e160 at 0069e160

undefined4 FUN_0069e160(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = *(int *)(param_1 + 0x198);
  iVar3 = *(int *)(param_1 + 0x1c0);
  local_18 = *(undefined4 *)(param_1 + 0x1a0);
  local_14 = iVar3;
  if (((*(int *)(param_1 + 0x118) != 0) && (*(int *)(iVar3 + 0x28) == 0)) &&
     (iVar2 = thunk_FUN_0041d1da(), iVar2 == 0)) {
    return 0;
  }
  if (*(int *)(iVar3 + 8) == 0) {
    if (*(int *)(iVar3 + 0x14) == 0) {
      local_20 = param_1;
      local_30 = **(undefined4 **)(param_1 + 0x18);
      local_1c = *param_2;
      local_2c = (*(undefined4 **)(param_1 + 0x18))[1];
      iVar2 = *(int *)(iVar3 + 0xc);
      iVar5 = *(int *)(iVar3 + 0x10);
      local_c = *(int *)(iVar3 + 0x3c);
      param_2 = *(int **)(param_1 + 0x194);
      local_8 = 0;
      if ((int)param_2 <= local_10) {
        do {
          if (iVar5 < 8) {
            iVar3 = FUN_0069d6c0(&local_30,iVar2,iVar5,0);
            if (iVar3 == 0) {
              return 0;
            }
            iVar5 = local_24;
            iVar2 = local_28;
            if (7 < local_24) goto LAB_0069e22f;
            uVar7 = 1;
LAB_0069e25b:
            uVar4 = FUN_0069d7e0(&local_30,iVar2,iVar5,local_c,uVar7);
            iVar5 = local_24;
            iVar2 = local_28;
            if ((int)uVar4 < 0) {
              return 0;
            }
          }
          else {
LAB_0069e22f:
            uVar4 = iVar2 >> ((char)iVar5 - 8U & 0x1f) & 0xff;
            iVar3 = *(int *)(local_c + 0x90 + uVar4 * 4);
            if (iVar3 == 0) {
              uVar7 = 9;
              goto LAB_0069e25b;
            }
            uVar4 = (uint)*(byte *)(uVar4 + 0x490 + local_c);
            iVar5 = iVar5 - iVar3;
          }
          iVar3 = (int)uVar4 >> 4;
          uVar4 = uVar4 & 0xf;
          if (uVar4 == 0) {
            if (iVar3 != 0xf) {
              iVar9 = 1 << ((byte)iVar3 & 0x1f);
              if (iVar3 != 0) {
                if ((iVar5 < iVar3) &&
                   (iVar6 = FUN_0069d6c0(&local_30,iVar2,iVar5,iVar3), iVar5 = local_24,
                   iVar2 = local_28, iVar6 == 0)) {
                  return 0;
                }
                iVar5 = iVar5 - iVar3;
                iVar9 = iVar9 + (iVar2 >> ((byte)iVar5 & 0x1f) & iVar9 - 1U);
              }
              local_8 = iVar9 + -1;
              iVar3 = local_14;
              break;
            }
            param_2 = (int *)((int)param_2 + 0xf);
          }
          else {
            param_2 = (int *)((int)param_2 + iVar3);
            if ((iVar5 < (int)uVar4) &&
               (iVar3 = FUN_0069d6c0(&local_30,iVar2,iVar5,uVar4), iVar5 = local_24,
               iVar2 = local_28, iVar3 == 0)) {
              return 0;
            }
            iVar5 = iVar5 - uVar4;
            uVar8 = (1 << (sbyte)uVar4) - 1U & iVar2 >> ((byte)iVar5 & 0x1f);
            if ((int)uVar8 < *(int *)(&DAT_006e5f38 + uVar4 * 4)) {
              uVar8 = *(int *)(&DAT_006e5f78 + uVar4 * 4) + uVar8;
            }
            *(short *)(local_1c + (&DAT_006e2b60)[(int)param_2] * 2) =
                 (short)(uVar8 << ((byte)local_18 & 0x1f));
          }
          param_2 = (int *)((int)param_2 + 1);
          iVar3 = local_14;
        } while ((int)param_2 <= local_10);
      }
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      *puVar1 = local_30;
      puVar1[1] = local_2c;
      *(int *)(iVar3 + 0xc) = iVar2;
      *(int *)(iVar3 + 0x10) = iVar5;
    }
    else {
      local_8 = *(int *)(iVar3 + 0x14) + -1;
    }
    *(int *)(iVar3 + 0x14) = local_8;
  }
  *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
  return 1;
}

