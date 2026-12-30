// FUN_0059737e at 0059737e

int __fastcall FUN_0059737e(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined1 *puStack00000048;
  undefined1 *puStack0000004c;
  undefined1 *puStack00000050;
  undefined4 uStack00000054;
  undefined1 *puStack00000058;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 uStack00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  
  uStack00000008 = in_stack_00000084;
  uStack0000000c = in_stack_00000088;
  uStack00000010 = in_stack_0000008c;
  uStack00000080 = in_stack_00000090;
  uStack00000018 = in_stack_00000098;
  uStack0000001c = in_stack_0000009c;
  piVar1 = (int *)*param_2;
  uStack00000020 = in_stack_000000a0;
  uStack00000024 = in_stack_000000a4;
  puVar3 = &stack0x00000028;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uStack00000030 = in_stack_00000068;
  uStack00000038 = in_stack_00000070;
  uStack0000002c = in_stack_00000064;
  uStack00000040 = in_stack_00000078;
  uStack00000034 = in_stack_0000006c;
  uStack0000003c = in_stack_00000074;
  puStack00000048 = &stack0x00000004;
  puStack00000050 = (undefined1 *)&stack0x00000014;
  uStack00000044 = in_stack_0000007c;
  puStack0000004c = (undefined1 *)&stack0x0000000c;
  uStack0000005c = in_stack_00000094;
  puStack00000058 = (undefined1 *)&stack0x00000080;
  uStack00000014 = 0x14;
  uStack00000028 = 0x38;
  uStack00000054 = 4;
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,&stack0x00000028,0x140);
  if (iVar2 < 0) {
    FUN_00596b10("ERROR: Failed to update constant force on channel %d\n");
  }
  return iVar2;
}

