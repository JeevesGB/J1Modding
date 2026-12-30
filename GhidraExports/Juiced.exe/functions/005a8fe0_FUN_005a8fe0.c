// FUN_005a8fe0 at 005a8fe0

undefined4 __fastcall FUN_005a8fe0(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  iVar1 = FUN_005a9910("MSG_MENU");
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined4 *)(iVar1 + 0x1a0) = 1;
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      ppuVar2 = &PTR_DAT_006eeb7c;
    }
    else {
      ppuVar2 = (undefined **)&DAT_006eeb78;
    }
    FUN_005af590(ppuVar2);
    iVar1 = FUN_005a9910("MSG_MENU_BACK");
    if (iVar1 != 0) {
      FUN_005af510(0);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 99;
  return 1;
}

