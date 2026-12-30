// FUN_00c512a0 at 00c512a0

undefined * FUN_00c512a0(uint param_1)

{
  undefined4 uVar1;
  int local_8;
  
  _memset(&DAT_00f16598,0,0x800);
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    if ((1 << ((byte)local_8 & 0x1f) & param_1) != 0) {
      uVar1 = FUN_007bb010(&DAT_00fb4e54,1 << ((byte)local_8 & 0x1f) & param_1);
      uVar1 = FUN_00c2fba0(uVar1);
      FUN_00c55fc0(&DAT_00f16598,uVar1);
      FUN_00c55fc0(&DAT_00f16598,&DAT_0103b710);
    }
  }
  return &DAT_00f16598;
}

