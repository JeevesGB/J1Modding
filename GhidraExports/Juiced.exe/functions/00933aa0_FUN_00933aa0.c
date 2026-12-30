// FUN_00933aa0 at 00933aa0

void __thiscall FUN_00933aa0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_38;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00dad08a;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffb4;
  local_20 = *param_4;
  local_1c = param_4[1];
  local_18 = param_4[2];
  local_38 = FUN_009335e0();
  if (param_3 != 0) {
    iVar1 = FUN_00933620();
    iVar2 = FUN_00933de0();
    if ((uint)(iVar2 - iVar1) < param_3) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_00933620();
      if (local_38 < iVar1 + param_3) {
        iVar1 = FUN_00933de0();
        if (iVar1 - (local_38 >> 1) < local_38) {
          local_38 = 0;
        }
        else {
          local_38 = (local_38 >> 1) + local_38;
        }
        local_24 = local_38;
        iVar1 = FUN_00933620();
        if (local_38 < iVar1 + param_3) {
          iVar1 = FUN_00933620();
          local_24 = iVar1 + param_3;
        }
        iVar1 = FUN_00d3aad0(local_24);
        local_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar1);
        uVar3 = FUN_009336e0(uVar3,param_3,&local_20);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar3);
        local_8 = 0xffffffff;
        iVar2 = FUN_00933620();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00933e00(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          deallocate(*(undefined4 *)(param_1 + 4),
                     (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0xc);
        }
        *(uint *)(param_1 + 0xc) = local_24 * 0xc + iVar1;
        *(uint *)(param_1 + 8) = (iVar2 + param_3) * 0xc + iVar1;
        *(int *)(param_1 + 4) = iVar1;
      }
      else if ((uint)((*(int *)(param_1 + 8) - param_2) / 0xc) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_3 * 0xc + param_2);
        local_8 = 2;
        FUN_009336e0(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2) / 0xc,
                     &local_20);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 8) = param_3 * 0xc + *(int *)(param_1 + 8);
        FUN_00934230(param_2,*(int *)(param_1 + 8) + param_3 * -0xc,&local_20);
      }
      else {
        iVar1 = *(int *)(param_1 + 8);
        uVar3 = DoMessageBox(iVar1 + param_3 * -0xc,iVar1,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00934260(param_2,iVar1 + param_3 * -0xc,iVar1);
        FUN_00934230(param_2,param_3 * 0xc + param_2,&local_20);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

