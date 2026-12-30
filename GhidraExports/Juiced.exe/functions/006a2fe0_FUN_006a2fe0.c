// FUN_006a2fe0 at 006a2fe0

undefined4 FUN_006a2fe0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *local_8;
  
  iVar5 = *(int *)(param_1 + 200);
  iVar1 = *(int *)(param_1 + 0x174);
  if (iVar5 != 0) {
    if (*(int *)(iVar1 + 0x24) == 0) {
      iVar3 = *(int *)(param_1 + 0xfc);
      if (0 < iVar3) {
        puVar4 = (undefined4 *)(iVar1 + 0x14);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
      }
      *(int *)(iVar1 + 0x24) = iVar5;
    }
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x118)) {
    local_8 = (int *)(param_1 + 0x11c);
    do {
      iVar3 = *local_8;
      FUN_006a2f00(param_1,*(undefined4 *)(param_2 + iVar5 * 4),
                   *(undefined4 *)
                    (iVar1 + 0x5c + *(int *)(*(int *)(param_1 + 0x100 + iVar3 * 4) + 0x18) * 4));
      iVar2 = *(int *)(param_1 + 0x118);
      *(int *)(iVar1 + 0x14 + iVar3 * 4) = (int)**(short **)(param_2 + iVar5 * 4);
      iVar5 = iVar5 + 1;
      local_8 = local_8 + 1;
    } while (iVar5 < iVar2);
  }
  return 1;
}

