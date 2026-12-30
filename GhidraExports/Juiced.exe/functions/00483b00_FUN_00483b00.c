// FUN_00483b00 at 00483b00

undefined4 __thiscall FUN_00483b00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_005a5d80(param_2);
  uVar2 = FUN_005a9910("TICK_STEERINGWHEEL");
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = FUN_005a9910("TICK_SPEED");
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_005a9910("TICK_FORCE");
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = FUN_005a9910("SENSITIVITY");
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = FUN_005a9910("STRENGTH");
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  iVar1 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(iVar1 + 100) + 0x78);
  *(uint *)(param_1 + 0x28) = (uint)(*(int *)(*(int *)(iVar1 + 100) + 0xac) == 0);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(iVar1 + 100) + 0xb4);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(iVar1 + 100) + 0xc4);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(iVar1 + 100) + 0xa4);
  FUN_005b2d00(*(undefined4 *)(param_1 + 0xc));
  FUN_005b2d00(*(undefined4 *)(param_1 + 0x10));
  FUN_005b2d00(*(undefined4 *)(param_1 + 0x14));
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + 0xf0) = uVar2;
    *(undefined4 *)(iVar1 + 0xec) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0xf0) = uVar2;
    *(undefined4 *)(iVar1 + 0xec) = uVar2;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xfc) = 1;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xf8) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xfc) = 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xf8) = 0;
  }
  FUN_005a9910("DONE_BUT");
  FUN_005a9870();
  return 1;
}

