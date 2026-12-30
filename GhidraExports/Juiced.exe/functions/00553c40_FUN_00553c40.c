// FUN_00553c40 at 00553c40

undefined4 __thiscall FUN_00553c40(int param_1,float *param_2)

{
  float10 fVar1;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_005341c0();
  FUN_00407f40();
  fVar1 = (float10)FUN_00407c80((local_c - param_2[1]) * (local_c - param_2[1]) +
                                (local_10 - *param_2) * (local_10 - *param_2) +
                                (local_8 - param_2[2]) * (local_8 - param_2[2]));
  if ((float10)*(float *)(param_1 + 0xb8) < fVar1) {
    return 0;
  }
  return 1;
}

