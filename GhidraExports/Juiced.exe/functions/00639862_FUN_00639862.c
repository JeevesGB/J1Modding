// FUN_00639862 at 00639862

undefined4 FUN_00639862(int param_1)

{
  ushort *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 4;
  uVar5 = 0;
  if (*(int *)(param_1 + 0x10c) != 0) {
    do {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x108) + uVar5 * 4);
      iVar4 = (uint)*puVar1 * 100 + *(int *)(param_1 + 0x2c);
      piVar3 = (int *)((uint)puVar1[1] * 100 + *(int *)(iVar4 + 4));
      piVar3[0xc] = piVar3[0xc] & 0xfffffffd;
      if ((*(short *)(iVar4 + 0x3c) != 0) && (*piVar3 != 0)) {
        if ((piVar3[0xc] & 8U) == 0) {
          puVar2 = (undefined2 *)(*(int *)(param_1 + 0x108) + uVar5 * 4);
          FUN_00637eb8(*puVar2,puVar2[1],0xffff);
        }
        else {
          FUN_00638eaa(iVar4,piVar3);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x10c));
  }
  if ((*(byte *)(param_1 + 0x118) & 1) != 0) {
    FUN_005cce8a(*(undefined4 *)(param_1 + 0x114),0x30000);
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfffffffb;
  return 0;
}

