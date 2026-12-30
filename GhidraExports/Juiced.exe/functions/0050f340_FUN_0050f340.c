// FUN_0050f340 at 0050f340

void __fastcall FUN_0050f340(int param_1)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    thunk_FUN_01062030();
  }
  else {
    FUN_005341c0();
  }
  fVar1 = (float10)FUN_00505100();
  *(float *)(param_1 + 0xb8) = (float)fVar1;
  return;
}

