// FUN_00fa092c at 00fa092c

void __thiscall FUN_00fa092c(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_30;
  uint local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00415b10;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffbc;
  local_18 = *param_4;
  local_30 = FUN_00fa069c();
  if (param_3 != 0) {
    iVar1 = FUN_00fa04ac();
    iVar2 = FUN_00fa090c();
    if ((uint)(iVar2 - iVar1) < param_3) {
      FID_conflict__Xran();
    }
    else {
      iVar1 = FUN_00fa04ac();
      if (local_30 < iVar1 + param_3) {
        iVar1 = FUN_00fa090c();
        if (iVar1 - (local_30 >> 1) < local_30) {
          local_30 = 0;
        }
        else {
          local_30 = (local_30 >> 1) + local_30;
        }
        local_1c = local_30;
        iVar1 = FUN_00fa04ac();
        if (local_30 < iVar1 + param_3) {
          iVar1 = FUN_00fa04ac();
          local_1c = iVar1 + param_3;
        }
        iVar1 = FUN_00fa126c(local_1c);
        local_8 = 0;
        uVar3 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar1);
        uVar3 = FUN_00fa080c(uVar3,param_3,&local_18);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar3);
        local_8 = 0xffffffff;
        iVar2 = FUN_00fa04ac();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00fa07dc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          deallocate(*(undefined4 *)(param_1 + 4),
                     *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2);
        }
        *(uint *)(param_1 + 0xc) = iVar1 + local_1c * 4;
        *(uint *)(param_1 + 8) = iVar1 + (iVar2 + param_3) * 4;
        *(int *)(param_1 + 4) = iVar1;
      }
      else if ((uint)(*(int *)(param_1 + 8) - param_2 >> 2) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_2 + param_3 * 4);
        local_8 = 2;
        FUN_00fa080c(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 2),
                     &local_18);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 4;
        FUN_00fa181c(param_2,*(int *)(param_1 + 8) + param_3 * -4,&local_18);
      }
      else {
        iVar1 = *(int *)(param_1 + 8);
        uVar3 = DoMessageBox(iVar1 + param_3 * -4,iVar1,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00fa184c(param_2,iVar1 + param_3 * -4,iVar1);
        FUN_00fa181c(param_2,param_2 + param_3 * 4,&local_18);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

