// FUN_005fcfb7 at 005fcfb7

undefined4 __thiscall FUN_005fcfb7(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = param_2;
  uVar2 = param_2 + *(int *)(param_1 + 0x5c);
  param_2 = *(uint *)(param_1 + 0x60);
  if (param_2 < uVar2) {
    if (param_2 == 0) {
      param_2 = 0x100;
    }
    if (param_2 < uVar2) {
      do {
        param_2 = param_2 * 2;
      } while (param_2 < (uint)(*(int *)(param_1 + 0x5c) + iVar3));
    }
    puVar1 = (undefined4 *)FUN_004eea60(param_2 << 2);
    if (puVar1 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x58);
    puVar5 = puVar1;
    for (uVar2 = *(uint *)(param_1 + 0x5c) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    FUN_004eead0(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 **)(param_1 + 0x58) = puVar1;
    *(uint *)(param_1 + 0x60) = param_2;
  }
  return 0;
}

