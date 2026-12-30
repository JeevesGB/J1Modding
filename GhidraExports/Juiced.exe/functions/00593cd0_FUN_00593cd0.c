// FUN_00593cd0 at 00593cd0

float10 __fastcall FUN_00593cd0(int param_1)

{
  uint uVar1;
  
  if (DAT_0079d868 == 0) {
    uVar1 = (uint)ROUND((float)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x58) +
                                        *(int *)(param_1 + 8) * 4) + 100) * 5.12);
    if (0x3ff < uVar1) {
      uVar1 = 0x3ff;
    }
    return (float10)*(int *)(DAT_0075e5d8 + 0x220 + uVar1 * 4) * (float10)0.0001;
  }
  return (float10)*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x58) + *(int *)(param_1 + 8) * 4) *
         (float10)0.01;
}

