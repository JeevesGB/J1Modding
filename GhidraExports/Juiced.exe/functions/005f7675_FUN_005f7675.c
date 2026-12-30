// FUN_005f7675 at 005f7675

undefined4 __thiscall FUN_005f7675(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_004eea60(0xc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_005f75e4(param_2);
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)uVar3;
  }
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x68);
    *(int *)(param_1 + 0x68) = iVar1;
    *(undefined4 *)(param_1 + 0x298) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}

