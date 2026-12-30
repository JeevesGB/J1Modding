// FUN_00494db0 at 00494db0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494db0(void)

{
  float fVar1;
  int unaff_ESI;
  
  if (*(int **)(unaff_ESI + 0xb8) != (int *)0x0) {
    if (*(int *)(*(int *)(unaff_ESI + 4) + 400) == 0) {
      *(undefined4 *)(unaff_ESI + 0x140) = *(undefined4 *)(unaff_ESI + 0x13c);
      (**(code **)(**(int **)(unaff_ESI + 0xbc) + 8))();
                    /* WARNING: Could not recover jumptable at 0x00494ebb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(unaff_ESI + 0xb8) + 8))();
      return;
    }
    *(undefined4 *)(unaff_ESI + 0x140) = DAT_00724508;
    if (*(int *)(*(int *)(unaff_ESI + 4) + 0x188) == 0) {
      fVar1 = *(float *)(unaff_ESI + 0xe4) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      *(float *)(unaff_ESI + 0xe4) = fVar1;
      if (fVar1 < 0.0 != (fVar1 == 0.0)) {
        (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x34))(DAT_0076793c);
        (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x1c))
                  (_DAT_007168c0 * *(float *)(unaff_ESI + 0x144));
        (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x2c))(DAT_007168c4);
                    /* WARNING: Could not recover jumptable at 0x00494e99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(unaff_ESI + 0xbc) + 4))();
        return;
      }
    }
    else {
      (**(code **)(**(int **)(unaff_ESI + 0xb8) + 0x34))(DAT_0076793c);
      (**(code **)(**(int **)(unaff_ESI + 0xb8) + 0x1c))
                (_DAT_007168bc * *(float *)(unaff_ESI + 0x144));
      (**(code **)(**(int **)(unaff_ESI + 0xb8) + 0x2c))(DAT_007168c4);
      (**(code **)(**(int **)(unaff_ESI + 0xb8) + 4))();
      *(undefined4 *)(unaff_ESI + 0xe4) = DAT_0072450c;
    }
  }
  return;
}

