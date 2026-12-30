// FUN_00689ecb at 00689ecb

undefined4 __thiscall FUN_00689ecb(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (((*(byte *)(param_1 + 0xcc) & 1) != 0) && (*(int *)(param_1 + 0x124) != 0)) {
    if (*(uint *)(param_1 + 300) <= *(uint *)(param_1 + 0x128)) {
      puVar1 = (undefined4 *)FUN_004eea60(*(uint *)(param_1 + 300) * 0x30);
      if (puVar1 == (undefined4 *)0x0) {
        return 0x8007000e;
      }
      puVar4 = *(undefined4 **)(param_1 + 0x124);
      puVar5 = puVar1;
      for (uVar2 = (uint)(*(int *)(param_1 + 0x128) * 0x18) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      FUN_004eead0(*(undefined4 *)(param_1 + 0x124));
      *(int *)(param_1 + 300) = *(int *)(param_1 + 300) << 1;
      *(undefined4 **)(param_1 + 0x124) = puVar1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x124) + *(int *)(param_1 + 0x128) * 0x18) =
         *(undefined4 *)(param_1 + 0x104);
    *(int *)(*(int *)(param_1 + 0x124) + 4 + *(int *)(param_1 + 0x128) * 0x18) =
         *(int *)(param_1 + 0x110) << 2;
    uVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x124) + 8 + (uVar2 + *(int *)(param_1 + 0x128) * 6) * 4) =
           0xffffffff;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  }
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x110);
  FUN_00687f11(param_2);
  return 0;
}

