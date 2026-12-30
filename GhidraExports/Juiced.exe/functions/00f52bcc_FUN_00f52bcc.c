// FUN_00f52bcc at 00f52bcc

void __thiscall FUN_00f52bcc(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_42c;
  uint local_418;
  undefined4 local_414 [256];
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c860;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffffbc0;
  puVar4 = local_414;
  for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_4;
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  local_42c = FUN_00f529dc();
  if (param_3 != 0) {
    iVar3 = FUN_00f52a1c();
    iVar1 = FUN_00f52bac();
    if ((uint)(iVar1 - iVar3) < param_3) {
      FUN_00f52ffc();
    }
    else {
      iVar3 = FUN_00f52a1c();
      if (local_42c < iVar3 + param_3) {
        iVar3 = FUN_00f52bac();
        if (iVar3 - (local_42c >> 1) < local_42c) {
          local_42c = 0;
        }
        else {
          local_42c = (local_42c >> 1) + local_42c;
        }
        local_418 = local_42c;
        iVar3 = FUN_00f52a1c();
        if (local_42c < iVar3 + param_3) {
          iVar3 = FUN_00f52a1c();
          local_418 = iVar3 + param_3;
        }
        iVar3 = FUN_00f5305c(local_418);
        local_8 = 0;
        uVar2 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar3);
        uVar2 = FUN_00f52b5c(uVar2,param_3,local_414);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar2);
        local_8 = 0xffffffff;
        iVar1 = FUN_00f52a1c();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00f5141c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          deallocate(*(undefined4 *)(param_1 + 4),
                     *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 10);
        }
        *(uint *)(param_1 + 0xc) = local_418 * 0x400 + iVar3;
        *(uint *)(param_1 + 8) = (iVar1 + param_3) * 0x400 + iVar3;
        *(int *)(param_1 + 4) = iVar3;
      }
      else if ((uint)(*(int *)(param_1 + 8) - param_2 >> 10) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_3 * 0x400 + param_2);
        local_8 = 2;
        FUN_00f52b5c(*(undefined4 *)(param_1 + 8),param_3 - (*(int *)(param_1 + 8) - param_2 >> 10),
                     local_414);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 8) = param_3 * 0x400 + *(int *)(param_1 + 8);
        FUN_00f531ec(param_2,*(int *)(param_1 + 8) + param_3 * -0x400,local_414);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = DoMessageBox(iVar3 + param_3 * -0x400,iVar3,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_00f5321c(param_2,iVar3 + param_3 * -0x400,iVar3);
        FUN_00f531ec(param_2,param_3 * 0x400 + param_2,local_414);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

