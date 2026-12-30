// FUN_004e6250 at 004e6250

int FUN_004e6250(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_0075df64 == 0) {
    return 0;
  }
  iVar2 = 0;
  for (uVar3 = 0;
      uVar3 < (uint)((*(int *)(DAT_0075df64 + 0x2c) - *(int *)(DAT_0075df64 + 0x28)) / 0x30);
      uVar3 = uVar3 + 1) {
    piVar1 = (int *)(*(int *)(*(int *)(DAT_0075df64 + 0x38) + uVar3 * 4) * 0x30 +
                    *(int *)(DAT_0075df64 + 0x28));
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}

