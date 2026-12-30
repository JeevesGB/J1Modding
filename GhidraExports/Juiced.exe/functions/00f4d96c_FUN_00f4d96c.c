// FUN_00f4d96c at 00f4d96c

undefined4 FUN_00f4d96c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00f4d8fc(param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    uVar2 = 0;
  }
  return uVar2;
}

