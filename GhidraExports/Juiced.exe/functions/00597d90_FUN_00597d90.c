// FUN_00597d90 at 00597d90

void FUN_00597d90(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  
  uVar2 = 0;
  if (unaff_ESI[3] != 0) {
    unaff_ESI[0x3c] = unaff_ESI[0x3c] + 1;
    iVar1 = FUN_00598c70();
    if (iVar1 == 0) {
      thunk_FUN_0041d92b();
      return;
    }
    (**(code **)(*unaff_ESI + 0xc))();
    thunk_FUN_0041d92b();
    iVar1 = unaff_ESI[0x1e] - unaff_ESI[0x1d] >> 0x1f;
    if ((unaff_ESI[0x1e] - unaff_ESI[0x1d]) / 0x24 + iVar1 + -1 != iVar1) {
      iVar1 = 0;
      do {
        (**(code **)(*unaff_ESI + 0xc))();
        thunk_FUN_0041d92b(*(undefined4 *)(unaff_ESI[0x1d] + 4 + iVar1),1);
        (**(code **)(*unaff_ESI + 0xc))
                  (*(undefined4 *)(unaff_ESI[0x1d] + 4 + iVar1),&stack0xffffffcc);
        thunk_FUN_0041d92b();
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x24;
      } while (uVar2 < (unaff_ESI[0x1e] - unaff_ESI[0x1d]) / 0x24 - 1U);
    }
  }
  return;
}

