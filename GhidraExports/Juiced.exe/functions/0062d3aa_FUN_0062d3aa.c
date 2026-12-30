// FUN_0062d3aa at 0062d3aa

uint FUN_0062d3aa(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_8;
  
  local_8 = 0;
  if ((*(int *)(param_1 + 0x3c) != 4) && (*(int *)(param_1 + 0x3c) == 3)) {
    if (*(int *)(param_1 + 0xd0) == *(int *)(param_1 + 0xd4)) {
      uVar1 = *(int *)(param_1 + 0xd0) * 2 + 1;
      puVar2 = (undefined4 *)FUN_004eea60(uVar1 * 4);
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      puVar5 = puVar2;
      for (uVar3 = uVar1 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar5 = *(undefined4 **)(param_1 + 0xd8);
      puVar6 = puVar2;
      for (uVar3 = *(uint *)(param_1 + 0xd0) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      if (*(int *)(param_1 + 0xd8) != 0) {
        FUN_004eead0(*(int *)(param_1 + 0xd8));
        *(undefined4 *)(param_1 + 0xd8) = 0;
      }
      *(undefined4 **)(param_1 + 0xd8) = puVar2;
      *(uint *)(param_1 + 0xd4) = uVar1;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xd8) + *(int *)(param_1 + 0xd0) * 4) =
         *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0xf8) = 0;
    puVar2 = (undefined4 *)FUN_004eea60(0x28);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = 0xffffffff;
      puVar2[9] = 0;
      puVar2[8] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[4] = 4;
      puVar2[5] = *(undefined4 *)(param_1 + 0xd0);
      puVar2[9] = *(undefined4 *)(param_1 + 0xdc);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
      *(undefined4 *)(param_1 + 0xdc) = puVar2;
      local_8 = ~(uint)puVar2;
    }
  }
  return local_8;
}

