// FUN_0105e5e0 at 0105e5e0

void FUN_0105e5e0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_EDI;
  int local_8;
  int local_4;
  
  iVar1 = thunk_FUN_0105e210();
  while (iVar1 < 0x14) {
    thunk_FUN_01064240();
    uVar2 = _rand();
    local_8 = (uVar2 & 3) + 1 + local_8;
    iVar1 = (&DAT_00717ed4)[local_4 % 0xc];
    if (iVar1 <= local_8) {
      do {
        local_4 = local_4 + 1;
        local_8 = local_8 - iVar1;
        iVar1 = (&DAT_00717ed4)[local_4 % 0xc];
      } while (iVar1 <= local_8);
    }
    FUN_004a26f0(unaff_EDI,0);
    iVar1 = thunk_FUN_0105e210();
  }
  return;
}

