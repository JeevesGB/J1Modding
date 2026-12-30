// FUN_0046c930 at 0046c930

undefined4 __thiscall FUN_0046c930(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_005a5d80(param_2);
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x18) + 0x2c) = 0xffffffff;
  iVar1 = FUN_005a9910(&DAT_006ee37c);
  if (iVar1 != 0) {
    uVar2 = FUN_005af680(&DAT_006f1dd4);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005af090();
  }
  return 1;
}

