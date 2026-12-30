// FUN_007b7ca0 at 007b7ca0

undefined8 FUN_007b7ca0(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_EDI;
  
  uVar1 = (*DAT_00df7874)(param_1,param_2);
  if (param_2 >> 0x10 != 0) {
    FUN_007bbb70(uVar1,param_2);
  }
  return CONCAT44(&stack0xffffffe8,*(undefined4 *)(unaff_EDI + -8));
}

