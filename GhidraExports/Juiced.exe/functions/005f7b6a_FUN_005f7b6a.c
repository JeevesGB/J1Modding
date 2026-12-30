// FUN_005f7b6a at 005f7b6a

undefined4 __thiscall FUN_005f7b6a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004eea60(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005f726d(param_2,*(undefined4 *)(param_1 + 0x50));
  }
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x38);
    *(int *)(*(int *)(param_1 + 0x268) + 0x38) = iVar1;
    if ((*(int *)(param_1 + 0x50) == 0) || (param_2 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

