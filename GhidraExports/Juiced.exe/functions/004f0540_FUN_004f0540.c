// FUN_004f0540 at 004f0540

void __fastcall FUN_004f0540(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x278);
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_1 + 0x27c);
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x280);
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x284);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x288);
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x28c);
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_1 + 0x290);
  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_1 + 0x294);
  uVar1 = 0x3f800000;
  FUN_00407f40(0x3f800000);
  FUN_004effb0(uVar1);
  FUN_0041a901();
  return;
}

