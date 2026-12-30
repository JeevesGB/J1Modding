// FUN_0051c7c0 at 0051c7c0

void __fastcall FUN_0051c7c0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)FUN_00542b30(*(undefined4 *)(param_1 + 0xc));
  iVar2 = *(int *)(param_1 + 8);
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  uVar5 = *(int *)(param_1 + 0x10) * 2;
  puVar6 = *(undefined4 **)(iVar2 + 4);
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar3 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  piVar1 = (int *)(*(int *)(param_1 + 8) + 0xc);
  *piVar1 = *piVar1 + -1;
  return;
}

