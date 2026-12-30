// FUN_00629611 at 00629611

undefined4 __fastcall FUN_00629611(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x110) = iVar4 << 1;
  puVar1 = (undefined4 *)FUN_004eea60(iVar4 << 3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    puVar5 = *(undefined4 **)(param_1 + 0x108);
    puVar6 = puVar1;
    for (uVar3 = *(uint *)(param_1 + 0x10c) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0x108));
    *(undefined4 **)(param_1 + 0x108) = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

