// FUN_004b6f20 at 004b6f20

void FUN_004b6f20(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int unaff_ESI;
  
  iVar2 = SUB_0075dc74;
  if (in_EAX != 0) {
    if (in_EAX == 1) {
      iVar1 = *(int *)(unaff_ESI + 0x834);
      iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + iVar1 * 4);
      *(undefined4 *)(unaff_ESI + 0x18) = 1;
      iVar2 = *(int *)(iVar2 + 0x70);
      *(undefined4 *)(unaff_ESI + 0x1c) = 0xc1c80000;
      *(int *)(unaff_ESI + 0x24) = iVar1;
      *(undefined4 *)(unaff_ESI + 0x808) = 0xb;
      *(float *)(unaff_ESI + 0x20) = (float)iVar2 - 25.0;
      *(undefined4 *)(unaff_ESI + 0x80c) = 5;
      *(int *)(unaff_ESI + 0x810) = iVar1;
      if (unaff_ESI != 0x75f5bc) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      uRam0075fde4 = 0;
      uRam0075fde8 = 0;
      uRam0075fdec = 0;
      uRam0075fdf4 = 0;
      DAT_0075fde0 = &DAT_0075fd00;
    }
    return;
  }
  thunk_FUN_0105f1a0((undefined4 *)(unaff_ESI + 0x14),unaff_ESI + 0x10);
  FUN_004a2ec0(*(undefined4 *)(iVar2 + 0x80),*(undefined4 *)(unaff_ESI + 0x14));
  *(undefined4 *)(unaff_ESI + 0x808) = 0xb;
  *(undefined4 *)(unaff_ESI + 0x80c) = 6;
  *(undefined4 *)(unaff_ESI + 0x810) = *(undefined4 *)(unaff_ESI + 0x834);
  if (unaff_ESI != 0x75f5ac) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  DAT_0075fdd4 = 0;
  uRam0075fdd8 = 0;
  uRam0075fddc = 0;
  uRam0075fde4 = 0;
  uRam0075f5b8 = 1;
  DAT_0075fdd0 = &DAT_0075fd00;
  return;
}

