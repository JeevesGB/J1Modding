// FUN_0041ae70 at 0041ae70

void __fastcall FUN_0041ae70(int param_1)

{
  float10 fVar1;
  
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x80) != 0) {
    fVar1 = (float10)FUN_00505100();
    *(float *)(param_1 + 0x48) = (float)fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

