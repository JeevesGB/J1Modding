// FUN_00601952 at 00601952

undefined4 __thiscall FUN_00601952(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = param_2;
  if (param_2 < *(uint *)(iVar1 + 8)) {
    do {
      if (*(int *)(*(int *)(iVar1 + 0x14) + uVar2 * 4) != 0) {
        FUN_006011fd(1);
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar2 * 4) = 0;
      iVar1 = *(int *)(param_1 + 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 8));
  }
  *(uint *)(*(int *)(param_1 + 8) + 8) = param_2;
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = param_3;
  if (param_3 < *(uint *)(iVar1 + 0xc)) {
    do {
      if (*(int *)(*(int *)(iVar1 + 0x18) + uVar2 * 4) != 0) {
        FUN_005ffaf1(1);
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + uVar2 * 4) = 0;
      iVar1 = *(int *)(param_1 + 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(iVar1 + 0xc));
  }
  *(uint *)(*(int *)(param_1 + 8) + 0xc) = param_3;
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  for (uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1)
  {
    *puVar3 = *param_4;
    param_4 = param_4 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_4;
    param_4 = (undefined4 *)((int)param_4 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return 0;
}

