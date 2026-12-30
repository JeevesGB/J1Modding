// FUN_00684487 at 00684487

undefined4 __thiscall FUN_00684487(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 0x114);
  local_8 = uVar2;
  if (uVar2 == 0) {
    local_8 = 0x400;
  }
  if (local_8 < (uint)(*(int *)(param_1 + 0x110) + param_2)) {
    do {
      local_8 = local_8 * 2;
    } while (local_8 < (uint)(param_2 + *(int *)(param_1 + 0x110)));
  }
  if (local_8 != uVar2) {
    puVar1 = (undefined4 *)FUN_004eea60(local_8 << 2);
    if (puVar1 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x10c);
    puVar5 = puVar1;
    for (uVar2 = *(uint *)(param_1 + 0x110) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0x10c));
    *(undefined4 **)(param_1 + 0x10c) = puVar1;
    *(uint *)(param_1 + 0x114) = local_8;
  }
  return 0;
}

