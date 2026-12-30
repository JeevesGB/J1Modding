// FUN_00466690 at 00466690

undefined4 __fastcall FUN_00466690(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005a9910("SPLASH");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x114) = 0x3e99999a;
  }
  FUN_005a9f20();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_005a9910("FADEOUT3");
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x34), iVar1 != 0)) {
    FUN_0046c800(0x41400000);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return 1;
}

