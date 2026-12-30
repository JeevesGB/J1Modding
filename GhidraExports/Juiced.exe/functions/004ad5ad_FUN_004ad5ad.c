// FUN_004ad5ad at 004ad5ad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ad5ad(void)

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
  if (3.0 <= *(float *)(unaff_EBP + 0x2c4)) {
    *(int *)(unaff_EBP + 0x2c8) = unaff_EBX;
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
  else if ((DAT_007a1e48 != unaff_EBX) && (2.8 < _DAT_007a1e4c)) {
    if ((int)ROUND(_DAT_007a1e38 * 5.0) == (int)ROUND(in_stack_00000014 * -5.0)) {
      if ((int)ROUND(_DAT_007a1e40 * 5.0) == (int)ROUND(in_stack_0000001c * -5.0)) {
        *(int *)(unaff_EBP + 0x2c8) = unaff_EBX;
        *(int *)(unaff_EBP + 0x2c4) = unaff_EBX;
        iVar1 = thunk_FUN_01069480(7);
        *(int *)(unaff_EBP + 0x2cc) = iVar1;
        *(float *)(iVar1 + 0x2c) =
             (float)*(int *)(unaff_EBP + 0x3ec) * *(float *)(unaff_EBP + 0x40) * _DAT_007177f4;
        thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(unaff_EBP + 0x2cc) + 0x2c)));
        *(float *)(unaff_EBP + 0x28) =
             *(float *)(*(int *)(unaff_EBP + 0x2cc) + 0x2c) + *(float *)(unaff_EBP + 0x28);
        *(undefined4 *)(*(int *)(unaff_EBP + 0x2cc) + 0x30) = 0;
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
  return;
}

