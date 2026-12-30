// FUN_00b7f120 at 00b7f120

undefined4 FUN_00b7f120(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00b7f060(param_1 + 9);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      *param_1 = 0xaabbccdd;
      param_1[1] = 0;
      _memset(param_1 + 2,0,0x1c);
      param_1[2] = 0x1c;
      uVar1 = 1;
    }
  }
  return uVar1;
}

