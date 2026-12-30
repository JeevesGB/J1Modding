// FUN_004424d0 at 004424d0

undefined4 __thiscall FUN_004424d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_005a5d80(param_2);
  uVar1 = FUN_005a9910("Speed");
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_005a9910("Accel");
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_005a9910("Braking");
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar2 = FUN_005a9910("Handling");
  uVar1 = DAT_00714c30;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = DAT_0075dce4;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return 1;
}

