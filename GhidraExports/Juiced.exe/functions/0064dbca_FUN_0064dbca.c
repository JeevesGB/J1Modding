// FUN_0064dbca at 0064dbca

int __thiscall FUN_0064dbca(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *local_c;
  uint local_8;
  
  iVar3 = FUN_0064b306(param_2);
  if (iVar3 == -1) {
    return -0x7ff8fff2;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
  FUN_0064a428();
  uVar1 = *(uint *)(param_2 + 0xc);
  local_8 = 0;
  if (uVar1 != 0) {
    local_c = *(undefined4 **)(param_2 + 0x10);
    uVar5 = *local_c;
    do {
      iVar4 = FUN_0064d1d0(uVar5,*local_c);
      if (iVar4 == 0) break;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (local_8 < uVar1);
  }
  if (local_8 != uVar1) {
    iVar4 = FUN_0064b20d(uVar1 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
    if (iVar4 == -1) {
      return -0x7ff8fff2;
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar4 * 4);
    FUN_0064a428();
    local_8 = 0;
    if (*(int *)(iVar3 + 0xc) != 0) {
      do {
        iVar4 = local_8 * 4;
        *(undefined4 *)(iVar4 + puVar2[4]) = *(undefined4 *)(iVar4 + *(int *)(iVar3 + 0x10));
        uVar5 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),0xffffffff,0xffffffff,0);
        *(undefined4 *)(iVar4 + puVar2[2]) = uVar5;
        *(undefined4 *)(iVar4 + *(int *)(iVar3 + 0x10)) = *(undefined4 *)(iVar4 + puVar2[2]);
        if (*(int *)(iVar4 + *(int *)(iVar3 + 0x10)) == -1) {
          return -0x7ff8fff2;
        }
        FUN_0064ad95();
        *(undefined4 *)
         (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(iVar3 + 0x10)) * 4) + 0x14)
             = *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(param_2 + 0x10)) * 4)
                + 0x14);
        local_8 = local_8 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(iVar3 + 0x10)) * 4) + 0x18)
             = *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(param_2 + 0x10)) * 4)
                + 0x18);
        **(undefined4 **)(*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(iVar3 + 0x10)) * 4) =
             **(undefined4 **)
               (*(int *)(param_1 + 0x14) + *(int *)(iVar4 + *(int *)(param_2 + 0x10)) * 4);
      } while (local_8 < *(uint *)(iVar3 + 0xc));
    }
    iVar3 = FUN_0064d317();
    if (iVar3 < 0) {
      return iVar3;
    }
    *puVar2 = 0;
  }
  return 0;
}

