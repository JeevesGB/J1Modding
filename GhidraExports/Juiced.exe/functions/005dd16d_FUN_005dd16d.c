// FUN_005dd16d at 005dd16d

undefined4 FUN_005dd16d(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x8876086c;
  }
  else {
    iVar1 = FUN_004eea60(0x20);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_006161a6();
    }
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
    }
    else {
      *param_1 = iVar1;
    }
  }
  return uVar2;
}

