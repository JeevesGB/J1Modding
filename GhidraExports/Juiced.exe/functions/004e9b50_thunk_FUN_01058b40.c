// thunk_FUN_01058b40 at 004e9b50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01058b40(void)

{
  int iVar1;
  
  FUN_004e9ce0();
  FUN_00599d10(0x800,0x2000);
  iVar1 = DAT_0075e738;
  if (DAT_0075e738 != 0) {
    *(int *)(DAT_0075e738 + 4) = *(int *)(DAT_0075e738 + 4) + 1;
  }
  DAT_0075df6c = iVar1;
  *(code **)(iVar1 + 0xc4) = FUN_004e95b0;
  *(undefined4 *)(iVar1 + 200) = 0;
  *(code **)(iVar1 + 0xcc) = FUN_004e9890;
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  DAT_0075df70 = 0;
  DAT_0075df74 = 0;
  thunk_FUN_0106abc0(6);
  thunk_FUN_01068b90(6);
  iVar1 = DAT_0075e024;
  DAT_0075df80 = 'E';
  DAT_0075df81 = 'A';
  DAT_0075df80_1._1_1_ = 'S';
  DAT_0075df80_1._2_1_ = 'T';
  DAT_0075df8c = 'S';
  DAT_0075df8c_1._0_1_ = 'L';
  DAT_0075df8c_1._1_1_ = 'A';
  DAT_0075df8c_1._2_1_ = 'N';
  DAT_0075df84 = ' ';
  DAT_0075df84_1._0_1_ = 'A';
  DAT_0075df84_1._1_1_ = 'N';
  DAT_0075df84_1._2_1_ = 'G';
  DAT_0075df88 = 'E';
  DAT_0075df88_1._0_1_ = 'L';
  DAT_0075df88_1._1_1_ = ' ';
  DAT_0075df88_1._2_1_ = 'I';
  DAT_0075dfa4 = '_';
  DAT_0075dfa4_1._0_1_ = 'A';
  DAT_0075dfa4_1._1_1_ = 'N';
  DAT_0075dfa4_1._2_1_ = 'G';
  _DAT_0075df90 = 0x44;
  DAT_0075dfa0 = 'E';
  DAT_0075dfa1 = 'A';
  DAT_0075dfa0_1._1_1_ = 'S';
  DAT_0075dfa0_1._2_1_ = 'T';
  DAT_0075df78 = 0;
  DAT_0075df7c = 0;
  DAT_0075dfa8 = 'E';
  DAT_0075dfa8_1._0_1_ = 'L';
  DAT_0075dfa8_1._1_1_ = '_';
  DAT_0075dfa8_1._2_1_ = 'R';
  _DAT_0075dfac = 0x31;
  DAT_0075dfc0 = 0;
  _DAT_0075dfd4 = 0;
  _DAT_0075dfd8 = 0;
  _DAT_0075dfdc = 0;
  _DAT_0075dfe0 = 0;
  _DAT_0075dfe4 = 0;
  _DAT_0075dfe8 = 0;
  _DAT_0075dfec = 0;
  DAT_0075dff0 = 0;
  _DAT_0075dff4 = 0;
  _DAT_0075dff8 = 0;
  _DAT_0075dffc = 0;
  _DAT_0075e000 = 0;
  DAT_0075e004 = 0;
  DAT_0075e008 = 0;
  if (DAT_0075e024 != 0) {
    *(code **)(DAT_0075e024 + 0xc) = FUN_004e98f0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined1 **)(iVar1 + 0x14) = &LAB_00422a60;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}

