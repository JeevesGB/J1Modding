// FUN_0054d2b6 at 0054d2b6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054d2b6(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 uStack0000006c;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
  int in_stack_00000104;
  int *in_stack_00000108;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  
  iVar2 = in_stack_00000104;
  uStack00000040 = 0x3f800000;
  uStack00000044 = 0;
  uStack00000048 = 0;
  uStack0000004c = 0;
  uStack00000050 = 0;
  uStack00000054 = 0x3f800000;
  uStack00000058 = 0;
  uStack0000005c = 0;
  uStack00000060 = 0;
  uStack00000064 = 0;
  uStack00000068 = 0x3f800000;
  uStack0000006c = 0;
  uStack00000070 = 0;
  uStack00000074 = 0;
  uStack00000078 = 0;
  uStack0000007c = 0x3f800000;
  puStack_14 = (undefined1 *)0x54d360;
  FUN_005046d0();
  puStack_14 = (undefined1 *)0x54d379;
  FUN_005046d0();
  piVar1 = in_stack_00000108;
  (**(code **)(*in_stack_00000108 + 0x4c))();
  puStack_14 = (undefined1 *)0x54d3a2;
  FUN_005046d0();
  if ((_DAT_0079fb00 & 1) == 0) {
    _DAT_0079fb00 = _DAT_0079fb00 | 1;
    _DAT_0079faf0 = 0x3f800000;
    _DAT_0079faf4 = 0x3f800000;
    _DAT_0079faf8 = 0x3f800000;
    _DAT_0079fafc = 0x3f800000;
  }
  puStack_14 = (undefined1 *)0x54d3f6;
  FUN_005046d0();
  if (*(int *)(*(int *)(iVar2 + 8) + 0x684) == 0x10000) {
    puStack_14 = (undefined1 *)0x54d411;
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x4c))();
    puVar6 = (undefined4 *)&stack0x00000080;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puStack_14 = (undefined1 *)0x54d42d;
    (**(code **)(*in_stack_00000108 + 0x4c))();
    puStack_14 = (undefined1 *)0x54d43b;
    puVar3 = (undefined4 *)FUN_005111b0();
    iVar4 = *(int *)(iVar2 + 8);
    puStack_14 = &stack0x00000080;
    puVar6 = (undefined4 *)&stack0x00000080;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    piVar1 = *(int **)(iVar4 + 2000);
    uStack_18 = 3;
    (**(code **)(*piVar1 + 0xb0))(piVar1);
    piVar1 = *(int **)(*(int *)(iVar2 + 8) + 2000);
    (**(code **)(*piVar1 + 0xb0))(piVar1,0x100,&stack0xfffffff4);
    piVar1 = *(int **)(*(int *)(iVar2 + 8) + 2000);
    (**(code **)(*piVar1 + 0xb0))(piVar1,2,&uStack_18);
  }
  return;
}

