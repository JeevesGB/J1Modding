// FUN_00f509bc at 00f509bc

void __thiscall FUN_00f509bc(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  uint local_22c;
  uint local_218;
  undefined4 local_214 [128];
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c790;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffffdc0;
  puVar4 = local_214;
  for (iVar3 = 0x7f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_4;
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)param_4;
  local_22c = FUN_00f5065c();
  if (param_3 != 0) {
    iVar3 = FUN_00f5069c();
    iVar1 = FUN_00f5096c();
    if ((uint)(iVar1 - iVar3) < param_3) {
      FUN_00f50e1c();
    }
    else {
      iVar3 = FUN_00f5069c();
      if (local_22c < iVar3 + param_3) {
        iVar3 = FUN_00f5096c();
        if (iVar3 - (local_22c >> 1) < local_22c) {
          local_22c = 0;
        }
        else {
          local_22c = (local_22c >> 1) + local_22c;
        }
        local_218 = local_22c;
        iVar3 = FUN_00f5069c();
        if (local_22c < iVar3 + param_3) {
          iVar3 = FUN_00f5069c();
          local_218 = iVar3 + param_3;
        }
        iVar3 = FUN_00f513fc(local_218);
        local_8 = 0;
        uVar2 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar3);
        uVar2 = FUN_00f5085c(uVar2,param_3,local_214);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar2);
        local_8 = 0xffffffff;
        iVar1 = FUN_00f5069c();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00f5098c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          deallocate(*(undefined4 *)(param_1 + 4),
                     (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x1fe);
        }
        *(uint *)(param_1 + 0xc) = local_218 * 0x1fe + iVar3;
        *(uint *)(param_1 + 8) = (iVar1 + param_3) * 0x1fe + iVar3;
        *(int *)(param_1 + 4) = iVar3;
      }
      else if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x1fe) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_3 * 0x1fe + param_2);
        local_8 = 2;
        FUN_00f5085c(*(undefined4 *)(param_1 + 8),
                     param_3 - (*(int *)(param_1 + 8) - param_2) / 0x1fe,local_214);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 8) = param_3 * 0x1fe + *(int *)(param_1 + 8);
        FUN_00f51a8c(param_2,*(int *)(param_1 + 8) + param_3 * -0x1fe,local_214);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        uVar2 = DoMessageBox(iVar3 + param_3 * -0x1fe,iVar3,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_00f51abc(param_2,iVar3 + param_3 * -0x1fe,iVar3);
        FUN_00f51a8c(param_2,param_3 * 0x1fe + param_2,local_214);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

