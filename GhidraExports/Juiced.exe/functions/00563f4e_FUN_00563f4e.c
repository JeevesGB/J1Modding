// FUN_00563f4e at 00563f4e

/* WARNING: Removing unreachable block (ram,0x00563f9d) */

void __fastcall FUN_00563f4e(int param_1)

{
  int *piVar1;
  int in_EAX;
  int unaff_ESI;
  uint uVar2;
  
  piVar1 = (int *)(param_1 + in_EAX * 0x18);
  *piVar1 = *piVar1 + -1;
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2 != 0) {
    do {
      FUN_005a3e80();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2));
  }
  *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x1c);
  return;
}

