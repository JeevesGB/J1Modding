// FUN_00d9da80 at 00d9da80

void __thiscall FUN_00d9da80(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_134;
  uint local_120;
  undefined4 local_11c [66];
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def3a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffffeb8;
  puVar4 = local_11c;
  for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_4;
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  local_134 = FUN_00d9d060();
  if (param_3 != 0) {
    iVar3 = FUN_00d9cba0();
    iVar1 = FUN_00d9da30();
    if ((uint)(iVar1 - iVar3) < param_3) {
      FID_conflict__Xran();
    }
    else {
      iVar3 = FUN_00d9cba0();
      if (local_134 < iVar3 + param_3) {
        iVar3 = FUN_00d9da30();
        if (iVar3 - (local_134 >> 1) < local_134) {
          local_134 = 0;
        }
        else {
          local_134 = (local_134 >> 1) + local_134;
        }
        local_120 = local_134;
        iVar3 = FUN_00d9cba0();
        if (local_134 < iVar3 + param_3) {
          iVar3 = FUN_00d9cba0();
          local_120 = iVar3 + param_3;
        }
        iVar3 = FUN_00d9dee0(local_120);
        local_8 = 0;
        uVar2 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar3);
        uVar2 = FUN_00d9d220(uVar2,param_3,local_11c);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar2);
        local_8 = 0xffffffff;
        iVar1 = FUN_00d9cba0();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00d9da50(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          deallocate(*(undefined4 *)(param_1 + 4),
                     (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x104);
        }
        *(uint *)(param_1 + 0xc) = local_120 * 0x104 + iVar3;
        *(uint *)(param_1 + 8) = (iVar1 + param_3) * 0x104 + iVar3;
        *(int *)(param_1 + 4) = iVar3;
      }
      else if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x104) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_3 * 0x104 + param_2);
        local_8 = 2;
        FUN_00d9d220(*(undefined4 *)(param_1 + 8),
                     param_3 - (*(int *)(param_1 + 8) - param_2) / 0x104,local_11c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 8) = param_3 * 0x104 + *(int *)(param_1 + 8);
        FUN_00d9eb10(param_2,*(int *)(param_1 + 8) + param_3 * -0x104,local_11c);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = DoMessageBox(iVar3 + param_3 * -0x104,iVar3,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_00d9eb40(param_2,iVar3 + param_3 * -0x104,iVar3);
        FUN_00d9eb10(param_2,param_3 * 0x104 + param_2,local_11c);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

