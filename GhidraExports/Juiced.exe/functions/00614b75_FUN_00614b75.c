// FUN_00614b75 at 00614b75

undefined4 __thiscall FUN_00614b75(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004eea60(param_2);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *(undefined4 *)(param_1 + 8) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}

