// FUN_00435490 at 00435490

undefined4 __fastcall FUN_00435490(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0x40e00000;
  iVar1 = FUN_005a9910("PARA1");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("PARA2");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("PARA3");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("PARA4");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("PARA5");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("PARA6");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  return 1;
}

