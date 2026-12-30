// FUN_006a10f0 at 006a10f0

void FUN_006a10f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c8);
  uVar2 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  return;
}

