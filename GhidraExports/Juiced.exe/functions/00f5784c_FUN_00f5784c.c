// FUN_00f5784c at 00f5784c

undefined4 FUN_00f5784c(undefined1 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00f5788c(param_1);
  if (iVar1 < 0) {
    uVar2 = 3;
  }
  else {
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

