// FUN_0049ed10 at 0049ed10

float10 __fastcall FUN_0049ed10(int param_1)

{
  float10 fVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x78) + 0x40) == 1) {
    fVar1 = (float10)FUN_00407e4b();
    return fVar1;
  }
  return (float10)*(float *)(param_1 + 0x90);
}

