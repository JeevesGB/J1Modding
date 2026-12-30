// FUN_0048ee7a at 0048ee7a

void __fastcall FUN_0048ee7a(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x84);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x84) = 0;
    return;
  }
  if (15.0 < fVar1) {
    *(undefined4 *)(param_1 + 0x84) = 0x41700000;
    return;
  }
  *(float *)(param_1 + 0x84) = fVar1;
  return;
}

