// FUN_004ae8e3 at 004ae8e3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ae8e3(void)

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
  if (2.5 <= *(float *)(unaff_EBP + 0x324)) {
    *(int *)(unaff_EBP + 0x328) = unaff_EBX;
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
  else {
    iVar1 = *(int *)(*(int *)(unaff_EBP + 0x3c0) + 0x168);
    if ((ABS(*(float *)(iVar1 + 0x1ac)) < 0.5) && (*(int *)(iVar1 + 0x368) == unaff_EBX)) {
      iVar1 = thunk_FUN_01060c10();
      if ((*(float *)(iVar1 + 8) < -10.0) && ((DAT_007a1dd0 != unaff_EBX && (_DAT_007245b8 < -1.8)))
         ) {
        if ((int)ROUND(_DAT_007a1dc0 * 10.0) == (int)ROUND(in_stack_00000014 * -10.0)) {
          if ((int)ROUND(_DAT_007a1dc8 * 10.0) == (int)ROUND(in_stack_0000001c * -10.0)) {
            *(int *)(unaff_EBP + 0x328) = unaff_EBX;
            *(int *)(unaff_EBP + 0x324) = unaff_EBX;
            iVar1 = thunk_FUN_01069480(0xb);
            *(int *)(unaff_EBP + 0x32c) = iVar1;
            *(float *)(iVar1 + 0x2c) =
                 (float)*(int *)(unaff_EBP + 0x3ec) * *(float *)(unaff_EBP + 0x40) * _DAT_00717804;
            thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(unaff_EBP + 0x32c) + 0x2c)));
            *(float *)(unaff_EBP + 0x28) =
                 *(float *)(*(int *)(unaff_EBP + 0x32c) + 0x2c) + *(float *)(unaff_EBP + 0x28);
            *(undefined4 *)(*(int *)(unaff_EBP + 0x32c) + 0x30) = 0;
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
  }
  return;
}

