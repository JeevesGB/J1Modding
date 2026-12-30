// FUN_004e65a0 at 004e65a0

int __fastcall FUN_004e65a0(int param_1)

{
  int iVar1;
  
  if (((DAT_0075df64 != 0) &&
      (iVar1 = *(int *)(*(int *)(DAT_0075df64 + 0x38) + param_1 * 4) * 0x30 +
               *(int *)(DAT_0075df64 + 0x28), iVar1 != 0)) && (*(float *)(iVar1 + 0x2c) != 0.0)) {
    iVar1 = 1 - (int)ROUND(*(float *)(iVar1 + 0x2c) * -5.0);
    if (iVar1 < 1) {
      return 1;
    }
    if (5 < iVar1) {
      iVar1 = 5;
    }
    return iVar1;
  }
  return 0;
}

