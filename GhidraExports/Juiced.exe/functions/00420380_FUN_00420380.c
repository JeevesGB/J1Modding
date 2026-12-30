// FUN_00420380 at 00420380

void __thiscall FUN_00420380(int param_1,float param_2)

{
  if (param_2 < -1.0) {
    *(undefined4 *)(param_1 + 0x354) = 0xbf800000;
    return;
  }
  if (1.0 < param_2) {
    *(undefined4 *)(param_1 + 0x354) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 0x354) = param_2;
  return;
}

