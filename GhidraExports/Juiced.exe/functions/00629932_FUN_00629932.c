// FUN_00629932 at 00629932

undefined4 FUN_00629932(int param_1)

{
  uint *puVar1;
  ushort *puVar2;
  uint uVar3;
  
  *(byte *)(param_1 + 0x119) = *(byte *)(param_1 + 0x119) & 0xfe;
  if (*(int *)(param_1 + 0x10c) != 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x10c) != 0) {
      do {
        puVar2 = (ushort *)(*(int *)(param_1 + 0x108) + uVar3 * 4);
        puVar1 = (uint *)((uint)puVar2[1] * 100 +
                          *(int *)((uint)*puVar2 * 100 + 4 + *(int *)(param_1 + 0x2c)) + 0x30);
        *puVar1 = *puVar1 & 0xfffffffd;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x10c));
    }
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  return 0;
}

