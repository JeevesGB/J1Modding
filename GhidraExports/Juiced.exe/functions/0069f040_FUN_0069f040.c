// FUN_0069f040 at 0069f040

void FUN_0069f040(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c8);
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(iVar1 + 0x60) = uVar2;
  return;
}

