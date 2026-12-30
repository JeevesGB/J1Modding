// FUN_0056d6e0 at 0056d6e0

void FUN_0056d6e0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  
  if (*(code **)(unaff_EBX + 0x10) != (code *)0x0) {
    (**(code **)(unaff_EBX + 0x10))(*(int *)(unaff_EBX + 8) * param_2 + *(int *)(unaff_EBX + 0x14));
  }
  uVar2 = *(uint *)(unaff_EBX + 8);
  puVar3 = (undefined4 *)(uVar2 * param_2 + *(int *)(unaff_EBX + 0x14));
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return;
}

