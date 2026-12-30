// FUN_00f683ec at 00f683ec

void __thiscall FUN_00f683ec(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_34;
  uint local_20;
  exception local_1c [8];
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41cb78;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffb8;
  FUN_00f67b8c(param_4);
  local_8 = 0;
  local_34 = FUN_00f681dc();
  if (param_3 != 0) {
    iVar1 = FUN_00f5dabc();
    iVar2 = FUN_00f55ffc();
    if ((uint)(iVar2 - iVar1) < param_3) {
      FUN_00f6871c();
    }
    else {
      iVar1 = FUN_00f5dabc();
      if (local_34 < iVar1 + param_3) {
        iVar1 = FUN_00f55ffc();
        if (iVar1 - (local_34 >> 1) < local_34) {
          local_34 = 0;
        }
        else {
          local_34 = (local_34 >> 1) + local_34;
        }
        local_20 = local_34;
        iVar1 = FUN_00f5dabc();
        if (local_34 < iVar1 + param_3) {
          iVar1 = FUN_00f5dabc();
          local_20 = iVar1 + param_3;
        }
        iVar1 = FUN_00f6877c(local_20);
        local_8 = CONCAT31(local_8._1_3_,1);
        uVar3 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar1);
        uVar3 = FUN_00f6838c(uVar3,param_3,local_1c);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar3);
        local_8 = 0;
        iVar2 = FUN_00f5dabc();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00f683bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          deallocate(*(undefined4 *)(param_1 + 4),
                     *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 3);
        }
        *(uint *)(param_1 + 0xc) = iVar1 + local_20 * 8;
        *(uint *)(param_1 + 8) = iVar1 + (iVar2 + param_3) * 8;
        *(int *)(param_1 + 4) = iVar1;
      }
      else if ((uint)(*(int *)(param_1 + 8) - param_2 >> 3) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_2 + param_3 * 8);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00f6838c(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 3),
                     local_1c);
        local_8 = 0;
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * 8;
        _Destroy_range<>(param_2,*(int *)(param_1 + 8) + param_3 * -8,local_1c);
      }
      else {
        iVar1 = *(int *)(param_1 + 8);
        uVar3 = DoMessageBox(iVar1 + param_3 * -8,iVar1,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00f688cc(param_2,iVar1 + param_3 * -8,iVar1);
        _Destroy_range<>(param_2,param_2 + param_3 * 8,local_1c);
      }
    }
  }
  local_8 = 0xffffffff;
  exception::~exception(local_1c);
  *unaff_FS_OFFSET = local_10;
  return;
}

