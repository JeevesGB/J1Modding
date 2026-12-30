// FUN_004adf69 at 004adf69

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004adf69(void)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  float in_stack_00000014;
  float in_stack_0000001c;
  
  iVar1 = FUN_004b0380();
  if ((iVar1 != unaff_EBX) && (*(int *)(iVar1 + 0x128) < 2)) {
    if (*(int *)(iVar1 + 0x128) != 1) {
      *(int *)(iVar1 + 0x130) = unaff_EBX;
    }
    *(undefined4 *)(iVar1 + 0x128) = 1;
    *(undefined4 *)(iVar1 + 300) = 0x3f800000;
  }
  if (4.0 <= *(float *)(unaff_EBP + 0x2f4)) {
    *(int *)(unaff_EBP + 0x2f8) = unaff_EBX;
    iVar1 = FUN_004b0380();
    if ((iVar1 != unaff_EBX) && (*(int *)(iVar1 + 0x128) < 3)) {
      if (*(int *)(iVar1 + 0x128) != 2) {
        *(int *)(iVar1 + 0x130) = unaff_EBX;
      }
      *(undefined4 *)(iVar1 + 0x128) = 2;
      *(undefined4 *)(iVar1 + 300) = 0x40000000;
      return;
    }
  }
  else if ((1.0 < *(float *)(unaff_EBP + 0x2f4)) &&
          (ABS(*(float *)(*(int *)(*(int *)(unaff_EBP + 0x3c0) + 0x168) + 0x1ac)) < 1.5)) {
    iVar1 = thunk_FUN_01060c10();
    if ((10.0 < *(float *)(iVar1 + 8)) &&
       (((DAT_007a1e0c != unaff_EBX && (DAT_007a1e08 != unaff_EBX)) && (_DAT_007a1e00 < 1.0)))) {
      if ((int)ROUND(_DAT_007a1df0 + _DAT_007a1df0) ==
          (int)ROUND(in_stack_00000014 + in_stack_00000014)) {
        if ((int)ROUND(_DAT_007a1df8 + _DAT_007a1df8) ==
            (int)ROUND(in_stack_0000001c + in_stack_0000001c)) {
          *(int *)(unaff_EBP + 0x2f8) = unaff_EBX;
          *(int *)(unaff_EBP + 0x2f4) = unaff_EBX;
          iVar1 = thunk_FUN_01069480(9);
          *(int *)(unaff_EBP + 0x2fc) = iVar1;
          *(float *)(iVar1 + 0x2c) =
               (float)*(int *)(unaff_EBP + 0x3ec) * *(float *)(unaff_EBP + 0x40) * _DAT_007177fc;
          thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(unaff_EBP + 0x2fc) + 0x2c)));
          *(float *)(unaff_EBP + 0x28) =
               *(float *)(*(int *)(unaff_EBP + 0x2fc) + 0x2c) + *(float *)(unaff_EBP + 0x28);
          *(undefined4 *)(*(int *)(unaff_EBP + 0x2fc) + 0x30) = 0;
          iVar1 = FUN_004b0380();
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x128) < 4)) {
            if (*(int *)(iVar1 + 0x128) != 3) {
              *(undefined4 *)(iVar1 + 0x130) = 0;
            }
            *(undefined4 *)(iVar1 + 0x128) = 3;
            *(undefined4 *)(iVar1 + 300) = 0x40000000;
            return;
          }
        }
      }
    }
  }
  return;
}

