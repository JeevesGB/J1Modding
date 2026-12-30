// FUN_004f79b0 at 004f79b0

void __fastcall FUN_004f79b0(int param_1)

{
  if (*(float *)(param_1 + 0x24) < 0.0 != (*(float *)(param_1 + 0x24) == 0.0)) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    return;
  }
  if (*(float *)(param_1 + 0xbc) != 0.0) {
    fcos((float10)*(float *)(param_1 + 0xbc));
    fsin((float10)*(float *)(param_1 + 0xbc));
    FUN_004f80b0();
    FUN_004f80b0();
    FUN_00407c00();
    FUN_00407c00();
  }
  FUN_004092c5();
  return;
}

