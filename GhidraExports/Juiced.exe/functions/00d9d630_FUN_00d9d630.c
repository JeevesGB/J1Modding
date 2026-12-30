// FUN_00d9d630 at 00d9d630

void __thiscall FUN_00d9d630(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_40;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def370;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffac;
  local_28 = *param_4;
  local_24 = param_4[1];
  local_20 = param_4[2];
  local_1c = param_4[3];
  local_18 = param_4[4];
  local_40 = FUN_00d9cdc0();
  if (param_3 != 0) {
    iVar1 = FUN_00d9ce00();
    iVar2 = FUN_00d9d610();
    if ((uint)(iVar2 - iVar1) < param_3) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_00d9ce00();
      if (local_40 < iVar1 + param_3) {
        iVar1 = FUN_00d9d610();
        if (iVar1 - (local_40 >> 1) < local_40) {
          local_40 = 0;
        }
        else {
          local_40 = (local_40 >> 1) + local_40;
        }
        local_2c = local_40;
        iVar1 = FUN_00d9ce00();
        if (local_40 < iVar1 + param_3) {
          iVar1 = FUN_00d9ce00();
          local_2c = iVar1 + param_3;
        }
        iVar1 = FUN_007ba010(local_2c);
        local_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar1);
        uVar3 = FUN_00d9cfe0(uVar3,param_3,&local_28);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar3);
        local_8 = 0xffffffff;
        iVar2 = FUN_00d9ce00();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00d9cfb0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          deallocate(*(undefined4 *)(param_1 + 4),
                     (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x14);
        }
        *(uint *)(param_1 + 0xc) = local_2c * 0x14 + iVar1;
        *(uint *)(param_1 + 8) = (iVar2 + param_3) * 0x14 + iVar1;
        *(int *)(param_1 + 4) = iVar1;
      }
      else if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x14) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_3 * 0x14 + param_2);
        local_8 = 2;
        FUN_00d9cfe0(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0x14
                     ,&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 8) = param_3 * 0x14 + *(int *)(param_1 + 8);
        FUN_00d9ea20(param_2,*(int *)(param_1 + 8) + param_3 * -0x14,&local_28);
      }
      else {
        iVar1 = *(int *)(param_1 + 8);
        uVar3 = DoMessageBox(iVar1 + param_3 * -0x14,iVar1,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00d9ea60(param_2,iVar1 + param_3 * -0x14,iVar1);
        FUN_00d9ea20(param_2,param_3 * 0x14 + param_2,&local_28);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

