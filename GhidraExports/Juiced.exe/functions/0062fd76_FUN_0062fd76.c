// FUN_0062fd76 at 0062fd76

undefined4 __thiscall FUN_0062fd76(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_4 * 0x20 +
          *(int *)(*(int *)(param_2 * 100 + 4 + *(int *)(param_1 + 0x2c)) + 0x34 + param_3 * 100);
  *(undefined4 *)(*(int *)(uVar2 + 0x18) + 0x1c) = *(undefined4 *)(uVar2 + 0x1c);
  *(undefined4 *)(*(int *)(uVar2 + 0x1c) + 0x18) = *(undefined4 *)(uVar2 + 0x18);
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(*(int *)(uVar2 + 0xc) + 0x14) * 4);
  if (uVar2 == *(uint *)(iVar1 + 0x34)) {
    *(uint *)(iVar1 + 0x34) = -(uint)(*(uint *)(uVar2 + 0x1c) != uVar2) & *(uint *)(uVar2 + 0x1c);
  }
  *(uint *)(uVar2 + 0x18) = uVar2;
  *(uint *)(uVar2 + 0x1c) = uVar2;
  if (((*(byte *)(param_1 + 0x119) & 8) == 0) && (*(int *)(param_1 + 0xb4) != 0)) {
    FUN_0062a357();
  }
  return 0;
}

