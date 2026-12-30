// FUN_005a0ad0 at 005a0ad0

int FUN_005a0ad0(void)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(unaff_ESI + 0x34));
  uVar1 = 0;
  if (*(uint *)(unaff_ESI + 0x28) != 0) {
    do {
      if (*(int *)(*(int *)(unaff_ESI + 0x14 + *(int *)(unaff_ESI + 0x2c) * 4) + 0x14) == 0) {
        iVar2 = iVar2 + 1;
      }
      uVar1 = uVar1 + 1;
      *(uint *)(unaff_ESI + 0x2c) = (*(int *)(unaff_ESI + 0x2c) + 1U) % *(uint *)(unaff_ESI + 0x28);
    } while (uVar1 < *(uint *)(unaff_ESI + 0x28));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(unaff_ESI + 0x34));
  return iVar2;
}

