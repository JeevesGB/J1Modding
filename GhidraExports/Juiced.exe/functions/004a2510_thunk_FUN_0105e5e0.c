// thunk_FUN_0105e5e0 at 004a2510

void thunk_FUN_0105e5e0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_EDI;
  int iStack_8;
  int iStack_4;
  
  iVar1 = thunk_FUN_0105e210();
  while (iVar1 < 0x14) {
    thunk_FUN_01064240();
    uVar2 = _rand();
    iStack_8 = (uVar2 & 3) + 1 + iStack_8;
    iVar1 = (&DAT_00717ed4)[iStack_4 % 0xc];
    if (iVar1 <= iStack_8) {
      do {
        iStack_4 = iStack_4 + 1;
        iStack_8 = iStack_8 - iVar1;
        iVar1 = (&DAT_00717ed4)[iStack_4 % 0xc];
      } while (iVar1 <= iStack_8);
    }
    FUN_004a26f0(unaff_EDI,0);
    iVar1 = thunk_FUN_0105e210();
  }
  return;
}

