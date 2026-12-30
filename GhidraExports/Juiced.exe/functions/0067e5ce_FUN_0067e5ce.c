// FUN_0067e5ce at 0067e5ce

undefined4 __fastcall FUN_0067e5ce(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 4);
      iVar2 = *(int *)(iVar1 + 0x38);
      if (iVar2 != -1) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
        iVar4 = iVar2;
        while (*(int *)(iVar3 + 0x38) != -1) {
          *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) | *(uint *)(iVar3 + 0x3c);
          iVar4 = *(int *)(iVar3 + 0x38);
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
        }
        if (iVar2 != iVar4) {
          *(int *)(iVar1 + 0x38) = iVar4;
          FUN_0064ad95(iVar3);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  return 0;
}

