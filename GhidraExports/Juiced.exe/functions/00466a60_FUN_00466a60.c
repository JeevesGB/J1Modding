// FUN_00466a60 at 00466a60

undefined4 FUN_00466a60(void)

{
  int iVar1;
  
  iVar1 = FUN_005a9910("SPLASH");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x114) = 0x3f333333;
  }
  return 1;
}

