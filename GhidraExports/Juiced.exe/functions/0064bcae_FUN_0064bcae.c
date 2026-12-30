// FUN_0064bcae at 0064bcae

undefined4 __fastcall FUN_0064bcae(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = 0;
  iVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + uVar4 * 4);
      if ((*(ushort *)(iVar2 + 2) & 0xfff0) == 0) {
        FUN_005ffaf1(1);
      }
      else {
        *(int *)(*(int *)(param_1 + 0x18) + iVar3 * 4) = iVar2;
        iVar3 = iVar3 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  if (iVar3 == *(int *)(param_1 + 0xc)) {
    uVar1 = 1;
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
    for (uVar4 = *(int *)(param_1 + 0xc) - iVar3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(int *)(param_1 + 0xc) = iVar3;
    uVar1 = 0;
  }
  return uVar1;
}

