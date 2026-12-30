// FUN_00c57cdc at 00c57cdc

ushort FUN_00c57cdc(void)

{
  int iVar1;
  ushort uVar2;
  
  DAT_00fc0f74 = DAT_00fc0f74 * 0x343fd + 0x269ec3;
  iVar1 = DAT_00fc0f74;
  DAT_00fc0f74._2_2_ = (ushort)((uint)DAT_00fc0f74 >> 0x10);
  uVar2 = DAT_00fc0f74._2_2_ & 0x7fff;
  DAT_00fc0f74 = iVar1;
  return uVar2;
}

