// FUN_00633bb1 at 00633bb1

undefined4 __thiscall FUN_00633bb1(int param_1,ushort param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  if (*(ushort *)(param_1 + 0x38) < param_2) {
    uVar2 = (uint)param_2;
    puVar1 = (uint *)FUN_004eea60(uVar2 * 100 + 4);
    if (puVar1 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = puVar1 + 1;
      *puVar1 = uVar2;
      FUN_00418260(puVar3,100,uVar2,&LAB_00632a99);
    }
    if (puVar3 == (uint *)0x0) {
      return 0x8007000e;
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00633b63(3);
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(uint **)(param_1 + 4) = puVar3;
    *(ushort *)(param_1 + 0x38) = param_2;
  }
  *(ushort *)(param_1 + 0x36) = param_2;
  return 0;
}

