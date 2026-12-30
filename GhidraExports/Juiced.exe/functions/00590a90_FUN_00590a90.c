// FUN_00590a90 at 00590a90

/* WARNING: Removing unreachable block (ram,0x00590af4) */
/* WARNING: Removing unreachable block (ram,0x00590b4a) */

void __fastcall FUN_00590a90(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x10) + uVar1 * 4) != 0) {
        FUN_00590300();
        FUN_0059ade0();
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2));
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x20) + uVar1 * 4) != 0) {
        FUN_00590300();
        FUN_0059ade0();
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2));
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  return;
}

