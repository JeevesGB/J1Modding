// FUN_0056d860 at 0056d860

int FUN_0056d860(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 auStack_18 [6];
  
  if (in_EAX == 0) {
    iVar1 = FUN_0040a0d5();
    return iVar1;
  }
  uStack_30 = FUN_0056dfb0();
  uStack_2c = param_2;
  uStack_20 = 0;
  uStack_28 = 1;
  FUN_0056dea0();
  FUN_0057e090(&uStack_30);
  auStack_18[0] = param_1;
  iVar1 = FUN_0057e1a0(auStack_18);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 4) == 2) {
    return *(int *)(iVar1 + 0x10);
  }
  return iVar1 + 0x10;
}

