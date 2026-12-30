// FUN_0046c800 at 0046c800

void __thiscall FUN_0046c800(int param_1,float param_2)

{
  if (param_2 < 0.0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if (9999.0 < param_2) {
    *(undefined4 *)(param_1 + 0x14) = 0x461c3c00;
    return;
  }
  *(float *)(param_1 + 0x14) = param_2;
  return;
}

