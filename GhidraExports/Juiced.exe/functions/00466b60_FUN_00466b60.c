// FUN_00466b60 at 00466b60

undefined4 __fastcall FUN_00466b60(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x10) = 1;
  FUN_005a9f20();
  *(undefined4 *)(param_1 + 0xc) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x14) = 0x78;
  iVar1 = FUN_005a9910("BOX01");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("BOX02");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("BOX03");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  return 1;
}

