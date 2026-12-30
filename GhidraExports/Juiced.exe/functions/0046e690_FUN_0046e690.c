// FUN_0046e690 at 0046e690

undefined4 __thiscall FUN_0046e690(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_005a5d80(param_2);
  iVar1 = FUN_005a9910("GAMELIST");
  if (iVar1 != 0) {
    FUN_005aeb60();
  }
  if (DAT_0075df6c == (int *)0x0) {
    thunk_FUN_01058b40();
  }
  (**(code **)(*DAT_0075df6c + 0x20))();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  thunk_FUN_0041a8f6();
  if ((DAT_0075e020 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 1;
}

